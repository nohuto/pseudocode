/*
 * XREFs of SetDynamicTimeZoneInformation @ 0x1800FB2D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     DTZItoRTL_DTZI @ 0x18007B0B4 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x18008987C (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall SetDynamicTimeZoneInformation(const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  int v1; // ebx
  int v2; // eax
  _BYTE SystemInformation[432]; // [rsp+30h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI((__int64)lpTimeZoneInformation, (__int64)SystemInformation);
  if ( *(_DWORD *)(BaseStaticServerData + 2672) == -1 )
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
