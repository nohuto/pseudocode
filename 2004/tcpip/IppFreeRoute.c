/*
 * XREFs of IppFreeRoute @ 0x1C01577D8
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00261FC (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C002B470 (IpGetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C002FE94 (IppCommitSetAllRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0055F18 (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IppFreeRoute(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void *v3; // rcx

  v1 = *a1;
  *a1 = 0LL;
  v2 = *(_QWORD *)(v1 + 144);
  if ( v2 )
  {
    if ( (*(_BYTE *)(v1 + 28) & 1) != 0 )
      IppDereferenceLocalAddress(v2);
    else
      IppDereferenceNeighbor(v2);
  }
  v3 = *(void **)(v1 + 48);
  if ( v3 )
    IppDereferenceInterface(v3);
  return FsbFree(v1);
}
