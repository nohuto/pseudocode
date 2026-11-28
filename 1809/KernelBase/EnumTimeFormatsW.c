/*
 * XREFs of EnumTimeFormatsW @ 0x1800C7B60
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     Internal_EnumTimeFormats @ 0x18003FD50 (Internal_EnumTimeFormats.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumTimeFormatsW(TIMEFMT_ENUMPROCW lpTimeFmtEnumProc, LCID Locale, DWORD dwFlags)
{
  LCID *v5; // rax
  LCID v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0LL, *(__int64 *)&dwFlags);
  return Internal_EnumTimeFormats((__int64 (__fastcall *)(_QWORD))lpTimeFmtEnumProc, v5, dwFlags, 1, 0, 0LL);
}
