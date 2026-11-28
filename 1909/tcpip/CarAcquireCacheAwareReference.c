/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C0064B44
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0003C20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0020848 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C002F380 (IppDispatchSendPacketHelper.c)
 *     UdpSendMessages @ 0x1C0053590 (UdpSendMessages.c)
 *     IppAddressSetTimeout @ 0x1C0056C90 (IppAddressSetTimeout.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063C84 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0069B98 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCopyPacket @ 0x1C006BB74 (IppCopyPacket.c)
 *     IppAllocatePathUnderLock @ 0x1C006C73C (IppAllocatePathUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0077530 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppCreateClonePacketForRaw @ 0x1C007B7EC (IppCreateClonePacketForRaw.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007F1D0 (IpNlpReferenceLocalAddress.c)
 *     TcpCreateListener @ 0x1C007FAB4 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007FF50 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C0081360 (InetInitializeSs.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00864C0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetNeighborSolicitationSource @ 0x1C008BDB0 (IppGetNeighborSolicitationSource.c)
 *     IppPendPacket @ 0x1C008BE10 (IppPendPacket.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     RawSendMessages @ 0x1C008F564 (RawSendMessages.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0092078 (IppInspectReferenceLocalAddress.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0092FE4 (IppFindSourceAtDpcHelper.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009594C (IppCommitSetAllLocalAddressParameters.c)
 *     IppNotifyAddressChange @ 0x1C009707C (IppNotifyAddressChange.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00988F4 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0099E90 (IppFindLinkLocalUnicastAddress.c)
 *     IppGetNextAddress @ 0x1C0099F1C (IppGetNextAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C009A238 (IppScheduleActiveReferenceProcessing.c)
 *     IppResetMulticastTimer @ 0x1C009BB44 (IppResetMulticastTimer.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009C248 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C009C618 (IppJoinGroupAtFl.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009DB34 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C00B117C (IppAddQualifiedRouteAndNextHop.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00BA768 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00BB320 (IppAddAutoConfiguredRoutesForAddress.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE538 (Ipv4pHandleEchoRequest.c)
 *     IppAddWolForAddress @ 0x1C00BFF2C (IppAddWolForAddress.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00C1598 (Ipv6pHandleNeighborSolicitation.c)
 *     IppFindLocalAddress @ 0x1C00C192C (IppFindLocalAddress.c)
 *     OlmReferenceAfInfo @ 0x1C00C57D0 (OlmReferenceAfInfo.c)
 *     IppCreateUnicastRoute @ 0x1C00C7B10 (IppCreateUnicastRoute.c)
 *     InetCreateAf @ 0x1C00CD248 (InetCreateAf.c)
 *     IppScheduleWolWorkItem @ 0x1C00D2B14 (IppScheduleWolWorkItem.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0134AF4 (TcpGetTcbConnectionParameters.c)
 *     TcpCreateSynTcb @ 0x1C0145354 (TcpCreateSynTcb.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C0178CCC (IppInspectQueryRealNextHopInterface.c)
 *     IppCreateForwardPath @ 0x1C017B530 (IppCreateForwardPath.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C017C98C (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C0185EB0 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01868D8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0186A58 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C018D2B0 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C018D840 (IpIpsProviderReferenceNextHop.c)
 *     IppResetAllMulticastGroups @ 0x1C0191988 (IppResetAllMulticastGroups.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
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
