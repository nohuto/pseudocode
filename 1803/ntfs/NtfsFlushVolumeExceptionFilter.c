/*
 * XREFs of NtfsFlushVolumeExceptionFilter @ 0x1C00409F0
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsFlushVolumeExceptionFilter(__int64 a1, __int64 a2, unsigned __int32 a3)
{
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1120794LL);
  return a3 != -1073741432 && a3 != -1073741608 && FsRtlIsNtstatusExpected(a3);
}
