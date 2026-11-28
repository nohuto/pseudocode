/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader @ 0x18021C270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader(
        __int64 a1,
        __int64 a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(L"EnableAutocorrection", a2);
}
