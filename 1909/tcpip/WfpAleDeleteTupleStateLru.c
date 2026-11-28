/*
 * XREFs of WfpAleDeleteTupleStateLru @ 0x1C016A120
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x1C016A19C (WfpAleFindTupleStateEntry.c)
 * Callees:
 *     WfpAleDestroyTupleEntry @ 0x1C016A170 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpAleDeleteTupleStateLru(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 24;
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 - 24), 0LL);
  _InterlockedDecrement(&dword_1C020B704);
  if ( (unsigned int)(*(_DWORD *)(v1 + 120) - 2) <= 1 )
    _InterlockedDecrement(&dword_1C020B708);
  return WfpAleDestroyTupleEntry(v1);
}
