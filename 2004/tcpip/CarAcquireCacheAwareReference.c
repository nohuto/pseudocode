/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C007C648
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C000C538 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000E700 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     InetFindAndReferenceAf @ 0x1C0022B24 (InetFindAndReferenceAf.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0024C1C (IppFindAddressInAddressSetUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002DADC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNeighborSolicitationSource @ 0x1C002DCB4 (IppGetNeighborSolicitationSource.c)
 *     IppCopyPacket @ 0x1C002FB48 (IppCopyPacket.c)
 *     IppAllocatePathUnderLock @ 0x1C00304B4 (IppAllocatePathUnderLock.c)
 *     IppDispatchSendPacketHelper @ 0x1C00364F4 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00377C0 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C003E440 (IppJoinPath.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0045E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     WfpAleAuthorizeSend @ 0x1C0054FF4 (WfpAleAuthorizeSend.c)
 *     IppFindSourceAtDpcHelper @ 0x1C00561FC (IppFindSourceAtDpcHelper.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C0056B6C (IppGetNextHopFromPathUnderLock.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00570A4 (IppFindNextHopForOnLinkDest.c)
 *     IppAddressSetTimeout @ 0x1C0057AF0 (IppAddressSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C005B210 (IppHandleNeighborSolicitation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A370 (IppProcessPhysicalInterfaceRequest.c)
 *     IpNlpGetNextHopFromPath @ 0x1C007BD60 (IpNlpGetNextHopFromPath.c)
 *     IppFindLocalAddress @ 0x1C007C8C0 (IppFindLocalAddress.c)
 *     TcpCreateListener @ 0x1C007F838 (TcpCreateListener.c)
 *     InetInitializeSs @ 0x1C007FA94 (InetInitializeSs.c)
 *     IpNlpValidateLocalAddress @ 0x1C0080B70 (IpNlpValidateLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0080C3C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C0085C48 (IppNotifyAddressChange.c)
 *     IppCreateLocalAddress @ 0x1C0087A3C (IppCreateLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0089074 (IppGetNextAddress.c)
 *     IppJoinGroupAtFl @ 0x1C0089A08 (IppJoinGroupAtFl.c)
 *     RawSendMessages @ 0x1C008CD18 (RawSendMessages.c)
 *     IppPendPacket @ 0x1C008EAC0 (IppPendPacket.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C008EC54 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C008F3CC (IppFindLinkLocalUnicastAddress.c)
 *     IppResetMulticastTimer @ 0x1C00903B4 (IppResetMulticastTimer.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0090B64 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0090EF0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00936C4 (IppInspectReferenceLocalAddress.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0093DF0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C009AD88 (IppGetAllUnicastAddressesOnHost.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009D02C (Ipv6pHandleNeighborSolicitation.c)
 *     InetCreateAf @ 0x1C00F4F80 (InetCreateAf.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F887C (TcpGetTcbConnectionParameters.c)
 *     OlmReferenceAfInfo @ 0x1C00FC194 (OlmReferenceAfInfo.c)
 *     TcpCreateSynTcb @ 0x1C010FC74 (TcpCreateSynTcb.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C01520F8 (IppInspectQueryRealNextHopInterface.c)
 *     IppScheduleWolWorkItem @ 0x1C015345C (IppScheduleWolWorkItem.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0155CB0 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C0156624 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C015686C (IppCreateUnicastRoute.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C0157F60 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C0163110 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01633A4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppAddWolForAddress @ 0x1C0163984 (IppAddWolForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C01645C4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C016493C (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01649A8 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0164EA4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C016EA00 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016F060 (IpIpsProviderReferenceNextHop.c)
 *     IppResetAllMulticastGroups @ 0x1C017455C (IppResetAllMulticastGroups.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018FA20 (Ipv4pReceiveRoutingHeader.c)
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
