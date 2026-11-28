/*
 * XREFs of EnumSystemLocalesW @ 0x1800B1170
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18000FF80 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales(
           (unsigned int (__fastcall *)(unsigned __int64, __int64, __int64))lpLocaleEnumProc,
           dwFlags,
           1,
           0,
           0LL);
}
