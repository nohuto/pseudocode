/*
 * XREFs of GetSystemGlobalData @ 0x1800B30EC
 * Callers:
 *     GetTimeZoneInformation @ 0x18005ED70 (GetTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x18005FA58 (GetDynamicTimeZoneInformationRaw.c)
 * Callees:
 *     RtlpKernelSupportsTimeZoneVirtualization @ 0x1800B3244 (RtlpKernelSupportsTimeZoneVirtualization.c)
 */

__int64 __fastcall GetSystemGlobalData(__int64 a1, _DWORD *a2)
{
  __int64 p_TimeZoneId; // rcx

  if ( (unsigned __int8)RtlpKernelSupportsTimeZoneVirtualization() && RtlGetCurrentServiceSessionId() )
    p_TimeZoneId = (__int64)&NtCurrentPeb()->SharedData->TimeZoneId;
  else
    p_TimeZoneId = 2147353152LL;
  *a2 = *(_DWORD *)p_TimeZoneId;
  return 0LL;
}
