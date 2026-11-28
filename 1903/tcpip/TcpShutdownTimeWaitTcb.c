/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1C003EF88
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009EE44 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C003F1AC (TcpRemoveTimewaitTcbTuple.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014693C (TcpCleanupTimeWaitTcb.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Blink; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v4; // rax
  __int16 Signature; // r15
  __int16 v6; // si
  __int64 v7; // rcx
  char *v8; // rbx
  PKSPIN_LOCK v9; // r14
  __int16 v10; // r15
  __int16 v11; // si
  char *v12; // rbx
  PKSPIN_LOCK v13; // r14
  __int64 LockArray_high; // rdx
  _LIST_ENTRY *v15; // rax
  PKSPIN_LOCK v16; // r14
  PKSPIN_LOCK v17; // r14
  int NextExpirationTimerWheelTick; // esi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  _QWORD Argument2[7]; // [rsp+38h] [rbp-38h] BYREF
  char v21; // [rsp+A0h] [rbp+30h] BYREF

  Blink = Entry[3].Linkage.Blink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(Argument2, 0, 0x30uLL);
  Flink = Blink[1].Flink;
  v4 = Entry[2].Linkage.Flink;
  HIDWORD(Argument2[0]) = 11;
  LOWORD(Argument2[0]) = v4[1].Blink;
  LODWORD(Argument2[1]) = 1;
  Argument2[2] = Flink->Flink;
  Argument2[3] = (char *)Entry + 88;
  LODWORD(Argument2[4]) = *(_DWORD *)((char *)&Entry[3].Linkage.Flink + 2);
  HIDWORD(Argument2[4]) = Flink->Blink;
  LODWORD(Argument2[5]) = HIDWORD(Entry[4].Linkage.Blink);
  HIDWORD(Argument2[5]) = Blink->Blink->Blink;
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  Signature = Entry[1].Signature;
  v6 = PartitionMask;
  v7 = (unsigned __int16)(PartitionMask & Signature);
  BYTE5(Entry[2].Signature) = 0;
  v8 = (char *)PartitionTable + 192 * v7;
  v9 = *(PKSPIN_LOCK *)v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
  while ( *((_DWORD *)v9 + 2) )
    ;
  while ( v6 != PartitionMask )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v6 = PartitionMask;
    v8 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & Signature);
    v16 = *(PKSPIN_LOCK *)v8;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
    while ( *((_DWORD *)v16 + 2) )
      ;
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 2) + 40LL), Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v10 = Entry->Signature;
  v11 = PartitionMask;
  v12 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v10);
  v13 = *(PKSPIN_LOCK *)v12;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v12, &LockHandle);
  while ( *((_DWORD *)v13 + 2) )
    ;
  while ( v11 != PartitionMask )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v11 = PartitionMask;
    v12 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v10);
    v17 = *(PKSPIN_LOCK *)v12;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v12, &LockHandle);
    while ( *((_DWORD *)v17 + 2) )
      ;
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v12 + 1) + 40LL), Entry, 0LL);
  TcpRemoveTimewaitTcbTuple(Entry, v12);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = Entry[2].Linkage.Flink;
  v21 = 0;
  --HIDWORD(v15[8].Flink[8 * LockArray_high + 3].Flink);
  RtlCleanupTimerWheelEntry(*((_QWORD *)v12 + 8) + 1592LL, &Entry[5].Linkage.Blink, &v21);
  if ( v21 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v12 + 8) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v12 + 8) + 1592LL) )
      RtlSuspendTimerWheel(*((_QWORD *)v12 + 8) + 1592LL);
    TcpPartitionUpdateNextExpirationTick((__int64)v12, NextExpirationTimerWheelTick);
  }
  if ( !LODWORD(Entry[2].Signature) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[2].Signature, 0xFFFFFFFF) == 1 )
    TcpCleanupTimeWaitTcb(Entry);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
