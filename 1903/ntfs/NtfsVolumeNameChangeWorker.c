/*
 * XREFs of NtfsVolumeNameChangeWorker @ 0x1C020E920
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillVcbVolumeName @ 0x1C015F1E8 (NtfsFillVcbVolumeName.c)
 */

__int64 __fastcall NtfsVolumeNameChangeWorker(__int64 a1)
{
  return NtfsFillVcbVolumeName(a1, *(_QWORD *)(a1 + 96), 1);
}
