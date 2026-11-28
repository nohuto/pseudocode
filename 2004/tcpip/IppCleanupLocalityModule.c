/*
 * XREFs of IppCleanupLocalityModule @ 0x1C0169BD8
 * Callers:
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 * Callees:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C005BE5C (IppPersistAndDeleteLocationTableForNetwork.c)
 */

__int64 IppCleanupLocalityModule()
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v0; // rax
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C0206EF0, 0, 1) == 1 )
  {
    if ( _InterlockedDecrement(&dword_1C0206ED0) != 1 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    dword_1C0207914 = 0;
    Interval.QuadPart = -50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_1C0206F20 )
    {
      RtlInitEnumerationHashTable(&HashTable, &Enumerator);
      while ( 1 )
      {
        v0 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
        if ( !v0 )
          break;
        Linkage = v0[1].Linkage;
        IppPersistAndDeleteLocationTableForNetwork(v0, &Linkage, 1);
      }
      RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    }
    RtlDeleteHashTable(&HashTable);
  }
  return 0LL;
}
