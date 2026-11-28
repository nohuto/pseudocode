/*
 * XREFs of TcpFindAndReferenceTcbHelper @ 0x1C00BF2DC
 * Callers:
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0135184 (TcpGetTcbConnectionParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C013C098 (TcpInspectFindAndReferenceTcb.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C6C0 (TcpProcessConnectCompleteLoopback.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C014B5D8 (TcpRecordSoftErrorDatagram.c)
 * Callees:
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BF4B8 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceTcbHelper(__int64 a1, __int64 a2, __int16 a3, _LIST_ENTRY **a4, __int16 a5)
{
  __int16 v5; // r13
  int v10; // ebx
  __int64 v11; // r8
  int v12; // ebx
  int v13; // eax
  __int64 v14; // r9
  ULONG_PTR v15; // rbx
  PRTL_DYNAMIC_HASH_TABLE *LockPartitionAtDpcLevel; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rdx
  _LIST_ENTRY *v19; // r8
  _LIST_ENTRY *Flink; // rcx
  bool v21; // zf
  _LIST_ENTRY **result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  __int16 v24; // [rsp+80h] [rbp+40h] BYREF

  v5 = a5;
  memset(&Context, 0, sizeof(Context));
  v24 = a3;
  if ( *(_QWORD *)(a2 + 48) )
    v10 = *(_DWORD *)(a2 + 48);
  else
    v10 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(a2 + 16),
            *(unsigned __int16 *)(a1 + 72),
            *(unsigned __int16 *)(a1 + 72));
  v11 = *(unsigned __int16 *)(a1 + 72);
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    v12 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a4, v11, 0LL) ^ v10;
    v13 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &a5, 2LL, 32LL);
    v14 = 34LL;
  }
  else
  {
    v12 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a4, v11, 0LL) ^ v10;
    v13 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &a5, 2LL, 8LL);
    v14 = 10LL;
  }
  v15 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v24, 2LL, v14) ^ v13 ^ v12 | 0x80000000LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  LockPartitionAtDpcLevel = (PRTL_DYNAMIC_HASH_TABLE *)TcpGetAndReadLockPartitionAtDpcLevel(v15);
  for ( i = RtlLookupEntryHashTable(LockPartitionAtDpcLevel[1], v15, &Context);
        i;
        i = RtlGetNextEntryHashTable(LockPartitionAtDpcLevel[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == v5 && *((_WORD *)p_Blink + 56) == a3 && p_Blink[2] == (_LIST_ENTRY *)a1 )
    {
      v19 = p_Blink[3];
      if ( v19->Flink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
      {
        Flink = v19[1].Flink;
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( Flink->Blink != a4[1] )
            continue;
          v21 = Flink->Flink == *a4;
        }
        else
        {
          v21 = LODWORD(Flink->Flink) == *(_DWORD *)a4;
        }
        if ( v21 )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          goto LABEL_16;
        }
      }
    }
  }
  p_Blink = 0LL;
LABEL_16:
  result = p_Blink;
  _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)->TableSize);
  return result;
}
