/*
 * XREFs of ?get_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x1801781E0
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016CEF0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalence(bool *a1)
{
  return SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
           (HKEY)a1,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           (const WCHAR *)L"ColorPrevalence",
           a1);
}
