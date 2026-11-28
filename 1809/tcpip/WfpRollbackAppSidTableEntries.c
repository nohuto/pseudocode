/*
 * XREFs of WfpRollbackAppSidTableEntries @ 0x1C0165FAC
 * Callers:
 *     WfpSetVpnTriggerSids @ 0x1C0166810 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpHashtableIteratorGetNext @ 0x1C01752C8 (WfpHashtableIteratorGetNext.c)
 */

void WfpRollbackAppSidTableEntries()
{
  _RTL_DYNAMIC_HASH_TABLE *v0; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+20h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+28h] [rbp-30h] BYREF
  __int64 v3; // [rsp+60h] [rbp+8h] BYREF

  v0 = appSidTable;
  RtlInitEnumerationHashTable(appSidTable, &Enumerator);
  HashTable = v0;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v3) )
    *(_BYTE *)(v3 + 52) = 0;
  RtlEndEnumerationHashTable(HashTable, &Enumerator);
}
