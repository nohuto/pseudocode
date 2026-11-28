/*
 * XREFs of GetCalendarInfoW @ 0x180085070
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetCalendarInfoWorker @ 0x180035F80 (GetCalendarInfoWorker.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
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
  v10 = NlsValidateLocale(&v12, 0LL, *(__int64 *)&CalType);
  if ( v10 && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker((__int64)v10, Calendar, v9, CalType, lpCalData, cchData, lpValue);
  SetLastError_0(0x57u);
  return 0;
}
