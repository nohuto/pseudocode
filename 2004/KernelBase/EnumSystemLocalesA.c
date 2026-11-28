/*
 * XREFs of EnumSystemLocalesA @ 0x18008BF80
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x180019B60 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales(
           (unsigned int (__fastcall *)(unsigned __int64, __int64, const wchar_t *, _QWORD))lpLocaleEnumProc,
           dwFlags,
           0,
           0,
           0LL);
}
