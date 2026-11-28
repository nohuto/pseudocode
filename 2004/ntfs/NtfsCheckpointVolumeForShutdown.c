/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C0250C90
 * Callers:
 *     NtfsShutdownVolume @ 0x1C02512A4 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C000B5E4 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFspCloseInternal @ 0x1C00E22C0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireAllFiles @ 0x1C0105BA0 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C010702C (NtfsReleaseAllFiles.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(_DWORD *a1, __int64 a2)
{
  NtfsFlushVolume((__int64)a1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)a1, a2, 47LL);
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCheckpointVolume(a1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 824));
  NtfsReleaseAllFiles((__int64)a1, a2, 46);
}
