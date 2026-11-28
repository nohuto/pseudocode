/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C0114710
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000A9A4 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0113AD8 (NtfsTelemetrySendVolumePerfData.c)
 *     TxfCheckpointTimerWork @ 0x1C0114150 (TxfCheckpointTimerWork.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0154E44 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0159E48 (NtfsTelemetryVolumeInfo.c)
 *     NtfsPostSpecial @ 0x1C01A18AC (NtfsPostSpecial.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0255EF8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0256110 (NtfsTelemetryPeriodicIoFailureSummary.c)
 */

void __fastcall NtfsCheckpointAllVolumesWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // r8d
  __int64 v7; // rbx

  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetrySendVolumePerfData(a1, a2, v6);
    if ( byte_1C0095EC9 && NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryPeriodicIoFailureSummary(a1, a2);
    if ( byte_1C0095ECA && NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryPeriodicDeleteFileSummary(a1, a2);
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v7 = MEMORY[0xFFFFF78000000014];
      if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 && MEMORY[0xFFFFF78000000014] - 864000000000LL > *(_QWORD *)(a2 + 8344) )
      {
        NtfsPostSpecial(a1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
        *(_QWORD *)(a2 + 8344) = v7;
      }
      if ( byte_1C0095EC8 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(a1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo(a1, a2);
      }
      *(_DWORD *)(a1 + 16) &= ~0x4000000u;
      NtfsCheckpointVolume(a1, a2, 0, 0, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 572) & 0x24) == 0 || (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction(a1);
      if ( !TxfSkipStart && (dword_1C0096350 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      NtfsPurgeFileRecordCache(a1);
    }
  }
}
