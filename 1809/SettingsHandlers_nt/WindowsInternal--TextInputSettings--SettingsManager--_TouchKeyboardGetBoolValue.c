/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18007FB50
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader @ 0x18007F220 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader @ 0x18007F250 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCorrectionReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader @ 0x18007F280 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertPeriodReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader @ 0x18007F2B0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertSpaceReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader @ 0x18007F4D0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnablePredictionReader.c)
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18007D1C8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007ECDC (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18007FED8 (-IsRunningOnUserContext@@YA_NXZ.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a5)
{
  int v5; // ecx
  int v6; // ebx
  int v9; // edx
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = a3;
  v5 = dword_1803DEA10;
  v6 = 0;
  if ( dword_1803DEA10 == -1 )
  {
    v5 = !IsRunningOnUserContext();
    dword_1803DEA10 = v5;
  }
  if ( v5 == 1 )
  {
    v9 = 1;
  }
  else
  {
    if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
           a4,
           (void *)L"TabletTip\\1.7",
           a2,
           (__int64)&v11) )
    {
      LOBYTE(v6) = v11 != 0;
    }
    else
    {
      v6 = 1;
    }
    v9 = v6;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a5, v9);
  return 1;
}
