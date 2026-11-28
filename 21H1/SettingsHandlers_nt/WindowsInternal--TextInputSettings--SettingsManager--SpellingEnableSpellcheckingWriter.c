/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter @ 0x18021AA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter(
        __int64 a1,
        _DWORD *a2,
        HKEY *a3)
{
  return WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter(L"EnableSpellchecking", a2, a3);
}
