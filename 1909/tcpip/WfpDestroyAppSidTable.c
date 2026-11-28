/*
 * XREFs of WfpDestroyAppSidTable @ 0x1C0166698
 * Callers:
 *     WfpRemoveVpnAppSidTriggers @ 0x1C0167284 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpSetVpnTriggerSids @ 0x1C0167DA8 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpFreeAppSidEntry @ 0x1C01668D0 (WfpFreeAppSidEntry.c)
 *     WfpHashtableDestroy @ 0x1C01765EC (WfpHashtableDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C017673C (WfpHashtableIteratorGetNext.c)
 */

unsigned __int64 __fastcall WfpDestroyAppSidTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rbx
  int Flink; // eax
  ULONG_PTR Signature; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTablea[6]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v7[8]; // [rsp+58h] [rbp+17h] BYREF
  _RTL_DYNAMIC_HASH_TABLE *v8; // [rsp+A8h] [rbp+67h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+B0h] [rbp+6Fh] BYREF

  v8 = HashTable;
  v1 = HashTable;
  memset(HashTablea, 0, sizeof(HashTablea));
  memset(v7, 0, sizeof(v7));
  RtlInitEnumerationHashTable(v1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTablea[1]);
  HashTablea[0] = v1;
  while ( (unsigned int)WfpHashtableIteratorGetNext(HashTablea, &Entry) )
  {
    v2 = Entry;
    if ( !BYTE4(Entry[2].Linkage.Flink) )
    {
      if ( SLODWORD(Entry[2].Linkage.Flink) <= 0 )
      {
        v2 = Entry;
      }
      else
      {
        Flink = (int)Entry[2].Linkage.Flink;
        v2 = Entry;
        LODWORD(v7[0]) = 4;
        globalTriggerCount -= Flink;
        Signature = Entry[1].Signature;
        LODWORD(v7[4]) = globalTriggerCount;
        v7[2] = Signature;
        FwppLogVpnEvent(v7);
      }
      v1 = v8;
    }
    RtlRemoveEntryHashTable(v1, v2, 0LL);
    WfpFreeAppSidEntry(v2);
  }
  RtlEndEnumerationHashTable(HashTablea[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTablea[1]);
  WfpHashtableDestroy(v1);
  return WfpPoolFree((void **)&v8);
}
