/*
 * XREFs of NtfsCleanupFailedTransaction @ 0x1C01D8F8C
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0040C60 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01D8C40 (NtfsCheckpointForLogFileFullCallout.c)
 * Callees:
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BE858 (NtfsUpdateScbSnapshots.c)
 *     NtfsProcessNewLengthQueue @ 0x1C00CAE18 (NtfsProcessNewLengthQueue.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01A0DA8 (NtfsDeallocateRecordsComplete.c)
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r14
  _QWORD *i; // rsi
  __int64 v5; // r15
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
      NtfsDeallocateRecordsComplete(a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    NtfsUpdateScbSnapshots(a1, a2);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  for ( i = (_QWORD *)(a1 + 192); ; i = (_QWORD *)*i )
  {
    v5 = i[1];
    if ( v5 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      v6 = *((_DWORD *)i + 6);
      if ( (v6 & 0x3000) != 0 )
      {
        *(_DWORD *)(v5 + 4) &= ~0x4000u;
        v6 = *((_DWORD *)i + 6);
      }
      *(_DWORD *)(*(_QWORD *)(v5 + 272) + 248LL) &= ~v6;
      v7 = *(_QWORD *)(v5 + 272);
      if ( *(_DWORD *)(v7 + 248) )
        *(_DWORD *)(v7 + 252) |= *((_DWORD *)i + 7);
      else
        *(_DWORD *)(v7 + 252) = 0;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      if ( i == (_QWORD *)(a1 + 192) )
      {
        memset(i + 1, 0, 0x20uLL);
      }
      else
      {
        *v3 = *i;
        ExFreePoolWithTag(i, 0);
        i = v3;
      }
    }
    if ( !*i )
      break;
    v3 = i;
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
      NtfsProcessNewLengthQueue(a1, 1);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 1048LL), 1u);
    NtfsFreeRestartTableIndex(*(_QWORD *)(a1 + 64) + 1048LL, *(_DWORD *)(a1 + 24));
    v8 = *(_QWORD *)(a1 + 64);
    if ( !*(_WORD *)(*(_QWORD *)(v8 + 1256) + 4LL) )
    {
      KeSetEvent((PRKEVENT)(v8 + 5008), 0, 0);
      v8 = *(_QWORD *)(a1 + 64);
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 1048));
    *(_DWORD *)(a1 + 24) = 0;
  }
  *(_DWORD *)(a1 + 20) = 0;
}
