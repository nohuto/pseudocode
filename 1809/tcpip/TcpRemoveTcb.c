/*
 * XREFs of TcpRemoveTcb @ 0x1C013A5F8
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     AleNotifyEndpointDeactivate @ 0x1C003C6F8 (AleNotifyEndpointDeactivate.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     WfpAleDisableWaitRef @ 0x1C00AA640 (WfpAleDisableWaitRef.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0138CD0 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, PKSPIN_LOCK *a2, char a3)
{
  __int64 v6; // rcx
  PKSPIN_LOCK *v7; // rsi
  __int64 v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v10; // [rsp+38h] [rbp-20h] BYREF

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
    if ( (*(_DWORD *)(a1 + 692) & 0x10) != 0 )
      TcpDropSynRcvdFromPartition(
        (__int64)v7,
        (*(_DWORD *)(a1 + 692) & 0x20) != 0,
        (*(_WORD *)(a1 + 122) & 0x1000) != 0);
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v8 = *(_QWORD *)(a1 + 744);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v8, a1, 3) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &v10);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        WfpAleDisableWaitRef(v8 + 104);
        KeReleaseInStackQueuedSpinLock(&v10);
      }
    }
  }
}
