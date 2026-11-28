/*
 * XREFs of EnumLanguageGroupLocalesW @ 0x1800C6660
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumLanguageGroupLocales @ 0x1800C6740 (Internal_EnumLanguageGroupLocales.c)
 */

BOOL __stdcall EnumLanguageGroupLocalesW(
        LANGGROUPLOCALE_ENUMPROCW lpLangGroupLocaleEnumProc,
        LGRPID LanguageGroup,
        DWORD dwFlags,
        LONG_PTR lParam)
{
  return Internal_EnumLanguageGroupLocales(lpLangGroupLocaleEnumProc, LanguageGroup, dwFlags, lParam, 1);
}
