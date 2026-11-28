/*
 * XREFs of WfpRollbackFilePathTableEntries @ 0x1C0167530
 * Callers:
 *     WfpSetVpnTriggerFilePaths @ 0x1C01675A8 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpHashtableIteratorGetNext @ 0x1C017673C (WfpHashtableIteratorGetNext.c)
 */

void WfpRollbackFilePathTableEntries()
{
  _RTL_DYNAMIC_HASH_TABLE *v0; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTable[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v2; // [rsp+60h] [rbp+8h] BYREF

  memset(HashTable, 0, 0x30uLL);
  v0 = filePathTable;
  RtlInitEnumerationHashTable(filePathTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
  HashTable[0] = v0;
  while ( (unsigned int)WfpHashtableIteratorGetNext(HashTable, &v2) )
    *(_BYTE *)(v2 + 60) = 0;
  RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
}
