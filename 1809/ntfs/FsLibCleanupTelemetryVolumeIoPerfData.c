/*
 * XREFs of FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C0135418
 * Callers:
 *     NtfsDeletePerVolumeTelemetry @ 0x1C0135374 (NtfsDeletePerVolumeTelemetry.c)
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C0184528 (FsLibInitializeTelemetryVolumeIoPerfData.c)
 * Callees:
 *     FsLibFreeTelemetryPerfData @ 0x1C0257F8C (FsLibFreeTelemetryPerfData.c)
 */

void __fastcall FsLibCleanupTelemetryVolumeIoPerfData(__int64 a1)
{
  void *v2; // rcx
  unsigned __int16 i; // di

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0; i < *(_WORD *)(a1 + 8); ++i )
      FsLibFreeTelemetryPerfData(*(_QWORD *)a1 + 32LL * i);
  }
  v2 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
