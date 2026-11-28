/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x180075050
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x1800136D8 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     GetDynamicTimeZoneInformationRaw @ 0x180013AF8 (GetDynamicTimeZoneInformationRaw.c)
 *     ConvertTimeZoneMuiStrings @ 0x180014A50 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x1800750D0 (RTL_DTZItoDTZI.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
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
