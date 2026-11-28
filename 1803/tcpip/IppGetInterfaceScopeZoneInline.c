/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C0078DD4
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     IppValidateRouteLookup @ 0x1C00312F8 (IppValidateRouteLookup.c)
 *     IppGetExternalScopeId @ 0x1C0032140 (IppGetExternalScopeId.c)
 *     IppGetAllBestRouteParameters @ 0x1C0032468 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C0041D9C (IppEvaluateSortInformation.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0075280 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppForwardPackets @ 0x1C0079674 (IppForwardPackets.c)
 *     IppUpdateZoneIndices @ 0x1C007EB74 (IppUpdateZoneIndices.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     Icmpv4pHandleError @ 0x1C008F3D4 (Icmpv4pHandleError.c)
 *     IpInvalidatePathCachedInformation @ 0x1C014C73C (IpInvalidatePathCachedInformation.c)
 *     IppFindPathUnderLock @ 0x1C014DEAC (IppFindPathUnderLock.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0167AB4 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
    return a1[2];
  if ( a2 < 14 )
    return a1[a2 + 192] & 0xFFFFFFF;
  return **(unsigned int **)a1;
}
