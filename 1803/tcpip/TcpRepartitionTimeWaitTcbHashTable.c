/*
 * XREFs of TcpRepartitionTimeWaitTcbHashTable @ 0x1C00FF4C4
 * Callers:
 *     TcpRepartitionState @ 0x1C00FEBF8 (TcpRepartitionState.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpRepartitionTimeWaitTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v4; // r8
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  unsigned __int16 v7; // si
  __int64 v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v11; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  v4 = 152LL * a1;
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
    if ( v7 != a1 )
    {
      RtlRemoveEntryHashTable(v6, v10, 0LL);
      v8 = 152LL * v7;
      if ( a2 )
        v9 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v8 + 16);
      else
        v9 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v8 + 8);
      RtlInsertEntryHashTable(v9 + 1, v11, v11->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
}
