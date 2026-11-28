/*
 * XREFs of TcpFindAndReferenceTcbHelper @ 0x1C005DF40
 * Callers:
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0132708 (TcpGetTcbConnectionParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C01397A0 (TcpInspectFindAndReferenceTcb.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0139D30 (TcpProcessConnectCompleteLoopback.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0149ABC (TcpRecordSoftErrorDatagram.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C005E0F0 (TcpComputeHashKey.c)
 *     INET_ADDR_EQUAL @ 0x1C005E738 (INET_ADDR_EQUAL.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceTcbHelper(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  __int64 v10; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v13; // rdx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v9 = TcpComputeHashKey(a1, a2, a4, a5, a3, 1);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
  for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v10 + 8), v9, &Context);
        i;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v10 + 8), &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == a5 && *((_WORD *)p_Blink + 56) == a3 && p_Blink[2] == (_LIST_ENTRY *)a1 )
    {
      v13 = p_Blink[3];
      if ( v13->Flink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
      {
        if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v13[1].Flink, a4) )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          goto LABEL_9;
        }
      }
    }
  }
  p_Blink = 0LL;
LABEL_9:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return p_Blink;
}
