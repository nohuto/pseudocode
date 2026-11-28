/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1C005EB44
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009B590 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FD748 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0102FD8 (TcpFindConnectionTuple.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0110E30 (TcpCleanupTimeWaitTcb.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *Flink; // rax
  ULONG_PTR *p_Signature; // r12
  _LIST_ENTRY *v5; // rcx
  ULONG_PTR Signature; // r15
  __int16 v7; // r14
  unsigned __int64 v8; // rdx
  char *v9; // rbx
  PKSPIN_LOCK v10; // rsi
  ULONG_PTR v11; // r15
  __int16 v12; // r14
  char *v13; // rsi
  PKSPIN_LOCK v14; // rbx
  _LIST_ENTRY *v15; // rax
  PVOID v16; // rbx
  unsigned int v17; // r14d
  __int64 CompartmentUnderLock; // r14
  __int16 v19; // r15
  unsigned __int16 v20; // dx
  unsigned __int64 v21; // rax
  unsigned __int16 v22; // cx
  PKSPIN_LOCK v23; // rsi
  PKSPIN_LOCK v24; // rbx
  unsigned __int16 v25; // bx
  __int64 ConnectionTuple; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v27; // r14
  ADDRESS_FAMILY v28; // cx
  ADDRESS_FAMILY *v29; // r10
  UCHAR v30; // al
  int v31; // r8d
  __int64 v32; // r9
  __int64 v33; // r10
  unsigned int v34; // edx
  unsigned int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rbx
  int NextExpirationTimerWheelTick; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-98h]
  _WORD Argument2[2]; // [rsp+78h] [rbp-90h] BYREF
  int Argument2_4; // [rsp+7Ch] [rbp-8Ch]
  __int64 v44; // [rsp+80h] [rbp-88h]
  _LIST_ENTRY *v45; // [rsp+88h] [rbp-80h]
  ULONG_PTR *v46; // [rsp+90h] [rbp-78h]
  __int16 v47; // [rsp+98h] [rbp-70h]
  __int16 v48; // [rsp+9Ah] [rbp-6Eh]
  int v49; // [rsp+9Ch] [rbp-6Ch]
  int Blink_high; // [rsp+A0h] [rbp-68h]
  int v51; // [rsp+A4h] [rbp-64h]
  _BYTE v52[80]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v53[2]; // [rsp+F8h] [rbp-10h] BYREF

  Blink = Entry[3].Linkage.Blink;
  v44 = 1LL;
  v41 = 0LL;
  Flink = Entry[2].Linkage.Flink;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  Argument2_4 = 11;
  Argument2[1] = 0;
  p_Signature = &Entry[3].Signature;
  Argument2[0] = Flink[1].Blink;
  v5 = Blink[1].Flink;
  v45 = v5->Flink;
  v47 = WORD1(Entry[3].Linkage.Flink);
  v48 = WORD2(Entry[3].Linkage.Flink);
  v46 = p_Signature;
  v49 = (int)v5->Blink;
  Blink_high = HIDWORD(Entry[4].Linkage.Blink);
  v51 = (int)Blink->Blink->Blink;
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  Signature = Entry[1].Signature;
  v7 = PartitionCount;
  v8 = Signature % (unsigned __int16)PartitionCount;
  BYTE5(Entry[2].Signature) = 0;
  v9 = (char *)PartitionTable + 192 * v8;
  v10 = *(PKSPIN_LOCK *)v9;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  while ( *((_DWORD *)v10 + 2) )
    ;
  while ( v7 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    v7 = PartitionCount;
    v9 = (char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount);
    v23 = *(PKSPIN_LOCK *)v9;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v23 + 2) )
      ;
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 2) + 40LL), Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  v11 = Entry->Signature;
  v12 = PartitionCount;
  v13 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
  v14 = *(PKSPIN_LOCK *)v13;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v13, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  while ( *((_DWORD *)v14 + 2) )
    ;
  while ( v12 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    v12 = PartitionCount;
    v13 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
    v24 = *(PKSPIN_LOCK *)v13;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v13, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v24 + 2) )
      ;
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v13 + 1) + 40LL), Entry, 0LL);
  memset(v52, 0, sizeof(v52));
  v15 = Entry[5].Linkage.Flink;
  v16 = TcpCompartmentSet;
  LOBYTE(LockHandle.LockQueue.Next) = 0;
  HIDWORD(LockHandle.LockQueue.Next) = 0;
  v17 = (unsigned int)v15->Flink;
  if ( LODWORD(v15->Flink) == 1 )
  {
    CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
  }
  else
  {
    RtlAcquireScalableReadLock(
      (PKSPIN_LOCK)TcpCompartmentSet,
      (_DWORD *)&LockHandle.LockQueue.Next + 1,
      (KIRQL *)&LockHandle);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v16, v17, 0LL);
    RtlReleaseScalableReadLock((__int64)v16, HIDWORD(LockHandle.LockQueue.Next), (KIRQL)LockHandle.LockQueue.Next);
  }
  v19 = WORD1(Entry[3].Linkage.Flink);
  v20 = __ROR2__(v19, 8);
  v21 = *(unsigned int *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
  v22 = __ROR2__(v21, 8);
  if ( v22 )
  {
    if ( v20 >= v22 )
    {
      v21 = WORD1(v21);
      if ( v20 <= (unsigned __int16)(v22 + v21 - 1) )
      {
        v25 = (unsigned __int16)Entry[2].Linkage.Flink[1].Blink;
        INETADDR_SETSOCKADDR(v25, (unsigned int)&v52[52], (_DWORD)p_Signature, 0, WORD2(Entry[3].Linkage.Flink));
        INETADDR_SETSOCKADDR(v25, (unsigned int)&v52[24], Entry[3].Linkage.Blink[1].Flink->Flink, 0, v19);
        ConnectionTuple = TcpFindConnectionTuple(v13, v52, Entry->Signature);
        v27 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ConnectionTuple;
        if ( dword_1C01FECA4 == 1
          && (!TcpipTraceFiltersExist || BYTE4(Entry[2].Signature))
          && (byte_1C0206D48 & 0x20) != 0 )
        {
          v53[1] = 0LL;
          v28 = *(_WORD *)(ConnectionTuple + 52);
          v53[0] = Entry;
          SOCKADDR_SIZE(v28);
          v30 = SOCKADDR_SIZE(*v29);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v53,
            (_DWORD)Entry,
            v30,
            v33,
            v31,
            v32,
            0,
            0);
        }
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 24), v27, 0LL);
        v34 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v35 = *(_DWORD *)TcpConnectionTuplePool - 1;
        if ( v34 < *(_DWORD *)TcpConnectionTuplePool )
          v35 = v34;
        v36 = v35;
        v37 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v38 = *(_QWORD *)(v37 + 8 * v36);
        if ( !*(_BYTE *)(v38 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v37 + 8 * v36));
        ++*(_DWORD *)(v38 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
        {
          v21 = (unsigned __int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, (PSLIST_ENTRY)v27);
        }
        else
        {
          ++*(_DWORD *)(v38 + 32);
          v21 = (*(__int64 (__fastcall **)(_RTL_DYNAMIC_HASH_TABLE_ENTRY *, __int64))(v38 + 56))(v27, v38);
        }
      }
    }
  }
  LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
  BYTE1(LockHandle.LockQueue.Next) = 0;
  --HIDWORD(Entry[2].Linkage.Flink[8].Flink[12 * v21 + 4].Flink);
  RtlCleanupTimerWheelEntry(
    *((_QWORD *)v13 + 8) + 1592LL,
    &Entry[5].Linkage.Blink,
    (char *)&LockHandle.LockQueue.Next + 1);
  if ( BYTE1(LockHandle.LockQueue.Next) )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v13 + 8) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v13 + 8) + 1592LL) )
      RtlSuspendTimerWheel(*((_QWORD *)v13 + 8) + 1592LL);
    TcpPartitionUpdateNextExpirationTick((__int64)v13, NextExpirationTimerWheelTick);
  }
  if ( !LODWORD(Entry[2].Signature) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[2].Signature, 0xFFFFFFFF) == 1 )
    TcpCleanupTimeWaitTcb(Entry);
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
}
