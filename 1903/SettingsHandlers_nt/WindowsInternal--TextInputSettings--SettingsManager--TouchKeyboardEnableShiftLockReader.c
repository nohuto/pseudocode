/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x1800984F0
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1800961C8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180097C74 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x180099048 (-IsRunningOnUserContext@@YA_NXZ.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  int v2; // r8d
  unsigned int v5; // edx
  bool result; // al
  bool DWORDFromRegistryValue; // al
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v2 = dword_180363D90;
  if ( dword_180363D90 == -1 )
  {
    v2 = !IsRunningOnUserContext();
    dword_180363D90 = v2;
  }
  if ( v2 == 1 )
  {
    v5 = 1;
  }
  else
  {
    result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
               a1,
               (void *)L"Input\\Settings",
               (__int64)L"TouchKeyboard_EnableShiftLock",
               (__int64)&v9);
    if ( !result )
      return result;
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               L"TabletTip\\1.7",
                               (__int64)L"EnableShiftLock",
                               (__int64)&v8);
    v5 = v8;
    if ( !DWORDFromRegistryValue )
      v5 = v9;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v5);
  return 1;
}
