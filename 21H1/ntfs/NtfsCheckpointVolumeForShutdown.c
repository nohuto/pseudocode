/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C02525A0
 * Callers:
 *     NtfsShutdownVolume @ 0x1C0252BB4 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C0007664 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C0151C60 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01530EC (NtfsReleaseAllFiles.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     NtfsAbortTransaction @ 0x1C0177E70 (NtfsAbortTransaction.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(_DWORD *a1, __int64 a2)
{
  NtfsFlushVolume((__int64)a1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)a1, a2, 47LL);
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCheckpointVolume(a1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 824));
  NtfsReleaseAllFiles((__int64)a1, a2, 46);
}
