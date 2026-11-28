/*
 * XREFs of TcpRepartitionTupleTable @ 0x1C014497C
 * Callers:
 *     TcpRepartitionState @ 0x1C00A9A44 (TcpRepartitionState.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall TcpRepartitionTupleTable(unsigned __int16 a1)
{
  __int64 v1; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v2; // rsi
  unsigned __int16 v3; // di
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v2 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v1 + 24);
  RtlInitEnumerationHashTable(v2, &Enumerator);
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable(v2, &Enumerator);
    v5 = v4;
    if ( !v4 )
      break;
    v3 = PartitionMask & v4->Signature;
    if ( v3 != (_WORD)v1 )
    {
      RtlRemoveEntryHashTable(v2, v4, 0LL);
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + 192 * v3 + 24), v5, v5->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v2, &Enumerator);
}
