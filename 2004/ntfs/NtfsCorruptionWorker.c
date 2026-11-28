/*
 * XREFs of NtfsCorruptionWorker @ 0x1C0200CD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillVcbVolumeName @ 0x1C010C578 (NtfsFillVcbVolumeName.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194C04 (NtfsFillVcbVolumeGuid.c)
 *     NtfsEventLogCorruption @ 0x1C0201308 (NtfsEventLogCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0204718 (NtfsUninitializeCorruptionReference.c)
 *     NtfsTelemetryCorruption @ 0x1C0253B48 (NtfsTelemetryCorruption.c)
 */

void __fastcall NtfsCorruptionWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  char v5; // r14
  int v6; // eax

  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsFillVcbVolumeName(a1, v4, 0);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v4 + 2168)) )
  {
    NtfsAcquireSharedVcb(a1, v4, 1);
    v5 = 1;
  }
  v6 = *(_DWORD *)(a2 + 16);
  if ( (v6 & 1) != 0 )
  {
    NtfsEventLogCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 40));
    v6 = *(_DWORD *)(a2 + 16);
  }
  if ( (v6 & 2) != 0 && NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  if ( v5 )
    NtfsReleaseVcb(a1, v4);
  NtfsUninitializeCorruptionReference(a2);
  ExFreePoolWithTag((PVOID)a2, 0);
}
