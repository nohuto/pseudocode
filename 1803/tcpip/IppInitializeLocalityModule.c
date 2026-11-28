/*
 * XREFs of IppInitializeLocalityModule @ 0x1C0161770
 * Callers:
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C008D658 (IppDeferNetworkStateUpdateProcessing.c)
 */

__int64 IppInitializeLocalityModule()
{
  __int128 v1; // [rsp+30h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+8h] BYREF

  if ( !_InterlockedCompareExchange(&dword_1C01E9FB0, 1, 0) )
  {
    HashTable = &::HashTable;
    dword_1C01E9FE0 = 0;
    if ( !RtlCreateHashTable(&HashTable, 0, 0) )
    {
      RtlDeleteHashTable(HashTable);
      _InterlockedExchange(&dword_1C01E9FB0, 0);
      return 3221225626LL;
    }
    KeInitializeSpinLock(&qword_1C01E9FE8);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v1 = 0uLL;
    dword_1C01E9F90 = 2;
    IppDeferNetworkStateUpdateProcessing(&v1, -1, 0LL, 2);
  }
  return 0LL;
}
