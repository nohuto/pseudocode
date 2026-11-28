/*
 * XREFs of NtfsCorruptionWorker @ 0x1C01D8FF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1C015F1E8 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015F33C (NtfsFillVcbVolumeGuid.c)
 *     NtfsEventLogCorruption @ 0x1C01D962C (NtfsEventLogCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01DCAD4 (NtfsUninitializeCorruptionReference.c)
 *     NtfsTelemetryCorruption @ 0x1C022A744 (NtfsTelemetryCorruption.c)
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
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v4 + 2160)) )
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
    ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
  NtfsUninitializeCorruptionReference(a2);
  ExFreePoolWithTag((PVOID)a2, 0);
}
