/*
 * XREFs of TcpRepartitionSynTcbHashTable @ 0x1C0144630
 * Callers:
 *     TcpRepartitionState @ 0x1C00A8374 (TcpRepartitionState.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpCountSynRcvdInPartition @ 0x1C013AAC8 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C013AB24 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C013B91C (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRepartitionSynTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // r12
  __int64 v4; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  unsigned __int16 v7; // bp
  __int64 v8; // r15
  __int64 v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v3 = a1;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v4 = 192 * v3;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v4 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v4 + 8);
  v6 = v5 + 3;
  RtlInitEnumerationHashTable(v6, &Enumerator);
  while ( 1 )
  {
    v11 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    v12 = v11;
    if ( !v11 )
      break;
    v7 = PartitionMask & v11->Signature;
    if ( v7 != (_WORD)v3 )
    {
      if ( !a2 )
      {
        TcpDropSynRcvdFromPartition((__int64)PartitionTable + v4, BYTE3(v11[4].Signature) & 1, 0);
        v8 = 192LL * v7;
        TcpCountSynRcvdInPartition((__int64)PartitionTable + v8, 0);
        if ( (v12[4].Signature & 0x1000000) != 0 )
          TcpCountSynRcvdRetryInPartition((__int64)PartitionTable + v8);
      }
      RtlRemoveEntryHashTable(v6, v12, 0LL);
      v9 = 192LL * v7;
      if ( a2 )
        v10 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v9 + 16);
      else
        v10 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v9 + 8);
      RtlInsertEntryHashTable(v10 + 3, v12, v12->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
}
