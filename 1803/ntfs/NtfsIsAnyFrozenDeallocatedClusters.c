/*
 * XREFs of NtfsIsAnyFrozenDeallocatedClusters @ 0x1C00037C4
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01AFF3C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01B015C (NtfsWaitForDeallocatedClustersToDrain.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsAnyFrozenDeallocatedClusters(__int64 a1)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 1592) == a1 + 1592 )
    return 0;
  result = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1600) + 56LL) & 1) == 0 )
    return 0;
  return result;
}
