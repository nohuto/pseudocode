/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x1800110F0
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x1800123D0 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     RTL_DTZItoDTZI @ 0x180010FAC (RTL_DTZItoDTZI.c)
 *     ConvertTimeZoneMuiStrings @ 0x180011FD4 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x1800127F4 (GetDynamicTimeZoneInformationRaw.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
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
    RTL_DTZItoDTZI((__int64)SystemInformation, (__int64)pTimeZoneInformation);
    ConvertTimeZoneMuiStrings(SystemInformation, pTimeZoneInformation->StandardName, pTimeZoneInformation->DaylightName);
    return DynamicTimeZoneInformationRaw;
  }
  return result;
}
