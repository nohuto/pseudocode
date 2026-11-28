/*
 * XREFs of FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C01684A4
 * Callers:
 *     NtfsDeletePerVolumeTelemetry @ 0x1C01683A4 (NtfsDeletePerVolumeTelemetry.c)
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C01929AC (FsLibInitializeTelemetryVolumeIoPerfData.c)
 * Callees:
 *     FsLibFreeTelemetryPerfData @ 0x1C0168510 (FsLibFreeTelemetryPerfData.c)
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
