/*
 * XREFs of TcpRepartitionTcbHashTable @ 0x1C010EA88
 * Callers:
 *     TcpRepartitionState @ 0x1C010E350 (TcpRepartitionState.c)
 * Callees:
 *     TcpCountSynRcvdInPartition @ 0x1C00A2F38 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00A34AC (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A4C08 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // r14
  _RTL_DYNAMIC_HASH_TABLE *v4; // rdi
  _QWORD *v5; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = 192LL * a1;
  if ( a2 )
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  RtlInitEnumerationHashTable(v4, &Enumerator);
  while ( 1 )
  {
    v7 = RtlEnumerateEntryHashTable(v4, &Enumerator);
    v8 = v7;
    if ( !v7 )
      break;
    v5 = (char *)PartitionTable + 192 * (v7->Signature % (unsigned __int16)PartitionCount);
    if ( v5 != (_QWORD *)((char *)PartitionTable + v3) )
    {
      if ( !a2 && (HIDWORD(v7[27].Linkage.Flink) & 0x10) != 0 )
      {
        TcpDropSynRcvdFromPartition(
          (__int64)PartitionTable + v3,
          (HIDWORD(v7[27].Linkage.Flink) & 0x20) != 0,
          (WORD1(v7[3].Linkage.Blink) & 0x1000) != 0);
        TcpCountSynRcvdInPartition((__int64)v5, (WORD1(v8[3].Linkage.Blink) & 0x1000) != 0);
        if ( (HIDWORD(v8[27].Linkage.Flink) & 0x20) != 0 )
          TcpCountSynRcvdRetryInPartition((__int64)v5);
      }
      RtlRemoveEntryHashTable(v4, v8, 0LL);
      if ( a2 )
        v6 = (_RTL_DYNAMIC_HASH_TABLE *)v5[2];
      else
        v6 = (_RTL_DYNAMIC_HASH_TABLE *)v5[1];
      RtlInsertEntryHashTable(v6, v8, v8->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v4, &Enumerator);
}
