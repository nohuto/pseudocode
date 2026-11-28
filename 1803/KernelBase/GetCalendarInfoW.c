/*
 * XREFs of GetCalendarInfoW @ 0x180076430
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetCalendarInfoWorker @ 0x180052410 (GetCalendarInfoWorker.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall GetCalendarInfoW(
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  __int64 v9; // r8
  LCID *v10; // r10
  LCID v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = Locale;
  v10 = NlsValidateLocale(&v12, 0LL, *(__int64 *)&CalType, (__int64)lpCalData);
  if ( v10 && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker((__int64)v10, Calendar, v9, CalType, lpCalData, cchData, lpValue);
  SetLastError_0(0x57u);
  return 0;
}
