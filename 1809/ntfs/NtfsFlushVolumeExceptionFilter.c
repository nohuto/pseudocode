/*
 * XREFs of NtfsFlushVolumeExceptionFilter @ 0x1C0044830
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsFlushVolumeExceptionFilter(__int64 a1, __int64 a2, unsigned __int32 a3)
{
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1120883LL);
  return a3 != -1073741432 && a3 != -1073741608 && FsRtlIsNtstatusExpected(a3);
}
