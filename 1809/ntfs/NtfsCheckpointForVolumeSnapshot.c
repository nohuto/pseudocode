/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1C004824C
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     TxfSeekNextRm @ 0x1C00E4B78 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00E4C08 (TxfSeekFirstRM.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C01424A4 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0144C0C (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0223CAC (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(_QWORD *Context1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  PVOID v7; // rcx
  struct _FAST_MUTEX *v8; // rcx
  int v9; // esi
  int v10; // eax
  bool v11; // [rsp+41h] [rbp-57h]
  int v12; // [rsp+48h] [rbp-50h]
  KPRIORITY Priority; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+20h]

  v12 = 0;
  v11 = 0;
  P = 0LL;
  v4 = Context1[8];
  v15 = v4;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
    return 0LL;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v6) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v6);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsFlushVolume(Context1, v4, 5LL);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v11 = Priority != 16;
    NtfsAcquireAllFiles(Context1, v4, 63LL);
    *a2 = 1;
    if ( *(_QWORD *)(v4 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 1976));
        v8 = (struct _FAST_MUTEX *)(v4 + 1976);
        if ( *(_QWORD *)(v4 + 1960) == v4 + 1960 )
          break;
        ExReleaseFastMutex(v8);
        NtfsPostUsnChangeWithOverrideOption((_DWORD)Context1, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(Context1);
        NtfsCheckpointCurrentTransaction(Context1);
      }
      ExReleaseFastMutex(v8);
    }
    if ( (*(_DWORD *)(v4 + 4) & 0x200) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x200u);
    *((_DWORD *)Context1 + 88) = 10;
    NtfsCheckpointVolume(Context1, 0, 0, *(_QWORD *)(v4 + 808));
    NtfsCommitCurrentTransaction(Context1);
    TxfSeekFirstRM(v4, &P);
    v9 = 0;
    while ( P )
    {
      v10 = TxfFreezeRmForSnapshot((int)Context1);
      v9 = v10;
      v12 = v10;
      if ( v10 == -1072103419 )
      {
        v9 = 0;
        v12 = 0;
      }
      else if ( v10 )
      {
        break;
      }
      TxfSeekNextRm(&P);
    }
    if ( v9 >= 0 )
    {
      *((_DWORD *)Context1 + 88) = 10;
      NtfsCheckpointVolume(Context1, 0, 4, *(_QWORD *)(v4 + 808));
      NtfsCommitCurrentTransaction(Context1);
    }
    if ( (*(_DWORD *)(v4 + 4) & 0x200) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFDFF);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1446065LL);
    v12 = -1073741202;
  }
  if ( NtfsStatusDebugFlags && v12 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, 1446229LL);
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    v7 = P;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(P);
  }
  NtfsReleaseCheckpointSynchronization((__int64)v7, v4, 19);
  if ( v12 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(Context1, v4, 62LL);
      *a2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v4 + 2152));
  }
  else
  {
    NtfsReleaseAllFiles(Context1, v4, 8LL);
  }
  if ( v11 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids, v4);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids, v4);
  }
  return (unsigned int)v12;
}
