/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C00BA790
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00B3BF4 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00B54DC (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00B9904 (NtfsTelemetrySendVolumePerfData.c)
 *     TxfCheckpointTimerWork @ 0x1C00BA05C (TxfCheckpointTimerWork.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C015A8F8 (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 */

void __fastcall NtfsCheckpointAllVolumesWorker(_DWORD *Context1, __int64 a2, _BYTE *a3)
{
  int v6; // r8d
  __int64 v7; // rbx

  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetrySendVolumePerfData((__int64)Context1, a2, v6);
    if ( byte_1C008F741 && NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryPeriodicIoFailureSummary(Context1, a2);
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v7 = MEMORY[0xFFFFF78000000014];
      if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 && MEMORY[0xFFFFF78000000014] - 864000000000LL > *(_QWORD *)(a2 + 8224) )
      {
        NtfsPostSpecial((_DWORD)Context1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
        *(_QWORD *)(a2 + 8224) = v7;
      }
      if ( byte_1C008F740 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo((__int64)Context1, a2);
      }
      Context1[4] &= ~0x4000000u;
      NtfsCheckpointVolume(Context1, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 564) & 0x24) == 0 || (Context1[4] & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction(Context1);
      if ( !TxfSkipStart && (dword_1C008F250 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      NtfsPurgeFileRecordCache((__int64)Context1);
    }
  }
}
