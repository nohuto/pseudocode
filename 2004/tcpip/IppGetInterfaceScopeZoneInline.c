/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C007DEC0
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00261FC (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     IppAllocatePathUnderLock @ 0x1C00304B4 (IppAllocatePathUnderLock.c)
 *     IppLbPrevalidateReceive @ 0x1C00394A0 (IppLbPrevalidateReceive.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C00411D8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindSourceAtDpcHelper @ 0x1C00561FC (IppFindSourceAtDpcHelper.c)
 *     IppFindPathUnderLock @ 0x1C00568CC (IppFindPathUnderLock.c)
 *     IppGetScopeId @ 0x1C0056BB4 (IppGetScopeId.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C005A448 (IppFindDefaultInterfaceForZone.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A370 (IppProcessPhysicalInterfaceRequest.c)
 *     IppForwardPackets @ 0x1C007FD28 (IppForwardPackets.c)
 *     IppUpdateZoneIndices @ 0x1C00855D8 (IppUpdateZoneIndices.c)
 *     IppGetExternalScopeId @ 0x1C0091724 (IppGetExternalScopeId.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x1C009A244 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppValidateRouteLookup @ 0x1C009AB14 (IppValidateRouteLookup.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01557F8 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0174A20 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
    return a1[2];
  if ( a2 < 14 )
    return a1[a2 + 194] & 0xFFFFFFF;
  return **(unsigned int **)a1;
}
