/*
 * XREFs of GetTimeZoneInformation @ 0x18005ED70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     ConvertTimeZoneMuiStrings @ 0x18005EE40 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x18005FF24 (RTL_TZItoTZI.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     GetSystemGlobalData @ 0x1800B30EC (GetSystemGlobalData.c)
 *     GetClientTimeZoneInformation @ 0x180127CD4 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD ClientTimeZoneInformation; // ebx
  int v3; // eax
  __int64 v4; // rcx
  DWORD v6[4]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE SystemInformation[176]; // [rsp+30h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v3 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v3 < 0 )
    {
      BaseSetLastNTError(v3);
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
  RTL_TZItoTZI(SystemInformation, lpTimeZoneInformation);
  ConvertTimeZoneMuiStrings(SystemInformation, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  return ClientTimeZoneInformation;
}
