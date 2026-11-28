/*
 * XREFs of TcpRemoveTcb @ 0x1C00F627C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C00F54D0 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     AleNotifyEndpointDeactivate @ 0x1C00664E4 (AleNotifyEndpointDeactivate.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     WfpAleDisableWaitRef @ 0x1C0078AD0 (WfpAleDisableWaitRef.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00F4634 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, PKSPIN_LOCK *a2, char a3)
{
  __int64 v6; // rcx
  PKSPIN_LOCK *v7; // rsi
  __int16 v8; // ax
  char v9; // r8
  __int64 v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+38h] [rbp-20h] BYREF

  *(_DWORD *)(a1 + 116) &= ~4u;
  if ( a2 )
  {
    v7 = a2;
  }
  else
  {
    if ( a3 )
      v6 = *(_QWORD *)(a1 + 80);
    else
      v6 = *(_QWORD *)(a1 + 56);
    v7 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle);
  }
  if ( a3 )
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
  }
  else
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    if ( (*(_DWORD *)(a1 + 620) & 0x20) != 0 )
    {
      v8 = (*(_WORD *)(a1 + 122) >> 1) & 0x1F;
      v9 = v8 == 1 || (unsigned __int16)(v8 - 12) <= 1u;
      TcpDropSynRcvdFromPartition((__int64)v7, (*(_DWORD *)(a1 + 620) & 0x40) != 0, v9);
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v10 = *(_QWORD *)(a1 + 672);
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v10, a1, 3) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &v12);
        while ( *(_DWORD *)(v10 + 8) )
          ;
        WfpAleDisableWaitRef(v10 + 104);
        KeReleaseInStackQueuedSpinLock(&v12);
      }
    }
  }
}
