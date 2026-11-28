/*
 * XREFs of EnumDateFormatsExW @ 0x1800B1050
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumDateFormats @ 0x1800066B0 (Internal_EnumDateFormats.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumDateFormatsExW(DATEFMT_ENUMPROCEXW lpDateFmtEnumProcEx, LCID Locale, DWORD dwFlags)
{
  __int64 v3; // r9
  LCID *v6; // rax
  LCID v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = Locale;
  v6 = NlsValidateLocale(&v8, 0LL, *(__int64 *)&dwFlags, v3);
  return Internal_EnumDateFormats((__int64)lpDateFmtEnumProcEx, (__int64)v6, dwFlags, 1, 1, 0, 0LL);
}
