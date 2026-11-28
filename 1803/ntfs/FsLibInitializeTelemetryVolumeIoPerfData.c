/*
 * XREFs of FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C013E70C
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x1C013F4B4 (NtfsInitializePerVolumeTelemetry.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C0125F10 (FsLibCleanupTelemetryVolumeIoPerfData.c)
 *     FsLibInitializeTelemetryPerfData @ 0x1C013E7DC (FsLibInitializeTelemetryPerfData.c)
 */

char __fastcall FsLibInitializeTelemetryVolumeIoPerfData(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  int v3; // eax
  SIZE_T v7; // rdi
  PVOID PoolWithTag; // rax
  unsigned __int16 v9; // di

  v3 = *(unsigned __int16 *)(a1 + 12);
  *(_WORD *)(a2 + 8) = v3;
  *(_WORD *)(a2 + 10) = a3;
  v7 = (unsigned int)(32 * v3);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v7, 0x6554744Eu);
  *(_QWORD *)a2 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v7);
    v9 = 0;
    if ( !*(_WORD *)(a2 + 8) )
      return 1;
    while ( (unsigned __int8)FsLibInitializeTelemetryPerfData(
                               *(_QWORD *)a2 + 32LL * v9,
                               *(_QWORD *)a1 + 80LL * (a3 * *(unsigned __int16 *)(a1 + 12) + v9)) )
    {
      if ( ++v9 >= *(_WORD *)(a2 + 8) )
        return 1;
    }
  }
  FsLibCleanupTelemetryVolumeIoPerfData(a2);
  return 0;
}
