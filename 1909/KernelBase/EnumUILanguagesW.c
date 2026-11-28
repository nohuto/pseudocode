/*
 * XREFs of EnumUILanguagesW @ 0x180010A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumUILanguagesW(UILANGUAGE_ENUMPROCW lpUILanguageEnumProc, DWORD dwFlags, LONG_PTR lParam)
{
  return Internal_EnumUILanguages(lpUILanguageEnumProc, dwFlags, lParam, 1LL);
}
