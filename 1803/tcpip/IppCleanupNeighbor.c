/*
 * XREFs of IppCleanupNeighbor @ 0x1C0087404
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0009840 (Ipv6EnumerateAllPaths.c)
 *     WfpAleAuthorizeSend @ 0x1C000A3D0 (WfpAleAuthorizeSend.c)
 *     IppNeighborSetTimeout @ 0x1C000F688 (IppNeighborSetTimeout.c)
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IpNlpDereferenceNextHop @ 0x1C00277D0 (IpNlpDereferenceNextHop.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     IppGetAllBestRouteParameters @ 0x1C0032468 (IppGetAllBestRouteParameters.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppEvaluateSortInformation @ 0x1C0041D9C (IppEvaluateSortInformation.c)
 *     Ipv4EnumerateAllPaths @ 0x1C005B220 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInfomation @ 0x1C005B8C0 (IpNlpQueryPathInfomation.c)
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00787B0 (IppSetNextHopInPathUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C008B974 (IppInitializeNeighbor.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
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
