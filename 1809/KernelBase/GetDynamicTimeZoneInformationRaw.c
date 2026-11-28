/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x1800127F4
 * Callers:
 *     GetDynamicTimeZoneInformation @ 0x1800110F0 (GetDynamicTimeZoneInformation.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180011D20 (RtlpGetDynamicTimeZoneInformation.c)
 *     RetrieveTimeZoneInformation @ 0x1800123D0 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     GetSystemGlobalData @ 0x18009196C (GetSystemGlobalData.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  NTSTATUS v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2672) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v2 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v2 >= 0 )
  {
    GetSystemGlobalData(v3, &v4);
    return v4;
  }
  else
  {
    BaseSetLastNTError((unsigned int)v2);
    return 0xFFFFFFFFLL;
  }
}
