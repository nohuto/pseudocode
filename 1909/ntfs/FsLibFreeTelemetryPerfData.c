/*
 * XREFs of FsLibFreeTelemetryPerfData @ 0x1C015114C
 * Callers:
 *     FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C01510E0 (FsLibCleanupTelemetryVolumeIoPerfData.c)
 *     FsLibInitializeTelemetryPerfData @ 0x1C015E700 (FsLibInitializeTelemetryPerfData.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibFreeTelemetryPerfData(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 8), 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 16), 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  *(_QWORD *)(a1 + 24) = 0LL;
}
