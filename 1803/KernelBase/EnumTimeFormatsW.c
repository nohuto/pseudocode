/*
 * XREFs of EnumTimeFormatsW @ 0x1800B11A0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumTimeFormats @ 0x180006F80 (Internal_EnumTimeFormats.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumTimeFormatsW(TIMEFMT_ENUMPROCW lpTimeFmtEnumProc, LCID Locale, DWORD dwFlags)
{
  __int64 v3; // r9
  LCID *v6; // rax
  LCID v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = Locale;
  v6 = NlsValidateLocale(&v8, 0LL, *(__int64 *)&dwFlags, v3);
  return Internal_EnumTimeFormats((__int64)lpTimeFmtEnumProc, (__int64)v6, dwFlags, 1, 0, 0LL);
}
