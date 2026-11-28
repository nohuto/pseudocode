/*
 * XREFs of SetDynamicTimeZoneInformation @ 0x1800E6E00
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x1800210BC (DTZItoRTL_DTZI.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800E6C04 (RtlSetClientDynamicTimeZoneInformation.c)
 */

BOOL __stdcall SetDynamicTimeZoneInformation(const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  int v1; // ebx
  int v2; // eax
  _BYTE SystemInformation[432]; // [rsp+30h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI((__int64)lpTimeZoneInformation, (__int64)SystemInformation);
  if ( *(_DWORD *)(BaseStaticServerData + 2864) == -1 )
  {
    v2 = NtSetSystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u);
    if ( v2 >= 0 )
    {
      v1 = 1;
    }
    else
    {
      BaseSetLastNTError(v2);
      v1 = 0;
    }
  }
  else
  {
    v1 = RtlSetClientDynamicTimeZoneInformation(SystemInformation);
  }
  RtlPublishWnfStateData(WNF_TZ_TIMEZONE_CHANGED, 0LL, 0LL, 0, 0LL);
  return v1;
}
