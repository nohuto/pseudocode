/*
 * XREFs of GetTimeZoneInformationForYear @ 0x1800100A0
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800102AC (RtlpGetDynamicTimeZoneInformation.c)
 *     RTL_TZItoTZI @ 0x180013260 (RTL_TZItoTZI.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18001399C (GetDynamicTimeZoneInformationCacheForYear.c)
 *     ConvertTimeZoneMuiStrings @ 0x180014B40 (ConvertTimeZoneMuiStrings.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  _BYTE v6[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !(unsigned int)RtlpGetDynamicTimeZoneInformation(pdtzi, v6) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear(v6, wYear);
  RTL_TZItoTZI(v6, ptzi);
  ConvertTimeZoneMuiStrings(v6, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
