/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1C00441B8
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1C01B04B0 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     TxfSeekNextRm @ 0x1C00CBB84 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00CBC08 (TxfSeekFirstRM.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01FBA08 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // r15
  struct _FAST_MUTEX *v10; // rcx
  int v11; // r8d
  int v12; // r9d
  int v13; // esi
  int v14; // eax
  bool v15; // [rsp+41h] [rbp-57h]
  int v16; // [rsp+48h] [rbp-50h]
  KPRIORITY Priority; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+20h]

  v16 = 0;
  v15 = 0;
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v19 = v4;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
    return 0LL;
  NtfsAcquireCheckpointSynchronization(a1, v4, 18);
  LOBYTE(v6) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v6);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsFlushVolume(a1, v4, 5LL);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v15 = Priority != 16;
    NtfsAcquireAllFiles(a1, v4, 63LL);
    *a2 = 1;
    if ( *(_QWORD *)(v4 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 1976));
        v9 = *(_QWORD *)(v4 + 1960);
        v10 = (struct _FAST_MUTEX *)(v4 + 1976);
        if ( v9 == v4 + 1960 )
          break;
        ExReleaseFastMutex(v10);
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v9 - 24), 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExReleaseFastMutex(v10);
    }
    _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x200u);
    *(_DWORD *)(a1 + 352) = 10;
    LOBYTE(v8) = 1;
    LOBYTE(v7) = 1;
    NtfsCheckpointVolume(a1, v4, v7, v8, 0, 0, *(_QWORD *)(v4 + 808));
    NtfsCommitCurrentTransaction(a1);
    TxfSeekFirstRM(v4, &P);
    v13 = 0;
    while ( P )
    {
      v14 = TxfFreezeRmForSnapshot(a1);
      v13 = v14;
      v16 = v14;
      if ( v14 == -1072103419 )
      {
        v13 = 0;
        v16 = 0;
      }
      else if ( v14 )
      {
        break;
      }
      TxfSeekNextRm(&P);
    }
    if ( v13 >= 0 )
    {
      *(_DWORD *)(a1 + 352) = 10;
      LOBYTE(v12) = 1;
      LOBYTE(v11) = 1;
      NtfsCheckpointVolume(a1, v4, v11, v12, 0, 4, *(_QWORD *)(v4 + 808));
      NtfsCommitCurrentTransaction(a1);
    }
    _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFDFF);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1445915LL);
    v16 = -1073741202;
  }
  if ( NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 1446079LL);
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(P);
  }
  NtfsReleaseCheckpointSynchronization(a1, v4, 19);
  if ( v16 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(a1, v4, 62LL);
      *a2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v4 + 2152));
  }
  else
  {
    NtfsReleaseAllFiles(a1, v4, 8LL);
  }
  if ( v15 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids, v4);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids, v4);
  }
  return (unsigned int)v16;
}
