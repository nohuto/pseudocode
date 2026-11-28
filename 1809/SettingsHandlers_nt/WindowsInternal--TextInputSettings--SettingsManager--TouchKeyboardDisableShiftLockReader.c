/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader @ 0x18007EFF0
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18007D1C8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007ECDC (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18007FED8 (-IsRunningOnUserContext@@YA_NXZ.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader(
        __int64 a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  int v3; // edx
  int v4; // ebx
  bool DWORDFromRegistryValue; // al
  int v8; // ecx
  _DWORD v10[6]; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = dword_1803DEA10;
  v4 = 0;
  if ( dword_1803DEA10 == -1 )
  {
    v3 = !IsRunningOnUserContext();
    dword_1803DEA10 = v3;
  }
  if ( v3 == 1
    || !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          (void *)L"Input\\Settings",
          (__int64)L"TouchKeyboard_EnableShiftLock",
          (__int64)&v11) )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, 0);
    return 0;
  }
  else
  {
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               (void *)L"TabletTip\\1.7",
                               (__int64)L"EnableShiftLock",
                               (__int64)v10);
    v8 = v11;
    if ( DWORDFromRegistryValue )
      v8 = v10[0];
    LOBYTE(v4) = v8 == 0;
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, v4);
    return 1;
  }
}
