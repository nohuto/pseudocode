/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C003FD48
 * Callers:
 *     Icmpv6pHandleError @ 0x1C000691C (Icmpv6pHandleError.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068D08 (IppProcessPhysicalInterfaceRequest.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006C248 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppEvaluateSortInformation @ 0x1C006F13C (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     IppForwardPackets @ 0x1C0075EC8 (IppForwardPackets.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0091914 (IppFindSourceAtDpcHelper.c)
 *     IppValidateRouteLookup @ 0x1C0092098 (IppValidateRouteLookup.c)
 *     IppFindPathUnderLock @ 0x1C0093540 (IppFindPathUnderLock.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C0096310 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppUpdateZoneIndices @ 0x1C0097C4C (IppUpdateZoneIndices.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     IppGetExternalScopeId @ 0x1C00BCCBC (IppGetExternalScopeId.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017B488 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0192450 (IppCommitSetAllMfeParameters.c)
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
