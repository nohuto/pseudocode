/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C0227E28
 * Callers:
 *     NtfsShutdownVolume @ 0x1C02282B0 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C0018C8C (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsAbortTransaction @ 0x1C01192EC (NtfsAbortTransaction.c)
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C0156640 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0156E5C (NtfsReleaseAllFiles.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(unsigned int *Context1, __int64 a2)
{
  NtfsFlushVolume(Context1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)Context1, a2, 47);
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCheckpointVolume(Context1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 816));
  NtfsReleaseAllFiles((__int64)Context1, a2, 46);
}
