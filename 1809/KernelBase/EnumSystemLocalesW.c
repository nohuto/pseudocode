/*
 * XREFs of EnumSystemLocalesW @ 0x1800C7B30
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18003E150 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((unsigned int (__fastcall *)(_QWORD))lpLocaleEnumProc, dwFlags, 1, 0, 0LL);
}
