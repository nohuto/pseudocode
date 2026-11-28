/*
 * XREFs of TcpRepartitionTimeWaitTcbHashTable @ 0x1C01442DC
 * Callers:
 *     TcpRepartitionState @ 0x1C00A9A44 (TcpRepartitionState.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall TcpRepartitionTimeWaitTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // rbp
  __int64 v4; // r8
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  unsigned __int16 v7; // si
  __int64 v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v11; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v4 = 192 * v3;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v4 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v4 + 8);
  v6 = v5 + 1;
  RtlInitEnumerationHashTable(v6, &Enumerator);
  while ( 1 )
  {
    v10 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    v11 = v10;
    if ( !v10 )
      break;
    v7 = PartitionMask & v10->Signature;
    if ( v7 != (_WORD)v3 )
    {
      RtlRemoveEntryHashTable(v6, v10, 0LL);
      v8 = 192LL * v7;
      if ( a2 )
        v9 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v8 + 16);
      else
        v9 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v8 + 8);
      RtlInsertEntryHashTable(v9 + 1, v11, v11->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
}
