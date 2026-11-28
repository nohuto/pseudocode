/*
 * XREFs of EnumDynamicTimeZoneInformation @ 0x180005320
 * Callers:
 *     <none>
 * Callees:
 *     GetSpecificDynamicTimeZoneInformation @ 0x180010298 (GetSpecificDynamicTimeZoneInformation.c)
 *     RTL_DTZItoDTZI @ 0x180010FAC (RTL_DTZItoDTZI.c)
 *     ConvertTimeZoneMuiStrings @ 0x180011FD4 (ConvertTimeZoneMuiStrings.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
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
