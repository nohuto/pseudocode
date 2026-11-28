/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C0078778
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C0005504 (InetInitializeSs.c)
 *     IppGetNeighborSolicitationSource @ 0x1C00097E0 (IppGetNeighborSolicitationSource.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C000A050 (IppGetAllUnicastAddressesOnHost.c)
 *     IppAddressSetTimeout @ 0x1C000E698 (IppAddressSetTimeout.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     IpNlpReferenceNextHop @ 0x1C0027890 (IpNlpReferenceNextHop.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     IppPendPacket @ 0x1C002ED30 (IppPendPacket.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C0030F28 (IppGetNextHopFromPathUnderLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031F4C (IppFindAddressInAddressSetUnderLock.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0032E54 (Ipv6pHandleNeighborSolicitation.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     IpNlpQueryPathInfomation @ 0x1C005B8C0 (IpNlpQueryPathInfomation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005CE50 (IpNlpReferenceLocalAddress.c)
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 *     TcpContinueCreateAndConnect @ 0x1C0062E4C (TcpContinueCreateAndConnect.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IppAllocatePathUnderLock @ 0x1C0074DCC (IppAllocatePathUnderLock.c)
 *     IppNeighborTimeout @ 0x1C0075544 (IppNeighborTimeout.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C00766B4 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppCopyPacket @ 0x1C0077B24 (IppCopyPacket.c)
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C007D844 (IppScheduleActiveReferenceProcessing.c)
 *     IppGetNextAddress @ 0x1C0080EE8 (IppGetNextAddress.c)
 *     IppJoinGroupAtFl @ 0x1C0081108 (IppJoinGroupAtFl.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     RawSendMessages @ 0x1C0085054 (RawSendMessages.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0087564 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0087EC4 (IppFindLinkLocalUnicastAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008A310 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C9DC (IppCommitSetAllLocalAddressParameters.c)
 *     IppInspectReferenceLocalAddress @ 0x1C008D5DC (IppInspectReferenceLocalAddress.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0093A60 (IppAddQualifiedRouteAndNextHop.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00EC284 (TcpGetTcbConnectionParameters.c)
 *     OlmReferenceAfInfo @ 0x1C01032AC (OlmReferenceAfInfo.c)
 *     TcpCreateSynTcb @ 0x1C0105930 (TcpCreateSynTcb.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C01495DC (IppInspectQueryRealNextHopInterface.c)
 *     IppScheduleWolWorkItem @ 0x1C014A6F4 (IppScheduleWolWorkItem.c)
 *     IppCreateForwardPath @ 0x1C014D0D4 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C014D2B8 (IppCreateUnicastRoute.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C014EA78 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C0159360 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01595D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppAddWolForAddress @ 0x1C0159B6C (IppAddWolForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C015A780 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindLocalAddress @ 0x1C015AB28 (IppFindLocalAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C015ABF8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C015AFFC (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C0164260 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C01645E0 (IpIpsProviderReferenceNextHop.c)
 *     IppResetAllMulticastGroups @ 0x1C01674B4 (IppResetAllMulticastGroups.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     InetCreateAf @ 0x1C01A3F4C (InetCreateAf.c)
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
