/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x180013BC8
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800102AC (RtlpGetDynamicTimeZoneInformation.c)
 *     RetrieveTimeZoneInformation @ 0x1800137A8 (RetrieveTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x180075650 (GetDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     GetSystemGlobalData @ 0x18009217C (GetSystemGlobalData.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  NTSTATUS v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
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
