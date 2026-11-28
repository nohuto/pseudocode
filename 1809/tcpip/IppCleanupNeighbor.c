/*
 * XREFs of IppCleanupNeighbor @ 0x1C00B2174
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0062300 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0062A10 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0066A24 (IppSetNextHopInPathUnderLock.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IppEvaluateSortInformationEx @ 0x1C007DB64 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IpNlpDereferenceNextHop @ 0x1C008A800 (IpNlpDereferenceNextHop.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00A0060 (Ipv6pSendNeighborAdvertisement.c)
 *     IppInitializeNeighbor @ 0x1C00A32C0 (IppInitializeNeighbor.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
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
