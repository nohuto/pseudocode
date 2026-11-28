/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C00FD9D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00FCD98 (NtfsTelemetrySendVolumePerfData.c)
 *     TxfCheckpointTimerWork @ 0x1C00FD410 (TxfCheckpointTimerWork.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012EC1C (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0155AF4 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0256588 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C02567A0 (NtfsTelemetryPeriodicIoFailureSummary.c)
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
      *(_DWORD *)(a1 + 12) &= ~0x4000000u;
      NtfsCheckpointVolume(a1, a2, 0, 0, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 572) & 0x24) == 0 || (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction(a1);
      if ( !TxfSkipStart && (dword_1C0096350 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      NtfsPurgeFileRecordCache(a1);
    }
  }
}
