/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x18001A3F0
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x180019FD4 (RetrieveTimeZoneInformation.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18001A884 (RtlpGetDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x18001D560 (GetDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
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
