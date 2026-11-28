/*
 * XREFs of NtfsCleanupFailedTransaction @ 0x1C01FA434
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0013648 (NtfsPrePostIrpInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0044AF0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01FA0C0 (NtfsCheckpointForLogFileFullCallout.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFreeRestartTableIndex @ 0x1C000C5E4 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsProcessNewLengthQueue @ 0x1C00E85D4 (NtfsProcessNewLengthQueue.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0128E0C (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01BC254 (NtfsDeallocateRecordsComplete.c)
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1)
{
  _QWORD *v2; // r14
  _QWORD *i; // rsi
  __int64 v4; // r15
  int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
  {
    *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
      NtfsDeallocateRecordsComplete((_QWORD *)a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    NtfsUpdateScbSnapshots(a1);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  for ( i = (_QWORD *)(a1 + 192); ; i = (_QWORD *)*i )
  {
    v4 = i[1];
    if ( v4 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
      v5 = *((_DWORD *)i + 6);
      if ( (v5 & 0x3000) != 0 )
      {
        *(_DWORD *)(v4 + 4) &= ~0x4000u;
        v5 = *((_DWORD *)i + 6);
      }
      *(_DWORD *)(*(_QWORD *)(v4 + 288) + 248LL) &= ~v5;
      v6 = *(_QWORD *)(v4 + 288);
      if ( *(_DWORD *)(v6 + 248) )
        *(_DWORD *)(v6 + 252) |= *((_DWORD *)i + 7);
      else
        *(_DWORD *)(v6 + 252) = 0;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
      if ( i == (_QWORD *)(a1 + 192) )
      {
        memset(i + 1, 0, 0x20uLL);
      }
      else
      {
        *v2 = *i;
        ExFreePoolWithTag(i, 0);
        i = v2;
      }
    }
    if ( !*i )
      break;
    v2 = i;
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
      NtfsProcessNewLengthQueue(a1, 1);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 1048LL), 1u);
    NtfsFreeRestartTableIndex(*(_QWORD *)(a1 + 64) + 1048LL, *(_DWORD *)(a1 + 20));
    v7 = *(_QWORD *)(a1 + 64);
    if ( !*(_WORD *)(*(_QWORD *)(v7 + 1256) + 4LL) )
    {
      KeSetEvent((PRKEVENT)(v7 + 5288), 0, 0);
      v7 = *(_QWORD *)(a1 + 64);
    }
    ExReleaseResourceLite((PERESOURCE)(v7 + 1048));
    *(_DWORD *)(a1 + 20) = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 72LL) + 168LL), 0);
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
  }
  *(_DWORD *)(a1 + 16) = 0;
}
