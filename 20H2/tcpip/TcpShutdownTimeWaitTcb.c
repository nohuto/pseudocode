/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1C004F83C
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0052100 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A2AF0 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0009CE0 (TcpPartitionUpdateNextExpirationTick.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDFAC (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0103838 (TcpFindConnectionTuple.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0111690 (TcpCleanupTimeWaitTcb.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA804 (InetGetCompartmentUnderLock.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *Flink; // rax
  __int128 *p_Signature; // r12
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
  __int64 v18; // r14
  __int16 v19; // r15
  unsigned __int16 v20; // dx
  unsigned __int64 v21; // rax
  unsigned __int16 v22; // cx
  PKSPIN_LOCK v23; // rsi
  PKSPIN_LOCK v24; // rbx
  __int64 CompartmentUnderLock; // rax
  __int64 v26; // r8
  __int16 v27; // bx
  __int64 ConnectionTuple; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v29; // r14
  ADDRESS_FAMILY v30; // cx
  ADDRESS_FAMILY *v31; // r10
  UCHAR v32; // al
  int v33; // r8d
  __int64 v34; // r9
  __int64 v35; // r10
  unsigned int v36; // edx
  unsigned int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rbx
  int NextExpirationTimerWheelTick; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+70h] [rbp-98h]
  _WORD Argument2[2]; // [rsp+78h] [rbp-90h] BYREF
  int Argument2_4; // [rsp+7Ch] [rbp-8Ch]
  __int64 v46; // [rsp+80h] [rbp-88h]
  _LIST_ENTRY *v47; // [rsp+88h] [rbp-80h]
  __int128 *v48; // [rsp+90h] [rbp-78h]
  __int16 v49; // [rsp+98h] [rbp-70h]
  __int16 v50; // [rsp+9Ah] [rbp-6Eh]
  int v51; // [rsp+9Ch] [rbp-6Ch]
  int Blink_high; // [rsp+A0h] [rbp-68h]
  int v53; // [rsp+A4h] [rbp-64h]
  _BYTE v54[80]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v55[2]; // [rsp+F8h] [rbp-10h] BYREF

  Blink = Entry[3].Linkage.Blink;
  v46 = 1LL;
  v43 = 0LL;
  Flink = Entry[2].Linkage.Flink;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  Argument2_4 = 11;
  Argument2[1] = 0;
  p_Signature = (__int128 *)&Entry[3].Signature;
  Argument2[0] = Flink[1].Blink;
  v5 = Blink[1].Flink;
  v47 = v5->Flink;
  v49 = WORD1(Entry[3].Linkage.Flink);
  v50 = WORD2(Entry[3].Linkage.Flink);
  v48 = p_Signature;
  v51 = (int)v5->Blink;
  Blink_high = HIDWORD(Entry[4].Linkage.Blink);
  v53 = (int)Blink->Blink->Blink;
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
  memset(v54, 0, sizeof(v54));
  v15 = Entry[5].Linkage.Flink;
  v16 = TcpCompartmentSet;
  HIDWORD(LockHandle.LockQueue.Next) = 0;
  v17 = (unsigned int)v15->Flink;
  if ( LODWORD(v15->Flink) == 1 )
  {
    v18 = *((_QWORD *)TcpCompartmentSet + 41);
  }
  else
  {
    RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v16, v17, 0LL);
    LOBYTE(v26) = 0;
    v18 = CompartmentUnderLock;
    RtlReleaseScalableReadLock(v16, HIDWORD(LockHandle.LockQueue.Next), v26);
  }
  v19 = WORD1(Entry[3].Linkage.Flink);
  v20 = __ROR2__(v19, 8);
  v21 = *(unsigned int *)(**(_QWORD **)(v18 + 32) + 148LL);
  v22 = __ROR2__(v21, 8);
  if ( v22 )
  {
    if ( v20 >= v22 )
    {
      v21 = WORD1(v21);
      if ( v20 <= (unsigned __int16)(v22 + v21 - 1) )
      {
        v27 = (__int16)Entry[2].Linkage.Flink[1].Blink;
        INETADDR_SETSOCKADDR(v27, (__int64)&v54[52], p_Signature, 0, WORD2(Entry[3].Linkage.Flink));
        INETADDR_SETSOCKADDR(v27, (__int64)&v54[24], (__int128 *)Entry[3].Linkage.Blink[1].Flink->Flink, 0, v19);
        ConnectionTuple = TcpFindConnectionTuple(v13, v54, Entry->Signature);
        v29 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ConnectionTuple;
        if ( dword_1C0200D24 == 1
          && (!TcpipTraceFiltersExist || BYTE4(Entry[2].Signature))
          && (byte_1C0208D88 & 0x20) != 0 )
        {
          v55[1] = 0LL;
          v30 = *(_WORD *)(ConnectionTuple + 52);
          v55[0] = Entry;
          SOCKADDR_SIZE(v30);
          v32 = SOCKADDR_SIZE(*v31);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v55,
            (_DWORD)Entry,
            v32,
            v35,
            v33,
            v34,
            0,
            0);
        }
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 24), v29, 0LL);
        v36 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v37 = *(_DWORD *)TcpConnectionTuplePool - 1;
        if ( v36 < *(_DWORD *)TcpConnectionTuplePool )
          v37 = v36;
        v38 = v37;
        v39 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v40 = *(_QWORD *)(v39 + 8 * v38);
        if ( !*(_BYTE *)(v40 + 112) )
          PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v39 + 8 * v38));
        ++*(_DWORD *)(v40 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v40) < *(_WORD *)(v40 + 16) )
        {
          v21 = (unsigned __int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v40, (PSLIST_ENTRY)v29);
        }
        else
        {
          ++*(_DWORD *)(v40 + 32);
          v21 = (*(__int64 (__fastcall **)(_RTL_DYNAMIC_HASH_TABLE_ENTRY *, __int64))(v40 + 56))(v29, v40);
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
