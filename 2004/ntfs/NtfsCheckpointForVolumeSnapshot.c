/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1C004AFE4
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1C02064A0 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0007160 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0012BF8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0043D14 (WPP_SF_q.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireAllFiles @ 0x1C0105BA0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C010702C (NtfsReleaseAllFiles.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     TxfSeekNextRm @ 0x1C012D7E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C012D878 (TxfSeekFirstRM.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6AC (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0258DC8 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  PVOID v7; // rcx
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // r14
  struct _FAST_MUTEX *v11; // rcx
  int v12; // r8d
  int v13; // r9d
  int v14; // esi
  unsigned int v15; // eax
  bool v16; // [rsp+41h] [rbp-57h]
  unsigned int v17; // [rsp+48h] [rbp-50h]
  KPRIORITY Priority; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+20h]

  v17 = 0;
  Priority = 0;
  v16 = 0;
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v20 = v4;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
    return 0LL;
  NtfsAcquireCheckpointSynchronization(a1, v4, 18);
  LOBYTE(v6) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v6);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsFlushVolume(a1, v4, 5LL);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v16 = Priority != 16;
    NtfsAcquireAllFiles(a1, v4, 63LL);
    *a2 = 1;
    if ( *(_QWORD *)(v4 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 1992));
        v10 = *(_QWORD *)(v4 + 1976);
        v11 = (struct _FAST_MUTEX *)(v4 + 1992);
        if ( v10 == v4 + 1976 )
          break;
        ExReleaseFastMutex(v11);
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v10 - 24), 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExReleaseFastMutex(v11);
    }
    if ( (*(_DWORD *)(v4 + 4) & 0x200) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x200u);
    *(_DWORD *)(a1 + 384) = 10;
    LOBYTE(v9) = 1;
    LOBYTE(v8) = 1;
    NtfsCheckpointVolume(a1, v4, v8, v9, 0, 0, *(_QWORD *)(v4 + 824));
    NtfsCommitCurrentTransaction(a1);
    TxfSeekFirstRM(v4, &P);
    v14 = 0;
    while ( P )
    {
      v15 = TxfFreezeRmForSnapshot(a1);
      v14 = v15;
      v17 = v15;
      if ( v15 == -1072103419 )
      {
        v14 = 0;
        v17 = 0;
      }
      else if ( v15 )
      {
        break;
      }
      TxfSeekNextRm(&P);
    }
    if ( v14 >= 0 )
    {
      *(_DWORD *)(a1 + 384) = 10;
      LOBYTE(v13) = 1;
      LOBYTE(v12) = 1;
      NtfsCheckpointVolume(a1, v4, v12, v13, 0, 4, *(_QWORD *)(v4 + 824));
      NtfsCommitCurrentTransaction(a1);
    }
    if ( (*(_DWORD *)(v4 + 4) & 0x200) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFDFF);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1445955LL);
    v17 = -1073741202;
  }
  if ( NtfsStatusDebugFlags
    && v17 != 294
    && v17
    && v17 - 298 > 1
    && v17 < 0xFFFFFFED
    && v17 != -1073741608
    && v17 != -1073741802
    && v17 + 2147483643 > 1
    && v17 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v17, 1446119LL);
  }
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    v7 = P;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(P);
  }
  NtfsReleaseCheckpointSynchronization((__int64)v7, v4, 19);
  if ( (v17 & 0x80000000) != 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(a1, v4, 62LL);
      *a2 = 0;
    }
    NtfsReleaseVcb(a1, v4);
  }
  else
  {
    NtfsReleaseAllFiles(a1, v4, 8LL);
  }
  if ( v16 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids, v4);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids, v4);
  }
  return v17;
}
