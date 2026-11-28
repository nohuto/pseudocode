/*
 * XREFs of EnumSystemLocalesEx @ 0x1800759B0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18000FF80 (Internal_EnumSystemLocales.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

BOOL __stdcall EnumSystemLocalesEx(
        LOCALE_ENUMPROCEX lpLocaleEnumProcEx,
        DWORD dwFlags,
        LPARAM lParam,
        LPVOID lpReserved)
{
  if ( !lpReserved )
    return Internal_EnumSystemLocales(
             (unsigned int (__fastcall *)(unsigned __int64, __int64, __int64))lpLocaleEnumProcEx,
             dwFlags,
             1,
             1,
             lParam);
  SetLastError_0(0x57u);
  return 0;
}
