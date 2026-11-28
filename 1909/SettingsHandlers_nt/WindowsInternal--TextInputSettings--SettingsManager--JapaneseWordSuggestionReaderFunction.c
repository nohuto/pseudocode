/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction @ 0x1800977A0
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue @ 0x180096750 (WindowsInternal--TextInputSettings--SettingsManager--GetBoolFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180098284 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  unsigned int v2; // edi
  bool v6; // [rsp+20h] [rbp-18h] BYREF
  bool v7; // [rsp+50h] [rbp+18h] BYREF
  bool v8; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v8 = 0;
  v6 = 0;
  v7 = 0;
  WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue(
    a1,
    (__int64)L"FingerKB\\HitTargeting\\LANG_0411",
    (__int64)L"12KeyEnabled",
    &v8);
  WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue(
    a1,
    (__int64)L"FingerKB\\HitTargeting\\LANG_0411",
    (__int64)L"Enabled",
    &v6);
  WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue(
    a1,
    (__int64)L"Input\\Locales\\loc_0411\\Settings",
    (__int64)L"FuzzyInputEnabled",
    &v7);
  if ( v7 )
    v2 = 2;
  else
    LOBYTE(v2) = v8;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v2);
  return 1;
}
