/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C0099F0C
 * Callers:
 *     IppFindSourceAtDpcHelper @ 0x1C0061158 (IppFindSourceAtDpcHelper.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IppGetExternalScopeId @ 0x1C00690F8 (IppGetExternalScopeId.c)
 *     IppFindPath @ 0x1C0070AC8 (IppFindPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C007AD50 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppForwardPackets @ 0x1C009AAA0 (IppForwardPackets.c)
 *     IppUpdateZoneIndices @ 0x1C00A4730 (IppUpdateZoneIndices.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00A4DE0 (IpGetAllLocalUnicastAddressParameters.c)
 *     Icmpv4pHandleError @ 0x1C00C96D0 (Icmpv4pHandleError.c)
 *     IppFindPathUnderLock @ 0x1C00CAE9C (IppFindPathUnderLock.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017986C (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0190E50 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
    return a1[2];
  if ( a2 >= 14 )
    return **(unsigned int **)a1;
  return a1[a2 + 192] & 0xFFFFFFF;
}
