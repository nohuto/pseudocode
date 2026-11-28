/*
 * XREFs of EnumSystemLocalesW @ 0x1800CD860
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x180019B60 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales(
           (unsigned int (__fastcall *)(unsigned __int64, __int64, const wchar_t *, _QWORD))lpLocaleEnumProc,
           dwFlags,
           1,
           0,
           0LL);
}
