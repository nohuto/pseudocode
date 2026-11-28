/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C003F814
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C001F3B0 (IppDispatchSendPacketHelper.c)
 *     UdpSendMessages @ 0x1C002E890 (UdpSendMessages.c)
 *     IppAddressSetTimeout @ 0x1C0031F90 (IppAddressSetTimeout.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003E95C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C004F800 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068D08 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCopyPacket @ 0x1C006ACE4 (IppCopyPacket.c)
 *     IppAllocatePathUnderLock @ 0x1C006B8AC (IppAllocatePathUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00766A0 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A95C (IppCreateClonePacketForRaw.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007E340 (IpNlpReferenceLocalAddress.c)
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C00803B0 (InetInitializeSs.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00854D0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetNeighborSolicitationSource @ 0x1C008A6E0 (IppGetNeighborSolicitationSource.c)
 *     IppPendPacket @ 0x1C008A740 (IppPendPacket.c)
 *     InetFindAndReferenceAf @ 0x1C008D60C (InetFindAndReferenceAf.c)
 *     RawSendMessages @ 0x1C008DE94 (RawSendMessages.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00909A8 (IppInspectReferenceLocalAddress.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0091914 (IppFindSourceAtDpcHelper.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009427C (IppCommitSetAllLocalAddressParameters.c)
 *     IppNotifyAddressChange @ 0x1C00959AC (IppNotifyAddressChange.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00987C0 (IppFindLinkLocalUnicastAddress.c)
 *     IppGetNextAddress @ 0x1C009884C (IppGetNextAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0098B68 (IppScheduleActiveReferenceProcessing.c)
 *     IppResetMulticastTimer @ 0x1C009A474 (IppResetMulticastTimer.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009AB78 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C009AF48 (IppJoinGroupAtFl.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009C464 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C00B579C (IppAddQualifiedRouteAndNextHop.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B8828 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B914C (IppFindOrCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B93E0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BC5F8 (Ipv4pHandleEchoRequest.c)
 *     IppAddWolForAddress @ 0x1C00BDFEC (IppAddWolForAddress.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00BF658 (Ipv6pHandleNeighborSolicitation.c)
 *     IppFindLocalAddress @ 0x1C00BF9EC (IppFindLocalAddress.c)
 *     OlmReferenceAfInfo @ 0x1C00C3890 (OlmReferenceAfInfo.c)
 *     IppCreateUnicastRoute @ 0x1C00C5460 (IppCreateUnicastRoute.c)
 *     InetCreateAf @ 0x1C00CA8F8 (InetCreateAf.c)
 *     IppScheduleWolWorkItem @ 0x1C00D01C4 (IppScheduleWolWorkItem.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0135184 (TcpGetTcbConnectionParameters.c)
 *     TcpCreateSynTcb @ 0x1C01459C4 (TcpCreateSynTcb.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C01792DC (IppInspectQueryRealNextHopInterface.c)
 *     IppCreateForwardPath @ 0x1C017BB40 (IppCreateForwardPath.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C017CF9C (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C01864C0 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0187068 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C018D8C0 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C018DE50 (IpIpsProviderReferenceNextHop.c)
 *     IppResetAllMulticastGroups @ 0x1C0191F98 (IppResetAllMulticastGroups.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A51C0 (Ipv4pReceiveRoutingHeader.c)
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
