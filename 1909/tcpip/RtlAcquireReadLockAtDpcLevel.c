/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30
 * Callers:
 *     QimInspectQueryQoSFlowHandle @ 0x1C00021B8 (QimInspectQueryQoSFlowHandle.c)
 *     UdpDeliverDatagrams @ 0x1C0013530 (UdpDeliverDatagrams.c)
 *     IppProcessSessionState @ 0x1C002CE70 (IppProcessSessionState.c)
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     UdpSendMessages @ 0x1C0053590 (UdpSendMessages.c)
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 *     IppLookupPrefixPolicy @ 0x1C0063DE0 (IppLookupPrefixPolicy.c)
 *     UdpGetSockOptEndpoint @ 0x1C0065720 (UdpGetSockOptEndpoint.c)
 *     IpEnumerateAllInterfaces @ 0x1C0068E30 (IpEnumerateAllInterfaces.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0069B98 (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006CA68 (IppFindSubInterfaceByLuid.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006E6C4 (IppProtocolGetNextExpirationTick.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppFindNeighbor @ 0x1C007BE84 (IppFindNeighbor.c)
 *     IppFillNeighborParameters @ 0x1C007C020 (IppFillNeighborParameters.c)
 *     TcpPortPropertyGetAllParameters @ 0x1C0080D40 (TcpPortPropertyGetAllParameters.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00841A0 (Ipv6pSendNeighborSolicitation.c)
 *     RawCloseEndpoint @ 0x1C008B064 (RawCloseEndpoint.c)
 *     IppNeighborSolicitationWorker @ 0x1C008BA00 (IppNeighborSolicitationWorker.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008F320 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091210 (IppNotifyAddressChangeAtPassive.c)
 *     IppFindInterfaceByLuid @ 0x1C0091B80 (IppFindInterfaceByLuid.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00953F4 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00954F0 (Ipv6pSendNeighborAdvertisement.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0097B1C (IppGetAllLocalAddressParameters.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 *     IppFindInterfaceForThread @ 0x1C0099804 (IppFindInterfaceForThread.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B2734 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B2884 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2C54 (EQoSGetQoSProfileFlowHandle.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BCDF0 (Ipv4GetAllPathParameters.c)
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00C13F8 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IppFindAddressInScopeEx @ 0x1C00C19B8 (IppFindAddressInScopeEx.c)
 *     UdpQueryAncillaryData @ 0x1C00C6A38 (UdpQueryAncillaryData.c)
 *     TcpUpdateIsnGenerator @ 0x1C01437F4 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C016DA04 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C016E9C0 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C016EBA4 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0170CBC (EQoSpReturnUrlPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x1C0174EAC (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C0175110 (EQoSpCreateQoSFlow.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C0178B80 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C0183788 (IppGetInterfaceList.c)
 *     IppGetNeighborReachability @ 0x1C0184C44 (IppGetNeighborReachability.c)
 *     IppForwardMulticastPackets @ 0x1C0192954 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3418 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01C4A0C (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C4E00 (FlpSplitNetBufferListChainByIsolationId.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
