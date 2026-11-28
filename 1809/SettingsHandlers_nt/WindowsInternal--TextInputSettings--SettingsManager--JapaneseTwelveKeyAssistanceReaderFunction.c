/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x18007E0D0
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18007D1C8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007ECDC (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  unsigned int v4; // edx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         (void *)L"TabletTip\\1.7",
         (__int64)L"EnableMultiTap",
         (__int64)&v8) )
  {
    v4 = 2 - (v8 != 0);
    goto LABEL_3;
  }
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         (void *)L"Input\\Locales\\loc_0411\\Settings",
         (__int64)L"12KeyAssistance",
         (__int64)&v8) )
  {
    v6 = 2;
    if ( v8 < 2 )
      v6 = v8;
    if ( v6 <= 0 )
      v6 = 0;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return 1;
        v4 = 2;
      }
      else
      {
        v4 = 1;
      }
    }
    else
    {
      v4 = 0;
    }
LABEL_3:
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v4);
    return 1;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, 1u);
  return 0;
}
