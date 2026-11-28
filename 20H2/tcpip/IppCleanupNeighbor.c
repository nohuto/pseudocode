/*
 * XREFs of IppCleanupNeighbor @ 0x1C0079F30
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0015688 (WfpAleAuthorizeConnect.c)
 *     IppEvaluateSortInformation @ 0x1C0032D7C (IppEvaluateSortInformation.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0035110 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C00356B0 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInformation @ 0x1C0035E10 (IpNlpQueryPathInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C0036CEC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppFreePacket @ 0x1C0044EC0 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     WfpAleAuthorizeSend @ 0x1C0073C70 (WfpAleAuthorizeSend.c)
 *     IpNlpDereferenceNextHop @ 0x1C0074870 (IpNlpDereferenceNextHop.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0074B88 (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppInitializeNeighbor @ 0x1C00797AC (IppInitializeNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081CAC (IppProcessPhysicalInterfaceRequest.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0077484 (IppDereferenceSubInterface.c)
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
