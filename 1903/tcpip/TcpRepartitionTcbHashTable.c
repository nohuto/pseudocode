/*
 * XREFs of TcpRepartitionTcbHashTable @ 0x1C01447B0
 * Callers:
 *     TcpRepartitionState @ 0x1C00A8374 (TcpRepartitionState.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpCountSynRcvdInPartition @ 0x1C013AAC8 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C013AB24 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C013B91C (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // r15
  __int64 v4; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  unsigned __int16 v6; // si
  __int64 v7; // r12
  __int64 v8; // r10
  _RTL_DYNAMIC_HASH_TABLE *v9; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v3 = a1;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v4 = 192 * v3;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v4 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v4 + 8);
  RtlInitEnumerationHashTable(v5, &Enumerator);
  while ( 1 )
  {
    v10 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    v11 = v10;
    if ( !v10 )
      break;
    v6 = PartitionMask & v10->Signature;
    if ( v6 != (_WORD)v3 )
    {
      if ( !a2 && (HIDWORD(v10[25].Linkage.Flink) & 0x10) != 0 )
      {
        TcpDropSynRcvdFromPartition(
          (__int64)PartitionTable + v4,
          (HIDWORD(v10[25].Linkage.Flink) & 0x20) != 0,
          (WORD1(v10[3].Linkage.Blink) & 0x1000) != 0);
        v7 = 192LL * v6;
        TcpCountSynRcvdInPartition((__int64)PartitionTable + v7, (WORD1(v11[3].Linkage.Blink) & 0x1000) != 0);
        if ( (HIDWORD(v11[25].Linkage.Flink) & 0x20) != 0 )
          TcpCountSynRcvdRetryInPartition((__int64)PartitionTable + v7);
      }
      RtlRemoveEntryHashTable(v5, v11, 0LL);
      v8 = 192LL * v6;
      if ( a2 )
        v9 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v8 + 16);
      else
        v9 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v8 + 8);
      RtlInsertEntryHashTable(v9, v11, v11->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
}
