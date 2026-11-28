/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C01F6380
 * Callers:
 *     NtfsShutdownVolume @ 0x1C01F6780 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C001D964 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(_DWORD *a1, __int64 a2)
{
  NtfsFlushVolume(a1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)a1, a2, 47);
  NtfsFspCloseInternal(a2, 1, 0);
  NtfsCheckpointVolume(a1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 808));
  NtfsReleaseAllFiles((__int64)a1, a2, 46);
}
