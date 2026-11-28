/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x180075650
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x1800137A8 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     GetDynamicTimeZoneInformationRaw @ 0x180013BC8 (GetDynamicTimeZoneInformationRaw.c)
 *     ConvertTimeZoneMuiStrings @ 0x180014B40 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x1800756D0 (RTL_DTZItoDTZI.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

DWORD __stdcall GetDynamicTimeZoneInformation(PDYNAMIC_TIME_ZONE_INFORMATION pTimeZoneInformation)
{
  DWORD DynamicTimeZoneInformationRaw; // edi
  DWORD result; // eax
  _BYTE SystemInformation[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DynamicTimeZoneInformationRaw = GetDynamicTimeZoneInformationRaw(SystemInformation);
  result = -1;
  if ( DynamicTimeZoneInformationRaw != -1 )
  {
    RTL_DTZItoDTZI(SystemInformation, pTimeZoneInformation);
    ConvertTimeZoneMuiStrings(
      (__int64)SystemInformation,
      pTimeZoneInformation->StandardName,
      pTimeZoneInformation->DaylightName);
    return DynamicTimeZoneInformationRaw;
  }
  return result;
}
