/*
 * XREFs of NtfsHasPagingResourceWaiters @ 0x1C0040918
 * Callers:
 *     NtfsZeroData @ 0x1C0144028 (NtfsZeroData.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsHasPagingResourceWaiters(__int64 a1)
{
  __int64 v1; // rbx
  ULONG SharedWaiterCount; // eax

  v1 = a1;
  if ( *(_WORD *)a1 != 1794 )
    v1 = *(_QWORD *)(a1 + 168);
  if ( ExGetExclusiveWaiterCount(*(PERESOURCE *)(v1 + 112))
    || (SharedWaiterCount = ExGetSharedWaiterCount(*(PERESOURCE *)(v1 + 112))) != 0 )
  {
    LOBYTE(SharedWaiterCount) = 1;
  }
  return SharedWaiterCount;
}
