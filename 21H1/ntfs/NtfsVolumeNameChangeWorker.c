/*
 * XREFs of NtfsVolumeNameChangeWorker @ 0x1C0237040
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillVcbVolumeName @ 0x1C0158678 (NtfsFillVcbVolumeName.c)
 */

__int64 __fastcall NtfsVolumeNameChangeWorker(__int64 a1)
{
  return NtfsFillVcbVolumeName(a1, *(_QWORD *)(a1 + 96), 1);
}
