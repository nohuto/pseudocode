/*
 * XREFs of NtfsFlushVolumeExceptionFilter @ 0x1C0048838
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029120 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsFlushVolumeExceptionFilter(__int64 a1, __int64 a2, unsigned __int32 a3)
{
  if ( NtfsStatusDebugFlags
    && a3 != 294
    && a3
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741608
    && a3 != -1073741802
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1120928LL);
  }
  return a3 != -1073741432 && a3 != -1073741608 && FsRtlIsNtstatusExpected(a3);
}
