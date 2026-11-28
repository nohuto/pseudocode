/*
 * XREFs of GetCalendarInfoW @ 0x18008F340
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetCalendarInfoWorker @ 0x18001E330 (GetCalendarInfoWorker.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 */

int __stdcall GetCalendarInfoW(
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  LCID *v9; // r10
  LCID v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = Locale;
  v9 = NlsValidateLocale(&v11, 0);
  if ( v9 && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker((__int64)v9, Calendar, 0LL, CalType, lpCalData, cchData, lpValue);
  SetLastError_0(0x57u);
  return 0;
}
