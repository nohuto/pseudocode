/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C0065078
 * Callers:
 *     Icmpv6pHandleError @ 0x1C00160FC (Icmpv6pHandleError.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0069B98 (IppProcessPhysicalInterfaceRequest.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006D0D8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppEvaluateSortInformation @ 0x1C006FFCC (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IppForwardPackets @ 0x1C0076D58 (IppForwardPackets.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0092FE4 (IppFindSourceAtDpcHelper.c)
 *     IppValidateRouteLookup @ 0x1C0093768 (IppValidateRouteLookup.c)
 *     IppFindPathUnderLock @ 0x1C0094C10 (IppFindPathUnderLock.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00979E0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppUpdateZoneIndices @ 0x1C009931C (IppUpdateZoneIndices.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     IppGetExternalScopeId @ 0x1C00BEBFC (IppGetExternalScopeId.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017AE78 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0191E40 (IppCommitSetAllMfeParameters.c)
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
