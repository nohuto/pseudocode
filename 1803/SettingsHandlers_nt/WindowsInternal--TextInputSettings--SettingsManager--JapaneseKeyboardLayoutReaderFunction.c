/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction @ 0x18007A5A0
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180079B40 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007B294 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  bool DWORDFromRegistryValue; // al
  unsigned int v4; // edx
  BOOL v5; // ecx
  int v7; // [rsp+40h] [rbp+18h] BYREF

  DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                             a1,
                             (void *)L"Input\\Locales\\loc_0411\\Settings",
                             (__int64)L"LayoutFileId",
                             (__int64)&v7);
  v4 = 0;
  if ( !DWORDFromRegistryValue )
    return 0;
  v5 = v7 != 0;
  if ( !v7 )
    v5 = 0;
  if ( v5 )
    v4 = 1;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v4);
  return 1;
}
