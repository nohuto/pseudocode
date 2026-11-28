/*
 * XREFs of NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0028EA0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E758 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CEE68 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0207C4C (NtfsWaitForDeallocatedClustersToDrain.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsAnyFrozenDeallocatedClusters(__int64 a1)
{
  int v1; // eax
  char v2; // cl

  if ( *(_QWORD *)(a1 + 1608) == a1 + 1608 )
    return 0;
  v1 = *(_DWORD *)(*(_QWORD *)(a1 + 1616) + 56LL);
  v2 = 1;
  if ( (v1 & 1) == 0 )
    return 0;
  return v2;
}
