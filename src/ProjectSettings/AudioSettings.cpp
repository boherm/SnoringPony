/*
  ==============================================================================

    AudioSettings.cpp
    Created: 30 Dec 2025 01:43:20pm
    Author:  boherm

  ==============================================================================
*/

#include "AudioSettings.h"
#include "../Interface/InterfaceManager.h"

AudioSettings::AudioSettings() :
    ControllableContainer("Audio Settings"),
    previewOutput(nullptr),
    soloFadeTime(nullptr)
{
    saveAndLoadRecursiveData = true;
    hideInRemoteControl = true;
    defaultHideInRemoteControl = true;

    previewOutput = addTargetParameter("Preview output", "Audio output to route previews", InterfaceManager::getInstance());
    previewOutput->targetType = TargetParameter::CONTAINER;
    previewOutput->customGetTargetContainerFunc = &InterfaceManager::showMenuForTargetAudioOutput;

    soloFadeTime = addFloatParameter("Solo pool fade time", "Fade-out time of the cues stopped when a cue of the same Solo pool starts", 2.0, 0.0);
    soloFadeTime->defaultUI = FloatParameter::TIME;
}

void AudioSettings::clear()
{
    previewOutput->resetValue();
    soloFadeTime->resetValue();
}
