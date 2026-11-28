/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x18007B5C0
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackReader @ 0x180079890 (WindowsInternal--TextInputSettings--SettingsManager--EnableKeyAudioFeedbackReader.c)
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180079B40 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007B294 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18007C004 (-IsRunningOnUserContext@@YA_NXZ.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  bool result; // al
  int v5; // ecx
  bool DWORDFromRegistryValue; // al
  unsigned int v7; // edx
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             (void *)L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
             (__int64)&v8);
  if ( result )
  {
    v5 = dword_180461914;
    if ( dword_180461914 == -1 )
    {
      v5 = !IsRunningOnUserContext();
      dword_180461914 = v5;
    }
    if ( v5 == 1
      || (DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                                     a1,
                                     (void *)L"TabletTip\\1.7",
                                     (__int64)L"EnableKeyAudioFeedback",
                                     (__int64)&v9),
          v7 = v9,
          !DWORDFromRegistryValue) )
    {
      v7 = v8;
    }
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v7);
    return 1;
  }
  return result;
}
