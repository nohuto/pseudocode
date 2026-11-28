/*
 * XREFs of NtfsCleanupFailedTransaction @ 0x1C0231E70
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C00089B8 (NtfsPrePostIrpInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048D30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsCommonClose @ 0x1C00E5B00 (NtfsCommonClose.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C015F530 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E24C (NtfsFreeRestartTableIndex.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C00332F0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0159C58 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01F6EC0 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessNewLengthQueue @ 0x1C0254B44 (NtfsProcessNewLengthQueue.c)
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1, __int64 a2)
{
  char *v3; // r14
  char *i; // rsi
  __int64 v5; // r15
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v3 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
    if ( *(_QWORD *)(a1 + 160) != a1 + 160 )
      NtfsDeallocateRecordsComplete(a1);
    *(_QWORD *)(a1 + 176) = 0LL;
    NtfsUpdateScbSnapshots(a1);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  for ( i = (char *)(a1 + 224); ; i = *(char **)i )
  {
    v5 = *((_QWORD *)i + 1);
    if ( v5 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      v6 = *((_DWORD *)i + 6);
      if ( (v6 & 0x3000) != 0 )
      {
        *(_DWORD *)(v5 + 4) &= ~0x4000u;
        v6 = *((_DWORD *)i + 6);
      }
      *(_DWORD *)(*(_QWORD *)(v5 + 288) + 248LL) &= ~v6;
      v7 = *(_QWORD *)(v5 + 288);
      if ( *(_DWORD *)(v7 + 248) )
        *(_DWORD *)(v7 + 252) |= *((_DWORD *)i + 7);
      else
        *(_DWORD *)(v7 + 252) = 0;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( i == (char *)(a1 + 224) )
      {
        *(_OWORD *)(i + 8) = 0LL;
        *(_OWORD *)(i + 24) = 0LL;
      }
      else
      {
        *(_QWORD *)v3 = *(_QWORD *)i;
        ExFreePoolWithTag(i, 0);
        i = v3;
      }
    }
    if ( !*(_QWORD *)i )
      break;
    v3 = i;
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      LOBYTE(a2) = 1;
      NtfsProcessNewLengthQueue(a1, a2);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 1064LL), 1u);
    NtfsFreeRestartTableIndex(*(_QWORD *)(a1 + 96) + 1064LL, *(_DWORD *)(a1 + 24));
    v8 = *(_QWORD *)(a1 + 96);
    if ( !*(_WORD *)(*(_QWORD *)(v8 + 1272) + 4LL) )
    {
      KeSetEvent((PRKEVENT)(v8 + 5376), 0, 0);
      v8 = *(_QWORD *)(a1 + 96);
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 1064));
    *(_DWORD *)(a1 + 24) = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      NtfsReleaseStorageReserveTable(v9, *(_QWORD *)(a1 + 96));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
  }
  *(_DWORD *)(a1 + 20) = 0;
}
