/*
 * XREFs of GetTimeZoneInformationForYear @ 0x18001DB60
 * Callers:
 *     <none>
 * Callees:
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180019CC0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     ConvertTimeZoneMuiStrings @ 0x18001B9C4 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x18001D58C (RTL_TZItoTZI.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18001DBF0 (RtlpGetDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  _BYTE v6[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !(unsigned int)RtlpGetDynamicTimeZoneInformation(pdtzi, v6) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear((__int64)v6, wYear);
  RTL_TZItoTZI((__int64)v6, (__int64)ptzi);
  ConvertTimeZoneMuiStrings((__int64)v6, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
