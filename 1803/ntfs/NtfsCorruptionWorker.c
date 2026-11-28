/*
 * XREFs of NtfsCorruptionWorker @ 0x1C01AA9C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1C0141228 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0141344 (NtfsFillVcbVolumeGuid.c)
 *     NtfsEventLogCorruption @ 0x1C01AAFC0 (NtfsEventLogCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01AE198 (NtfsUninitializeCorruptionReference.c)
 *     NtfsTelemetryCorruption @ 0x1C01F745C (NtfsTelemetryCorruption.c)
 */

void __fastcall NtfsCorruptionWorker(__int64 a1, PVOID P)
{
  __int64 v4; // rsi
  char v5; // r14
  int v6; // eax

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsFillVcbVolumeName(a1, v4, 0);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v4 + 2152)) )
  {
    NtfsAcquireSharedVcb(a1, v4, 1);
    v5 = 1;
  }
  v6 = *((_DWORD *)P + 4);
  if ( (v6 & 1) != 0 )
  {
    NtfsEventLogCorruption(a1, *((_DWORD *)P + 6), *((_DWORD *)P + 10));
    v6 = *((_DWORD *)P + 4);
  }
  if ( (v6 & 2) != 0 && NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCorruption(a1, v4, (_DWORD)P, *((_DWORD *)P + 5), *((_DWORD *)P + 6), *((_QWORD *)P + 4));
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(v4 + 2152));
  NtfsUninitializeCorruptionReference(P);
  ExFreePoolWithTag(P, 0);
}
