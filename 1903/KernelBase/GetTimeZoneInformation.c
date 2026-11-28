/*
 * XREFs of GetTimeZoneInformation @ 0x18001B600
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180019AD0 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x18001B6B8 (RTL_TZItoTZI.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     GetClientTimeZoneInformation @ 0x1800FB3A4 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  NTSTATUS v2; // eax
  DWORD ClientTimeZoneInformation; // ebx
  _BYTE SystemInformation[176]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2672) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError((unsigned int)v2);
      return -1;
    }
    ClientTimeZoneInformation = MEMORY[0x7FFE0240];
  }
  else
  {
    ClientTimeZoneInformation = GetClientTimeZoneInformation(SystemInformation);
  }
  if ( ClientTimeZoneInformation != -1 )
  {
    RTL_TZItoTZI(SystemInformation, lpTimeZoneInformation);
    ConvertTimeZoneMuiStrings(
      (__int64)SystemInformation,
      lpTimeZoneInformation->StandardName,
      lpTimeZoneInformation->DaylightName);
    return ClientTimeZoneInformation;
  }
  return -1;
}
