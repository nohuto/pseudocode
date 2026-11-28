/*
 * XREFs of NtfsAllocateDeallocatedClusters @ 0x1C01195F0
 * Callers:
 *     NtfsGetDeallocatedClusters @ 0x1C00B6DA8 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F6A6C (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

char *__fastcall NtfsAllocateDeallocatedClusters(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  char *v4; // rax

  v2 = (char *)(a2 + 1608);
  if ( *(_QWORD *)(a2 + 1608) && (v2 = (char *)(a2 + 1672), *(_QWORD *)(a2 + 1672)) || !v2 )
  {
    v4 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList);
    v2 = v4;
    if ( v4 )
    {
      memset(v4, 0, 0x40uLL);
      FsRtlInitializeBaseMcb((PBASE_MCB)(v2 + 16), PagedPool);
    }
  }
  else
  {
    *((_QWORD *)v2 + 5) = 0LL;
    *((_DWORD *)v2 + 14) = 0;
    *((_QWORD *)v2 + 6) = 0LL;
  }
  return v2;
}
