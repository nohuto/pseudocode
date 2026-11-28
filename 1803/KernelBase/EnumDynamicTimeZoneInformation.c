/*
 * XREFs of EnumDynamicTimeZoneInformation @ 0x1800014B0
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x18001B9C4 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x18001CB1C (RTL_DTZItoDTZI.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800214E4 (GetSpecificDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

DWORD __cdecl EnumDynamicTimeZoneInformation(const DWORD dwIndex, PDYNAMIC_TIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD SpecificDynamicTimeZoneInformation; // edi
  _BYTE v5[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !lpTimeZoneInformation )
    return 87;
  SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(dwIndex, 0LL, v5);
  if ( !SpecificDynamicTimeZoneInformation )
  {
    RTL_DTZItoDTZI(v5, lpTimeZoneInformation);
    ConvertTimeZoneMuiStrings(v5, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  }
  return SpecificDynamicTimeZoneInformation;
}
