/*
 * XREFs of GetTimeZoneInformationForYear @ 0x18001D270
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180019AD0 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18001A1C8 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18001A884 (RtlpGetDynamicTimeZoneInformation.c)
 *     RTL_TZItoTZI @ 0x18001B6B8 (RTL_TZItoTZI.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  _BYTE v6[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !RtlpGetDynamicTimeZoneInformation((__int64)pdtzi, (__int64)v6) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear((__int64)v6, wYear);
  RTL_TZItoTZI((__int64)v6, (__int64)ptzi);
  ConvertTimeZoneMuiStrings((__int64)v6, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
