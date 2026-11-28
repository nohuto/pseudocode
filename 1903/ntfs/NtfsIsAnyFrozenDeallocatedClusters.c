/*
 * XREFs of NtfsIsAnyFrozenDeallocatedClusters @ 0x1C001C400
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001D560 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01DE3A4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01DE5D0 (NtfsWaitForDeallocatedClustersToDrain.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsAnyFrozenDeallocatedClusters(__int64 a1)
{
  int v1; // eax
  char v2; // cl

  if ( *(_QWORD *)(a1 + 1600) == a1 + 1600 )
    return 0;
  v1 = *(_DWORD *)(*(_QWORD *)(a1 + 1608) + 56LL);
  v2 = 1;
  if ( (v1 & 1) == 0 )
    return 0;
  return v2;
}
