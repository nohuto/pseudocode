/*
 * XREFs of IppCleanupNeighbor @ 0x1C00943B4
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0020848 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     IppFreePacket @ 0x1C0031610 (IppFreePacket.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0063480 (IppSetNextHopInPathUnderLock.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0069B98 (IppProcessPhysicalInterfaceRequest.c)
 *     IppEvaluateSortInformation @ 0x1C006FFCC (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     Ipv6EnumerateAllPaths @ 0x1C00756E0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0075D70 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInformation @ 0x1C00764D0 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IpNlpDereferenceNextHop @ 0x1C007DA40 (IpNlpDereferenceNextHop.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00841A0 (Ipv6pSendNeighborSolicitation.c)
 *     IppInitializeNeighbor @ 0x1C0096564 (IppInitializeNeighbor.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B1700 (IppEvaluateSortInformationEx.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE538 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 */

__int64 __fastcall IppCleanupNeighbor(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 16);
  result = FsbFree(a1);
  if ( v1 )
    return IppDereferenceSubInterface(v1);
  return result;
}
