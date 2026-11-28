/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C
 * Callers:
 *     IppGetAllUnicastAddressesOnHost @ 0x1C000A050 (IppGetAllUnicastAddressesOnHost.c)
 *     IppFindSubInterfaceByLuid @ 0x1C000A2D4 (IppFindSubInterfaceByLuid.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C000DC24 (IppProtocolGetNextExpirationTick.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     IppLookupPrefixPolicy @ 0x1C002F5D0 (IppLookupPrefixPolicy.c)
 *     IppFindInterfaceByLuid @ 0x1C002F878 (IppFindInterfaceByLuid.c)
 *     IppFindNeighbor @ 0x1C0030770 (IppFindNeighbor.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00307E4 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFillNeighborParameters @ 0x1C00308BC (IppFillNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0031B94 (IppGetAllLocalAddressParameters.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0033590 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     UdpDeliverDatagrams @ 0x1C0055880 (UdpDeliverDatagrams.c)
 *     TcpSetSendNblOobInfo @ 0x1C006B67C (TcpSetSendNblOobInfo.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     UdpGetSockOptEndpoint @ 0x1C0078B10 (UdpGetSockOptEndpoint.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppGetNextCompartment @ 0x1C0078E08 (IppGetNextCompartment.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00805B0 (IppNotifyAddressChangeAtPassive.c)
 *     IppGetNextAddress @ 0x1C0080EE8 (IppGetNextAddress.c)
 *     FlpMulticastListSet @ 0x1C00814E4 (FlpMulticastListSet.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0082848 (IppNotifyInterfaceChangeToNlClients.c)
 *     RawDeliverDatagrams @ 0x1C00856C0 (RawDeliverDatagrams.c)
 *     RawCloseEndpoint @ 0x1C0086D24 (RawCloseEndpoint.c)
 *     UdpQueryAncillaryData @ 0x1C00938E4 (UdpQueryAncillaryData.c)
 *     TcpUpdateIsnGenerator @ 0x1C00FE488 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0139CB8 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C013B070 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C013B234 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C013D3C8 (EQoSpReturnUrlPolicy.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C01417B8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C0141AB0 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C0141CF0 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01420C0 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C01422AC (EQoSPolicyUDPPartialMatch.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C01493B0 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C0156840 (IppGetInterfaceList.c)
 *     IppGetNeighborReachability @ 0x1C0157EEC (IppGetNeighborReachability.c)
 *     IppForwardMulticastPackets @ 0x1C0168568 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C3AC (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01A9178 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01A93CC (FlpSplitNetBufferListChainByIsolationId.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
