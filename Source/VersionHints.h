/*
███████╗     ██╗███████╗    █████╗ ██╗   ██╗██████╗ ██╗ ██████╗
██╔════╝     ██║██╔════╝   ██╔══██╗██║   ██║██╔══██╗██║██╔═══██╗
███████╗     ██║█████╗     ███████║██║   ██║██║  ██║██║██║   ██║
╚════██║██   ██║██╔══╝     ██╔══██║██║   ██║██║  ██║██║██║   ██║
███████║╚█████╔╝██║███████╗██║  ██║╚██████╔╝██████╔╝██║╚██████╔╝
╚══════╝ ╚════╝ ╚═╝╚══════╝╚═╝  ╚═╝ ╚═════╝ ╚═════╝ ╚═╝ ╚═════╝
*/

#pragma once
#include <JuceHeader.h>

namespace sjf::version_hints
{
    struct Hint
    {
        std::string_view id;
        int version;
    };

    // The master list of known parameter IDs to their Version Hints
    // You can delete everything inside this list to regenerate the entire list
    inline constexpr std::initializer_list<Hint> hints = {
        {"FXOutGainGain", 2},
        {"FXLimiterBypass", 2},
        {"FXLimiterRel", 2},
        {"FXLimiterThr", 2},
        {"FXInGainGain", 2},
        {"FXBypass", 1},
        {"FXSpectOSFilterType", 1},
        {"FXSpectOSRatio", 1},
        {"FXSpectMix", 1},
        {"FXSpectBypass", 1},
        {"FXSpectB16Solo", 1},
        {"FXSpectB16Mute", 1},
        {"FXSpectB16InG", 1},
        {"FXSpectB16DelMix", 1},
        {"FXSpectB16DelModDepth", 1},
        {"FXSpectB16DelModFreq", 1},
        {"FXSpectB16DelFeedback", 1},
        {"FXSpectB16DelLink", 1},
        {"FXSpectB16DelOffsetR", 1},
        {"FXSpectB16DelTimeR", 1},
        {"FXSpectB16DelOffsetL", 1},
        {"FXSpectB16DelTimeL", 1},
        {"FXSpectB16TremPhaseOffset", 1},
        {"FXSpectB16TremDepth", 1},
        {"FXSpectB16TremFreq", 1},
        {"FXSpectB15Solo", 1},
        {"FXSpectB15Mute", 1},
        {"FXSpectB15InG", 1},
        {"FXSpectB15DelMix", 1},
        {"FXSpectB15DelModDepth", 1},
        {"FXSpectB15DelModFreq", 1},
        {"FXSpectB15DelFeedback", 1},
        {"FXSpectB15DelLink", 1},
        {"FXSpectB15DelOffsetR", 1},
        {"FXSpectB15DelTimeR", 1},
        {"FXSpectB15DelOffsetL", 1},
        {"FXSpectB15DelTimeL", 1},
        {"FXSpectB15TremPhaseOffset", 1},
        {"FXSpectB15TremDepth", 1},
        {"FXSpectB15TremFreq", 1},
        {"FXSpectB14Solo", 1},
        {"FXSpectB14Mute", 1},
        {"FXSpectB14InG", 1},
        {"FXSpectB14DelMix", 1},
        {"FXSpectB14DelModDepth", 1},
        {"FXSpectB14DelModFreq", 1},
        {"FXSpectB14DelFeedback", 1},
        {"FXSpectB14DelLink", 1},
        {"FXSpectB14DelOffsetR", 1},
        {"FXSpectB14DelTimeR", 1},
        {"FXSpectB14DelOffsetL", 1},
        {"FXSpectB14DelTimeL", 1},
        {"FXSpectB14TremPhaseOffset", 1},
        {"FXSpectB14TremDepth", 1},
        {"FXSpectB14TremFreq", 1},
        {"FXSpectB13Solo", 1},
        {"FXSpectB13Mute", 1},
        {"FXSpectB13InG", 1},
        {"FXSpectB13DelMix", 1},
        {"FXSpectB13DelModDepth", 1},
        {"FXSpectB13DelModFreq", 1},
        {"FXSpectB13DelFeedback", 1},
        {"FXSpectB13DelLink", 1},
        {"FXSpectB13DelOffsetR", 1},
        {"FXSpectB13DelTimeR", 1},
        {"FXSpectB13DelOffsetL", 1},
        {"FXSpectB13DelTimeL", 1},
        {"FXSpectB13TremPhaseOffset", 1},
        {"FXSpectB13TremDepth", 1},
        {"FXSpectB13TremFreq", 1},
        {"FXSpectB12Solo", 1},
        {"FXSpectB12Mute", 1},
        {"FXSpectB12InG", 1},
        {"FXSpectB12DelMix", 1},
        {"FXSpectB12DelModDepth", 1},
        {"FXSpectB12DelModFreq", 1},
        {"FXSpectB12DelFeedback", 1},
        {"FXSpectB12DelLink", 1},
        {"FXSpectB12DelOffsetR", 1},
        {"FXSpectB12DelTimeR", 1},
        {"FXSpectB12DelOffsetL", 1},
        {"FXSpectB12DelTimeL", 1},
        {"FXSpectB12TremPhaseOffset", 1},
        {"FXSpectB12TremDepth", 1},
        {"FXSpectB12TremFreq", 1},
        {"FXSpectB11Solo", 1},
        {"FXSpectB11Mute", 1},
        {"FXSpectB11InG", 1},
        {"FXSpectB11DelMix", 1},
        {"FXSpectB11DelModDepth", 1},
        {"FXSpectB11DelModFreq", 1},
        {"FXSpectB11DelFeedback", 1},
        {"FXSpectB11DelLink", 1},
        {"FXSpectB11DelOffsetR", 1},
        {"FXSpectB11DelTimeR", 1},
        {"FXSpectB11DelOffsetL", 1},
        {"FXSpectB11DelTimeL", 1},
        {"FXSpectB11TremPhaseOffset", 1},
        {"FXSpectB11TremDepth", 1},
        {"FXSpectB11TremFreq", 1},
        {"FXSpectB10Solo", 1},
        {"FXSpectB10Mute", 1},
        {"FXSpectB10InG", 1},
        {"FXSpectB10DelMix", 1},
        {"FXSpectB10DelModDepth", 1},
        {"FXSpectB10DelModFreq", 1},
        {"FXSpectB10DelFeedback", 1},
        {"FXSpectB10DelLink", 1},
        {"FXSpectB10DelOffsetR", 1},
        {"FXSpectB10DelTimeR", 1},
        {"FXSpectB10DelOffsetL", 1},
        {"FXSpectB10DelTimeL", 1},
        {"FXSpectB10TremPhaseOffset", 1},
        {"FXSpectB10TremDepth", 1},
        {"FXSpectB10TremFreq", 1},
        {"FXSpectB9Solo", 1},
        {"FXSpectB9Mute", 1},
        {"FXSpectB9InG", 1},
        {"FXSpectB9DelMix", 1},
        {"FXSpectB9DelModDepth", 1},
        {"FXSpectB9DelModFreq", 1},
        {"FXSpectB9DelFeedback", 1},
        {"FXSpectB9DelLink", 1},
        {"FXSpectB9DelOffsetR", 1},
        {"FXSpectB9DelTimeR", 1},
        {"FXSpectB9DelOffsetL", 1},
        {"FXSpectB9DelTimeL", 1},
        {"FXSpectB9TremPhaseOffset", 1},
        {"FXSpectB9TremDepth", 1},
        {"FXSpectB9TremFreq", 1},
        {"FXSpectB8Solo", 1},
        {"FXSpectB8Mute", 1},
        {"FXSpectB8InG", 1},
        {"FXSpectB8DelMix", 1},
        {"FXSpectB8DelModDepth", 1},
        {"FXSpectB8DelModFreq", 1},
        {"FXSpectB8DelFeedback", 1},
        {"FXSpectB8DelLink", 1},
        {"FXSpectB8DelOffsetR", 1},
        {"FXSpectB8DelTimeR", 1},
        {"FXSpectB8DelOffsetL", 1},
        {"FXSpectB8DelTimeL", 1},
        {"FXSpectB8TremPhaseOffset", 1},
        {"FXSpectB8TremDepth", 1},
        {"FXSpectB8TremFreq", 1},
        {"FXSpectB7Solo", 1},
        {"FXSpectB7Mute", 1},
        {"FXSpectB7InG", 1},
        {"FXSpectB7DelMix", 1},
        {"FXSpectB7DelModDepth", 1},
        {"FXSpectB7DelModFreq", 1},
        {"FXSpectB7DelFeedback", 1},
        {"FXSpectB7DelLink", 1},
        {"FXSpectB7DelOffsetR", 1},
        {"FXSpectB7DelTimeR", 1},
        {"FXSpectB7DelOffsetL", 1},
        {"FXSpectB7DelTimeL", 1},
        {"FXSpectB7TremPhaseOffset", 1},
        {"FXSpectB7TremDepth", 1},
        {"FXSpectB7TremFreq", 1},
        {"FXSpectB6Solo", 1},
        {"FXSpectB6Mute", 1},
        {"FXSpectB6InG", 1},
        {"FXSpectB6DelMix", 1},
        {"FXSpectB6DelModDepth", 1},
        {"FXSpectB6DelModFreq", 1},
        {"FXSpectB6DelFeedback", 1},
        {"FXSpectB6DelLink", 1},
        {"FXSpectB6DelOffsetR", 1},
        {"FXSpectB6DelTimeR", 1},
        {"FXSpectB6DelOffsetL", 1},
        {"FXSpectB6DelTimeL", 1},
        {"FXSpectB6TremPhaseOffset", 1},
        {"FXSpectB6TremDepth", 1},
        {"FXSpectB6TremFreq", 1},
        {"FXSpectB5Solo", 1},
        {"FXSpectB5Mute", 1},
        {"FXSpectB5InG", 1},
        {"FXSpectB5DelMix", 1},
        {"FXSpectB5DelModDepth", 1},
        {"FXSpectB5DelModFreq", 1},
        {"FXSpectB5DelFeedback", 1},
        {"FXSpectB5DelLink", 1},
        {"FXSpectB5DelOffsetR", 1},
        {"FXSpectB5DelTimeR", 1},
        {"FXSpectB5DelOffsetL", 1},
        {"FXSpectB5DelTimeL", 1},
        {"FXSpectB5TremPhaseOffset", 1},
        {"FXSpectB5TremDepth", 1},
        {"FXSpectB5TremFreq", 1},
        {"FXSpectB4Solo", 1},
        {"FXSpectB4Mute", 1},
        {"FXSpectB4InG", 1},
        {"FXSpectB4DelMix", 1},
        {"FXSpectB4DelModDepth", 1},
        {"FXSpectB4DelModFreq", 1},
        {"FXSpectB4DelFeedback", 1},
        {"FXSpectB4DelLink", 1},
        {"FXSpectB4DelOffsetR", 1},
        {"FXSpectB4DelTimeR", 1},
        {"FXSpectB4DelOffsetL", 1},
        {"FXSpectB4DelTimeL", 1},
        {"FXSpectB4TremPhaseOffset", 1},
        {"FXSpectB4TremDepth", 1},
        {"FXSpectB4TremFreq", 1},
        {"FXSpectB3Solo", 1},
        {"FXSpectB3Mute", 1},
        {"FXSpectB3InG", 1},
        {"FXSpectB3DelMix", 1},
        {"FXSpectB3DelModDepth", 1},
        {"FXSpectB3DelModFreq", 1},
        {"FXSpectB3DelFeedback", 1},
        {"FXSpectB3DelLink", 1},
        {"FXSpectB3DelOffsetR", 1},
        {"FXSpectB3DelTimeR", 1},
        {"FXSpectB3DelOffsetL", 1},
        {"FXSpectB3DelTimeL", 1},
        {"FXSpectB3TremPhaseOffset", 1},
        {"FXSpectB3TremDepth", 1},
        {"FXSpectB3TremFreq", 1},
        {"FXSpectB2Solo", 1},
        {"FXSpectB2Mute", 1},
        {"FXSpectB2InG", 1},
        {"FXSpectB2DelMix", 1},
        {"FXSpectB2DelModDepth", 1},
        {"FXSpectB2DelModFreq", 1},
        {"FXSpectB2DelFeedback", 1},
        {"FXSpectB2DelLink", 1},
        {"FXSpectB2DelOffsetR", 1},
        {"FXSpectB2DelTimeR", 1},
        {"FXSpectB2DelOffsetL", 1},
        {"FXSpectB2DelTimeL", 1},
        {"FXSpectB2TremPhaseOffset", 1},
        {"FXSpectB2TremDepth", 1},
        {"FXSpectB2TremFreq", 1},
        {"FXSpectB1Solo", 1},
        {"FXSpectB1Mute", 1},
        {"FXSpectB1InG", 1},
        {"FXSpectB1DelMix", 1},
        {"FXSpectB1DelModDepth", 1},
        {"FXSpectB1DelModFreq", 1},
        {"FXSpectB1DelFeedback", 1},
        {"FXSpectB1DelLink", 1},
        {"FXSpectB1DelOffsetR", 1},
        {"FXSpectB1DelTimeR", 1},
        {"FXSpectB1DelOffsetL", 1},
        {"FXSpectB1DelTimeL", 1},
        {"FXSpectB1TremPhaseOffset", 1},
        {"FXSpectB1TremDepth", 1},
        {"FXSpectB1TremFreq", 1},
        {"FXSpectNumBands", 1},
        // Automatically populated at runtime during Debug builds
    };


    // Built from the list above on first use
    inline std::unordered_map<std::string, int>& getLookup()
    {
        static auto lookup = []
        {
            std::unordered_map<std::string, int> map;

            for (const auto& [id, version] : hints)
                map.emplace (id, version);

            return map;
        }();

        return lookup;
    }

    /**
     * @brief Retrieves the version hint for a parameter ID.
     * In Debug mode, if the parameter ID is not found, it updates this source file
     * on disk so the new parameter and its incremented hint are baked into the next build.
     */
    inline int getVersionHint(const juce::String& paramID)
    {
        const std::string idStr = paramID.toStdString();
        auto& lookup = getLookup();

        // 1. If it already exists in the map, return the saved hint
        if (auto it = lookup.find(idStr); it != lookup.end())
            return it->second;

        #if JUCE_DEBUG

        static const auto newVersionHint = [&](){
            int maxVersion = 0;
            for (const auto& [id, ver] : lookup)
                maxVersion = std::max(maxVersion, ver);

            return maxVersion + 1;
        }();

        lookup[idStr] = newVersionHint;

        const juce::File thisHeaderFile (__FILE__);

        if (thisHeaderFile.existsAsFile())
        {
            juce::String content = thisHeaderFile.loadFileAsString();

            // Locate the "hints = {" list using regex/string searching
            const int mapStart = content.indexOf("hints = {");
            if (mapStart != -1)
            {
                const int insertPos = content.indexOf(mapStart, "\n") + 1;

                const juce::String entryToInsert = "        {\"" + paramID + "\", " + juce::String(newVersionHint) + "},\n";

                if (!content.contains("\"" + paramID + "\""))
                {
                    content = content.substring(0, insertPos) + entryToInsert + content.substring(insertPos);
                    ignoreUnused(thisHeaderFile.replaceWithText(content));

                    DBG("[VersionHints] Registered new parameter '" << paramID
                        << "' with Hint " << newVersionHint << " in " << thisHeaderFile.getFileName());
                }
            }
        }
        return newVersionHint;

        #endif

        return 0;
    }
}
