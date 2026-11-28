/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00A3C0C (NtfsTelemetryPeriodicVolume.c)
 *     TxfCheckpointTimerWork @ 0x1C00ADD68 (TxfCheckpointTimerWork.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00ADED0 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00AE498 (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C013A360 (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 */

char __fastcall NtfsCheckpointAllVolumesWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // eax
  __int64 v7; // rbx

  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 1) != 0 )
  {
    LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
    if ( (_BYTE)v6 )
      LOBYTE(v6) = NtfsTelemetrySendVolumePerfData(a1, a2);
    if ( byte_1C0087661 )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicIoFailureSummary(a1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v7 = MEMORY[0xFFFFF78000000014];
      if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 && MEMORY[0xFFFFF78000000014] - 864000000000LL > *(_QWORD *)(a2 + 7944) )
      {
        NtfsPostSpecial(a1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
        *(_QWORD *)(a2 + 7944) = v7;
      }
      if ( byte_1C0087660 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo(a1, a2);
      }
      *(_DWORD *)(a1 + 12) &= ~0x4000000u;
      NtfsCheckpointVolume(a1, a2, 0, 0, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 556) & 0x24) == 0 || (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction(a1);
      if ( !TxfSkipStart && (dword_1C0087210 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      LOBYTE(v6) = NtfsPurgeFileRecordCache(a1);
    }
  }
  return v6;
}
