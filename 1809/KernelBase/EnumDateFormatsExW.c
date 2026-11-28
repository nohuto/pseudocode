/*
 * XREFs of EnumDateFormatsExW @ 0x1800C7A10
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x180081460 (Internal_EnumDateFormats.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumDateFormatsExW(DATEFMT_ENUMPROCEXW lpDateFmtEnumProcEx, LCID Locale, DWORD dwFlags)
{
  LCID *v5; // rax
  LCID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0LL, *(__int64 *)&dwFlags);
  return Internal_EnumDateFormats(
           (__int64 (__fastcall *)(_QWORD))lpDateFmtEnumProcEx,
           (__int64)v5,
           dwFlags,
           1,
           1,
           0,
           0LL);
}
