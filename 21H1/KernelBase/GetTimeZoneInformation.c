/*
 * XREFs of GetTimeZoneInformation @ 0x1800132C0
 * Callers:
 *     <none>
 * Callees:
 *     RTL_TZItoTZI @ 0x1800131A0 (RTL_TZItoTZI.c)
 *     ConvertTimeZoneMuiStrings @ 0x180014A50 (ConvertTimeZoneMuiStrings.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     GetClientTimeZoneInformation @ 0x180105744 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  NTSTATUS v2; // eax
  DWORD ClientTimeZoneInformation; // ebx
  _BYTE SystemInformation[176]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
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
    RTL_TZItoTZI((__int64)SystemInformation, (__int64)lpTimeZoneInformation);
    ConvertTimeZoneMuiStrings(
      SystemInformation,
      lpTimeZoneInformation->StandardName,
      lpTimeZoneInformation->DaylightName);
    return ClientTimeZoneInformation;
  }
  return -1;
}
