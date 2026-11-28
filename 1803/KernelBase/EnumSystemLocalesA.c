/*
 * XREFs of EnumSystemLocalesA @ 0x180004B00
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18000FF80 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((_DWORD)lpLocaleEnumProc, dwFlags, 0, 0, 0LL);
}
