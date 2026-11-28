/*
 * XREFs of FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C01510E0
 * Callers:
 *     NtfsDeletePerVolumeTelemetry @ 0x1C015103C (NtfsDeletePerVolumeTelemetry.c)
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C015E628 (FsLibInitializeTelemetryVolumeIoPerfData.c)
 * Callees:
 *     FsLibFreeTelemetryPerfData @ 0x1C015114C (FsLibFreeTelemetryPerfData.c)
 */

void __fastcall FsLibCleanupTelemetryVolumeIoPerfData(__int64 a1)
{
  unsigned __int16 i; // di
  void *v3; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0; i < *(_WORD *)(a1 + 8); ++i )
      FsLibFreeTelemetryPerfData(*(_QWORD *)a1 + 32LL * i);
  }
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
}
