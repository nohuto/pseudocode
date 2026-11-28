/*
 * XREFs of GetTimeZoneInformation @ 0x180013380
 * Callers:
 *     <none>
 * Callees:
 *     RTL_TZItoTZI @ 0x180013260 (RTL_TZItoTZI.c)
 *     ConvertTimeZoneMuiStrings @ 0x180014B40 (ConvertTimeZoneMuiStrings.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     GetSystemGlobalData @ 0x18009217C (GetSystemGlobalData.c)
 *     GetClientTimeZoneInformation @ 0x1801057A4 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD ClientTimeZoneInformation; // ebx
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  DWORD v6[4]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE SystemInformation[176]; // [rsp+30h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v3 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v3 < 0 )
    {
      BaseSetLastNTError((unsigned int)v3);
      return -1;
    }
    GetSystemGlobalData(v4, v6);
    ClientTimeZoneInformation = v6[0];
  }
  else
  {
    ClientTimeZoneInformation = GetClientTimeZoneInformation(SystemInformation);
  }
  if ( ClientTimeZoneInformation == -1 )
    return -1;
  RTL_TZItoTZI((__int64)SystemInformation, (__int64)lpTimeZoneInformation);
  ConvertTimeZoneMuiStrings(SystemInformation, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  return ClientTimeZoneInformation;
}
