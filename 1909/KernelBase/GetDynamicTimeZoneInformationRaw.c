/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x18001A3E0
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x180019FC4 (RetrieveTimeZoneInformation.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18001A874 (RtlpGetDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x18001D550 (GetDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  NTSTATUS v1; // eax

  if ( *(_DWORD *)(BaseStaticServerData + 2672) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v1 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v1 >= 0 )
    return MEMORY[0x7FFE0240];
  BaseSetLastNTError((unsigned int)v1);
  return 0xFFFFFFFFLL;
}
