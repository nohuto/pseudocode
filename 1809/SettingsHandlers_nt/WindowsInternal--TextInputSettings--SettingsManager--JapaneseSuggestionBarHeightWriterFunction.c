/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x18007E050
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18007D1C8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x18007D49C (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18007E5E4 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  unsigned int DwordValue; // ebx
  char result; // al
  int v5; // [rsp+40h] [rbp+18h] BYREF

  DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a2);
  if ( DwordValue >= 2 )
    DwordValue = 2;
  if ( DwordValue <= 1 )
    DwordValue = 1;
  v5 = 0;
  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             L"FingerKB\\CandidateWindow\\lang_0411",
             (__int64)L"LinesPortrait",
             (__int64)&v5);
  if ( result )
  {
    if ( v5 != DwordValue )
      return WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
               a1,
               L"FingerKB\\CandidateWindow\\lang_0411",
               L"LinesPortrait",
               DwordValue);
  }
  return result;
}
