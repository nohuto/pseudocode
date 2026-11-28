/*
 * XREFs of NtfsVolumeNameChangeWorker @ 0x1C01DA660
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillVcbVolumeName @ 0x1C0141228 (NtfsFillVcbVolumeName.c)
 */

__int64 __fastcall NtfsVolumeNameChangeWorker(__int64 a1)
{
  return NtfsFillVcbVolumeName(a1, *(_QWORD *)(a1 + 64), 1);
}
