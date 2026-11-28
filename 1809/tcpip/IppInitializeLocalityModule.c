/*
 * XREFs of IppInitializeLocalityModule @ 0x1C00C5154
 * Callers:
 *     NlStartup @ 0x1C025AFF0 (NlStartup.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00A6F94 (IppDeferNetworkStateUpdateProcessing.c)
 */

__int64 IppInitializeLocalityModule()
{
  __int128 v1; // [rsp+30h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C0206FF0, 1, 0) )
    return 0LL;
  HashTable = &::HashTable;
  dword_1C0207020 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) )
  {
    KeInitializeSpinLock(&qword_1C0207028);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    v1 = 0uLL;
    dword_1C0206FD0 = 2;
    IppDeferNetworkStateUpdateProcessing(&v1, -1, 0LL, 2);
    return 0LL;
  }
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C0206FF0, 0);
  return 3221225626LL;
}
