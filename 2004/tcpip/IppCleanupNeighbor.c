/*
 * XREFs of IppCleanupNeighbor @ 0x1C005AD70
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C000C538 (WfpAleAuthorizeConnect.c)
 *     IppEvaluateSortInformation @ 0x1C00261FC (IppEvaluateSortInformation.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0028590 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0028B30 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInformation @ 0x1C0029290 (IpNlpQueryPathInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     IppFreePacket @ 0x1C00389E0 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     WfpAleAuthorizeSend @ 0x1C0054FF4 (WfpAleAuthorizeSend.c)
 *     IpNlpDereferenceNextHop @ 0x1C0055C00 (IpNlpDereferenceNextHop.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0055F18 (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     IppInitializeNeighbor @ 0x1C005A5EC (IppInitializeNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x1C005B210 (IppHandleNeighborSolicitation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A370 (IppProcessPhysicalInterfaceRequest.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C005865C (IppDereferenceSubInterface.c)
 */

__int64 __fastcall IppCleanupNeighbor(__int64 a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = *(void **)(a1 + 16);
  result = FsbFree(a1);
  if ( v1 )
    return IppDereferenceSubInterface(v1);
  return result;
}
