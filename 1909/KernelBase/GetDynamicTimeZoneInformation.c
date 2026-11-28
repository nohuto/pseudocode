/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x18001D550
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x180019FC4 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180019AC0 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x18001A3E0 (GetDynamicTimeZoneInformationRaw.c)
 *     RTL_DTZItoDTZI @ 0x18001D5D0 (RTL_DTZItoDTZI.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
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
