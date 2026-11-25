/*
███████╗     ██╗███████╗    █████╗ ██╗   ██╗██████╗ ██╗ ██████╗
██╔════╝     ██║██╔════╝   ██╔══██╗██║   ██║██╔══██╗██║██╔═══██╗
███████╗     ██║█████╗     ███████║██║   ██║██║  ██║██║██║   ██║
╚════██║██   ██║██╔══╝     ██╔══██║██║   ██║██║  ██║██║██║   ██║
███████║╚█████╔╝██║███████╗██║  ██║╚██████╔╝██████╔╝██║╚██████╔╝
╚══════╝ ╚════╝ ╚═╝╚══════╝╚═╝  ╚═╝ ╚═════╝ ╚═════╝ ╚═╝ ╚═════╝
 */
//
// Created by Simon Fay on 13/07/2026.
//
#pragma once

#include <sjf/widgets/sjf_GenericEditor.h>

#include <sjf/helpers/sjf_BypassWrapper.h>
#include <sjf/helpers/sjf_ChunkedWrapper.h>
#include <sjf/helpers/sjf_Gain.h>
#include <sjf/helpers/sjf_ParameterFactory.h>
#include <sjf/helpers/sjf_ProcessorSequence.h>
#include <sjf/processors/sjf_Limiter_juce.h>
#include <sjf/processors/sjf_SpectralProcessor.h>

namespace sjf::plugin_processor_config
{
    using namespace sjf::helpers::bypass_wrapper_config;

    struct Config
    {
        using SpectralProc = sjf::helpers::BypassWrapper < sjf::dsp::SpectralProcessor<>, Bypass, Mix>;

        using Gain = sjf::helpers::Gain<>;

        using Limit = sjf::helpers::BypassWrapper <sjf::dsp::Limiter,Bypass>;

        // Simply change this alias target to swap out the active core engine
        using Processor = sjf::helpers::ChunkedWrapper  < sjf::helpers::ProcessorSequence<Gain, SpectralProc, Limit, Gain> >;

        template<typename Processor>
        static juce::AudioProcessorValueTreeState::ParameterLayout createParameterLayout(Processor& processor, std::unique_ptr<sjf::helpers::ParameterFactory::GroupMetadata>& groupMetadata) {
            juce::AudioProcessorValueTreeState::ParameterLayout layout;

            using namespace sjf::helpers::processor_sequence;
            using SFC = SubFactoryConfig;


            auto factory = processor.createParameters   ("FX", "FX",
                                                                    SFC{"InGain", "Input Gain"},
                                                                    SFC{"Spect", "Spectral Processor"},
                                                                    SFC{"Limiter", "Limiter"},
                                                                    SFC{"OutGain", "Output Gain"}
                                                            );

            groupMetadata = std::make_unique<sjf::helpers::ParameterFactory::GroupMetadata>( helpers::ParameterFactory::createMetadataTree(*factory));
            layout.add(std::move(factory->getAudioProcessorParameterGroup()));
            return layout;
        }

        static juce::AudioProcessorEditor* getEditor(juce::AudioProcessorValueTreeState& apvts, juce::AudioProcessor& processor, const helpers::ParameterFactory::GroupMetadata& metaData, UndoManager* undoManager)
        {

            return new sjf::generic_editor::GenericEditor(apvts, processor, metaData, undoManager);
        }
    };


    /** Structure used for AudioProcessor Callbacks. Borrowed from juce::AudioProcessor */
    struct BusProperties
    {
        bool isInput;
        /** The name of the bus */
        juce::String busName;

        /** The default layout of the bus */
        juce::AudioChannelSet defaultLayout;

        /** Is this bus activated by default? */
        bool isActivatedByDefault;
    };

    static std::vector<BusProperties> getBusProperties() {
        const static auto buses = std::vector<BusProperties>{
            {true, "Input",  juce::AudioChannelSet::stereo(), true},
            {false, "Output",  juce::AudioChannelSet::stereo(), true},
        };
        return buses;
    }

    [[maybe_unused]] static bool isBusesLayoutSupported (const juce::AudioProcessor::BusesLayout& layouts)
    {
        #if JucePlugin_IsMidiEffect
        juce::ignoreUnused (layouts);
        return true;
        #else


        if (layouts.getMainOutputChannelSet() != getBusProperties()[1].defaultLayout)
            return false;

        // This checks if the input layout matches the output layout
        #if ! JucePlugin_IsSynth
        if (layouts.getMainOutputChannelSet() != layouts.getMainInputChannelSet())
            return false;
        #endif

        return true;
        #endif
    }
}

