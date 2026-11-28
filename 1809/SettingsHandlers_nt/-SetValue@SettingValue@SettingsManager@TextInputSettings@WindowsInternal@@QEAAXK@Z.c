/*
 * XREFs of ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007ECDC
 * Callers:
 *     _lambda_02a69b50f80cc4cdad42d2eadb58c7d7_::operator() @ 0x18007C4F8 (_lambda_02a69b50f80cc4cdad42d2eadb58c7d7_--operator().c)
 *     _lambda_b1b8a04f50b4e3e6564c9abd33d48d56_::operator() @ 0x18007C5C4 (_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_--operator().c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x18007C7A0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction @ 0x18007DF80 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseKeyboardLayoutReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction @ 0x18007DFE0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x18007E0D0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction @ 0x18007E210 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseWordSuggestionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader @ 0x18007EDB4 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader @ 0x18007EFF0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x18007F2E0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x18007F500 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x18007F5A0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardPasswordVisualFeedbackDisabled.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18007FB50 (WindowsInternal--TextInputSettings--SettingsManager--_TouchKeyboardGetBoolValue.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *this,
        int a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this == 3 )
  {
    *(_DWORD *)this = 1;
    v2 = 1;
  }
  if ( v2 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      70LL,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\textinputregistrysettingsbaseimpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x18007ED20LL);
  }
  *((_DWORD *)this + 1) = a2;
  *((_BYTE *)this + 40) = 1;
}
