/*
 * XREFs of NtfsDeletePerVolumeTelemetry @ 0x1C0125E7C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C012569C (NtfsDeleteVcb.c)
 * Callees:
 *     FsLibTelemetryResetIoFailureTable @ 0x1C0117338 (FsLibTelemetryResetIoFailureTable.c)
 *     FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C0125F10 (FsLibCleanupTelemetryVolumeIoPerfData.c)
 */

__int64 __fastcall NtfsDeletePerVolumeTelemetry(_QWORD *a1)
{
  volatile __int64 *v1; // rbx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v1 = a1 + 1134;
  FsLibTelemetryResetIoFailureTable((__int64)(a1 + 1134));
  v3 = (void *)_InterlockedExchange64(v1, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)a1[1147];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    a1[1147] = 0LL;
  }
  v5 = (void *)a1[1148];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[1148] = 0LL;
  }
  if ( a1[1011] )
    _InterlockedDecrement(&dword_1C0086A5C);
  return FsLibCleanupTelemetryVolumeIoPerfData();
}
