/*
 * XREFs of EnumDateFormatsW @ 0x1800C60E0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x18006D380 (Internal_EnumDateFormats.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumDateFormatsW(DATEFMT_ENUMPROCW lpDateFmtEnumProc, LCID Locale, DWORD dwFlags)
{
  LCID *v5; // rax
  LCID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0LL, *(__int64 *)&dwFlags);
  return Internal_EnumDateFormats((__int64)lpDateFmtEnumProc, (__int64)v5, dwFlags, 1, 0, 0, 0LL);
}
