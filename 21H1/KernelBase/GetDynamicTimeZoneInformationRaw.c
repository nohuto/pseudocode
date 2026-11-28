/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x180013AF8
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800101EC (RtlpGetDynamicTimeZoneInformation.c)
 *     RetrieveTimeZoneInformation @ 0x1800136D8 (RetrieveTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x180075050 (GetDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  NTSTATUS v1; // eax

  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v1 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v1 >= 0 )
    return MEMORY[0x7FFE0240];
  BaseSetLastNTError((unsigned int)v1);
  return 0xFFFFFFFFLL;
}
