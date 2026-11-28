/*
 * XREFs of EnumSystemLocalesA @ 0x180083470
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18003E150 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((unsigned int (__fastcall *)(_QWORD))lpLocaleEnumProc, dwFlags, 0, 0, 0LL);
}
