/*
 * XREFs of TcpFindAndReferenceTcbHelper @ 0x1C0023468
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F887C (TcpGetTcbConnectionParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0103820 (TcpInspectFindAndReferenceTcb.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0103F6C (TcpProcessConnectCompleteLoopback.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0114DB4 (TcpRecordSoftErrorDatagram.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C002357C (INET_ADDR_EQUAL.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00235AC (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C0064790 (TcpComputeHashKey.c)
 */

__int64 __fastcall TcpFindAndReferenceTcbHelper(__int64 a1, __int64 a2, __int16 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 v9; // rbx
  PRTL_DYNAMIC_HASH_TABLE *LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // r9
  _LIST_ENTRY *v13; // rdx
  __int64 v14; // r9
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  v9 = (unsigned int)TcpComputeHashKey(a1, a2, a4, a5, a3, 1);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = (PRTL_DYNAMIC_HASH_TABLE *)TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable(LockPartitionAtDpcLevel[1], (unsigned int)v9, &Context);
        i;
        i = RtlGetNextEntryHashTable(LockPartitionAtDpcLevel[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == a5 && *((_WORD *)p_Blink + 56) == a3 && p_Blink[2] == (_LIST_ENTRY *)a1 )
    {
      v13 = p_Blink[3];
      if ( v13->Flink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
      {
        if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v13[1].Flink, a4) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 104));
          goto LABEL_9;
        }
      }
    }
  }
  v14 = 0LL;
LABEL_9:
  result = v14;
  _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)->TableSize);
  return result;
}
