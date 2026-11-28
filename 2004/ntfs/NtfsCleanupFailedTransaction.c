/*
 * XREFs of NtfsCleanupFailedTransaction @ 0x1C0230DB0
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0014E40 (NtfsPrePostIrpInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029120 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048BA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsCommonClose @ 0x1C00E5580 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01144A0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsFreeRestartTableIndex @ 0x1C0008308 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033248 (NtfsReleaseStorageReserveTable.c)
 *     NtfsUpdateScbSnapshots @ 0x1C010E7F0 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01F5E00 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessNewLengthQueue @ 0x1C02538C4 (NtfsProcessNewLengthQueue.c)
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
