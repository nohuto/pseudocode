/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C0228598
 * Callers:
 *     NtfsShutdownVolume @ 0x1C0228A20 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C0009978 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsFspCloseInternal @ 0x1C010F9C0 (NtfsFspCloseInternal.c)
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C0155190 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01559AC (NtfsReleaseAllFiles.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(unsigned int *Context1, __int64 a2)
{
  NtfsFlushVolume(Context1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)Context1, a2, 47);
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCheckpointVolume(Context1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 816));
  NtfsReleaseAllFiles((__int64)Context1, a2, 46);
}
