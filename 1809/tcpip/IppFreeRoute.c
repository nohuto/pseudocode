/*
 * XREFs of IppFreeRoute @ 0x1C00B27DC
 * Callers:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0061018 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0066A24 (IppSetNextHopInPathUnderLock.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006D7DC (IppCommitSetAllRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C007C920 (IpGetAllRouteParameters.c)
 *     IppEvaluateSortInformationEx @ 0x1C007DB64 (IppEvaluateSortInformationEx.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 */

__int64 __fastcall IppFreeRoute(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void *v3; // rcx

  v1 = *a1;
  *a1 = 0LL;
  v2 = *(_QWORD *)(v1 + 144);
  if ( (*(_BYTE *)(v1 + 28) & 1) != 0 )
  {
    if ( v2 )
      IppDereferenceLocalAddress(v2);
  }
  else if ( v2 )
  {
    IppDereferenceNeighbor(v2);
  }
  v3 = *(void **)(v1 + 48);
  if ( v3 )
    IppDereferenceInterface(v3);
  return FsbFree(v1);
}
