/*
 * XREFs of IppCleanupLocalityModule @ 0x1C016A9A8
 * Callers:
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 * Callees:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C007B43C (IppPersistAndDeleteLocationTableForNetwork.c)
 */

__int64 IppCleanupLocalityModule()
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v0; // rax
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C0208F70, 0, 1) == 1 )
  {
    if ( _InterlockedDecrement(&dword_1C0208F50) != 1 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    dword_1C02099A0 = 0;
    Interval.QuadPart = -50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_1C0208FA0 )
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
