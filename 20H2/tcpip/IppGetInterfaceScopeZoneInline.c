/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C0086528
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C0032D7C (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C0036CEC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppAllocatePathUnderLock @ 0x1C003C3BC (IppAllocatePathUnderLock.c)
 *     IppLbPrevalidateReceive @ 0x1C0045980 (IppLbPrevalidateReceive.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004D6B8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0074E6C (IppFindSourceAtDpcHelper.c)
 *     IppFindPathUnderLock @ 0x1C0075678 (IppFindPathUnderLock.c)
 *     IppGetScopeId @ 0x1C0075960 (IppGetScopeId.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C0079608 (IppFindDefaultInterfaceForZone.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081CAC (IppProcessPhysicalInterfaceRequest.c)
 *     IppForwardPackets @ 0x1C0086F08 (IppForwardPackets.c)
 *     IppUpdateZoneIndices @ 0x1C008C488 (IppUpdateZoneIndices.c)
 *     IppGetExternalScopeId @ 0x1C0098704 (IppGetExternalScopeId.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x1C00A15C4 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppValidateRouteLookup @ 0x1C00A1E94 (IppValidateRouteLookup.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156408 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175800 (IppCommitSetAllMfeParameters.c)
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
