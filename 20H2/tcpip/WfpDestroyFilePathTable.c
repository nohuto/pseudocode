/*
 * XREFs of WfpDestroyFilePathTable @ 0x1C013A18C
 * Callers:
 *     WfpRemoveVpnFilePathTriggers @ 0x1C013AD0C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AFA0 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpFreeFilePathEntry @ 0x1C013A2E8 (WfpFreeFilePathEntry.c)
 *     WfpHashtableDestroy @ 0x1C014CDB4 (WfpHashtableDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014CEE4 (WfpHashtableIteratorGetNext.c)
 */

unsigned __int64 __fastcall WfpDestroyFilePathTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rbx
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v5[8]; // [rsp+58h] [rbp+17h] BYREF
  _RTL_DYNAMIC_HASH_TABLE *v6; // [rsp+A8h] [rbp+67h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+B0h] [rbp+6Fh] BYREF

  v6 = HashTable;
  Entry = 0LL;
  v1 = HashTable;
  memset(Enumerator, 0, sizeof(Enumerator));
  memset(v5, 0, sizeof(v5));
  RtlInitEnumerationHashTable(v1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  Enumerator[0] = v1;
  while ( (unsigned int)WfpHashtableIteratorGetNext(Enumerator, &Entry) )
  {
    v2 = Entry;
    if ( !BYTE4(Entry[2].Linkage.Blink) )
    {
      v2 = Entry;
      if ( SLODWORD(Entry[2].Linkage.Blink) > 0 )
      {
        globalTriggerCount -= LODWORD(Entry[2].Linkage.Blink);
        LODWORD(v5[4]) = globalTriggerCount;
        LODWORD(v5[0]) = 2;
        v5[1] = (char *)Entry + 40;
        FwppLogVpnEvent(v5);
      }
      v1 = v6;
    }
    RtlRemoveEntryHashTable(v1, v2, 0LL);
    WfpFreeFilePathEntry(v2);
  }
  RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  WfpHashtableDestroy(v1);
  return WfpPoolFree((void **)&v6);
}
