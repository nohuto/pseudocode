/*
 * XREFs of TcpShutdownSynTcb @ 0x1C0110C10
 * Callers:
 *     TcpCloseSynTcb @ 0x1C010FA0C (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C01109D0 (TcpReplaceSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009DB08 (TcpDropSynRcvdFromPartition.c)
 *     TcpInvokeCcb @ 0x1C01038C0 (TcpInvokeCcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010F8F8 (TcpCleanupTimerSynTcb.c)
 */

char __fastcall TcpShutdownSynTcb(__int64 a1, __int64 a2, char a3)
{
  char v3; // bp
  char v6; // al
  PKSPIN_LOCK *v7; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a1 + 128);
  *(_BYTE *)(a1 + 128) = 0;
  v6 = *(_BYTE *)(a1 + 130);
  if ( (v6 & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v3 == 2 && !a3 )
    {
      TcpInvokeCcb(
        *(_WORD *)(*(_QWORD *)(a1 + 72) + 24LL),
        4,
        1,
        *(_QWORD *)(a1 + 80),
        a1 + 104,
        *(_WORD *)(a1 + 124),
        *(_WORD *)(a1 + 126),
        *(_DWORD *)(a1 + 120));
      v6 = *(_BYTE *)(a1 + 130);
    }
    *(_BYTE *)(a1 + 130) = v6 & 0xFE;
    if ( a2 )
      v7 = (PKSPIN_LOCK *)a2;
    else
      v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
    v8 = (_RTL_DYNAMIC_HASH_TABLE *)v7[1];
    v9 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16);
    if ( v3 == 1 )
    {
      RtlRemoveEntryHashTable(v8 + 2, v9, 0LL);
    }
    else
    {
      RtlRemoveEntryHashTable(v8 + 3, v9, 0LL);
      TcpDropSynRcvdFromPartition((__int64)v7, *(_BYTE *)(a1 + 131) & 1, 0);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return TcpCleanupTimerSynTcb(a1, a2);
}
