/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C0084D78
 * Callers:
 *     InetInitializeSs @ 0x1C0004424 (InetInitializeSs.c)
 *     TcpCreateListener @ 0x1C00044F4 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004750 (TcpCreateListenerWorkQueueRoutine.c)
 *     WfpAleAuthorizeConnect @ 0x1C0015688 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0018630 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     UdpSendMessages @ 0x1C002D240 (UdpSendMessages.c)
 *     InetFindAndReferenceAf @ 0x1C002F574 (InetFindAndReferenceAf.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031794 (IppFindAddressInAddressSetUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C0036CEC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003A65C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNeighborSolicitationSource @ 0x1C003A834 (IppGetNeighborSolicitationSource.c)
 *     IppCopyPacket @ 0x1C003BA88 (IppCopyPacket.c)
 *     IppAllocatePathUnderLock @ 0x1C003C3BC (IppAllocatePathUnderLock.c)
 *     IppDispatchSendPacketHelper @ 0x1C004294C (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0043C10 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C004A920 (IppJoinPath.c)
 *     WfpAleAuthorizeSend @ 0x1C0073C70 (WfpAleAuthorizeSend.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0074E6C (IppFindSourceAtDpcHelper.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C0075918 (IppGetNextHopFromPathUnderLock.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C0075E50 (IppFindNextHopForOnLinkDest.c)
 *     IppAddressSetTimeout @ 0x1C0076918 (IppAddressSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081CAC (IppProcessPhysicalInterfaceRequest.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     IpNlpGetNextHopFromPath @ 0x1C00845C0 (IpNlpGetNextHopFromPath.c)
 *     IppFindLocalAddress @ 0x1C0084FF8 (IppFindLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C0087E40 (IpNlpValidateLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0087F0C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C008CAF8 (IppNotifyAddressChange.c)
 *     IppCreateLocalAddress @ 0x1C008E8EC (IppCreateLocalAddress.c)
 *     IppGetNextAddress @ 0x1C008FF24 (IppGetNextAddress.c)
 *     IppJoinGroupAtFl @ 0x1C00908B8 (IppJoinGroupAtFl.c)
 *     RawSendMessages @ 0x1C0093D08 (RawSendMessages.c)
 *     IppPendPacket @ 0x1C0095AB0 (IppPendPacket.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0095C44 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00963BC (IppFindLinkLocalUnicastAddress.c)
 *     IppResetMulticastTimer @ 0x1C00973A0 (IppResetMulticastTimer.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0097B50 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0097ED0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009A6A4 (IppInspectReferenceLocalAddress.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009ADD0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A2108 (IppGetAllUnicastAddressesOnHost.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A3FCC (Ipv6pHandleNeighborSolicitation.c)
 *     InetCreateAf @ 0x1C00F57B0 (InetCreateAf.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F90AC (TcpGetTcbConnectionParameters.c)
 *     OlmReferenceAfInfo @ 0x1C00FC9C4 (OlmReferenceAfInfo.c)
 *     TcpCreateSynTcb @ 0x1C01104D4 (TcpCreateSynTcb.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C0152D18 (IppInspectQueryRealNextHopInterface.c)
 *     IppScheduleWolWorkItem @ 0x1C0154080 (IppScheduleWolWorkItem.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C01568C0 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C0157234 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C015747C (IppCreateUnicastRoute.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C0158B70 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C0163D80 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0164014 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppAddWolForAddress @ 0x1C01645F4 (IppAddWolForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0165348 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01656C0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0165C28 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C016F7D0 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016FE30 (IpIpsProviderReferenceNextHop.c)
 *     IppResetAllMulticastGroups @ 0x1C017533C (IppResetAllMulticastGroups.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01907A0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall CarAcquireCacheAwareReference(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdx
  signed __int64 result; // rax

  v2 = (unsigned int)(2 * a2);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)a1
                                       + (unsigned int)(*(_DWORD *)(a1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(a1 + 20)))),
             v2);
  if ( (result & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v2);
  return result;
}
