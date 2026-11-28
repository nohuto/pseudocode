/*
 * XREFs of IppCleanupLocalityModule @ 0x1C01886DC
 * Callers:
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 * Callees:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C00A7DA4 (IppPersistAndDeleteLocationTableForNetwork.c)
 */

__int64 IppCleanupLocalityModule()
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v0; // rax
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C0206FF0, 0, 1) == 1 )
  {
    if ( _InterlockedDecrement(&dword_1C0206FD0) != 1 )
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    dword_1C0207C14 = 0;
    Interval.QuadPart = -50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( dword_1C0207020 )
    {
      RtlInitEnumerationHashTable(&HashTable, &Enumerator);
      while ( 1 )
      {
        v0 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
        if ( !v0 )
          break;
        Linkage = v0[1].Linkage;
        IppPersistAndDeleteLocationTableForNetwork(v0, (__int128 *)&Linkage, 1);
      }
      RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    }
    RtlDeleteHashTable(&HashTable);
  }
  return 0LL;
}
