/*
  ------------------------------------------------------------------------------
    AppSettings.h

    ModalDish's machine-wide settings (one file on disk, shared by every
    instance and every session; see FxmeTools presets/PluginSettings.h for
    where it lives). Holds the GUI size (fxme::ScalableEditor).

    Author: Olivier Doaré, github.com/odoare
    (c) 2026 Olivier Doaré
    SPDX-License-Identifier: AGPL-3.0-or-later OR LicenseRef-FXME-Commercial
  ------------------------------------------------------------------------------
*/

#pragma once

#include <JuceHeader.h>

namespace fem
{

inline juce::ApplicationProperties& appProperties()
{
    return fxme::pluginSettings ("ModalDish");
}

} // namespace fem
