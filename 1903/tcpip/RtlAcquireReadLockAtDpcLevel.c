/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0003D50 (UdpDeliverDatagrams.c)
 *     IppProcessSessionState @ 0x1C001CEA0 (IppProcessSessionState.c)
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     QimInspectQueryQoSFlowHandle @ 0x1C002C7A4 (QimInspectQueryQoSFlowHandle.c)
 *     UdpSendMessages @ 0x1C002E890 (UdpSendMessages.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     IppLookupPrefixPolicy @ 0x1C003EAB8 (IppLookupPrefixPolicy.c)
 *     UdpGetSockOptEndpoint @ 0x1C0040490 (UdpGetSockOptEndpoint.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     IpEnumerateAllInterfaces @ 0x1C0067FA0 (IpEnumerateAllInterfaces.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068D08 (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006BBD8 (IppFindSubInterfaceByLuid.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006D834 (IppProtocolGetNextExpirationTick.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppFindNeighbor @ 0x1C007AFF4 (IppFindNeighbor.c)
 *     IppFillNeighborParameters @ 0x1C007B190 (IppFillNeighborParameters.c)
 *     TcpPortPropertyGetAllParameters @ 0x1C007FD90 (TcpPortPropertyGetAllParameters.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00831B0 (Ipv6pSendNeighborSolicitation.c)
 *     RawCloseEndpoint @ 0x1C0089994 (RawCloseEndpoint.c)
 *     IppNeighborSolicitationWorker @ 0x1C008A330 (IppNeighborSolicitationWorker.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008DC50 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FB40 (IppNotifyAddressChangeAtPassive.c)
 *     IppFindInterfaceByLuid @ 0x1C00904B0 (IppFindInterfaceByLuid.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0093D24 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009644C (IppGetAllLocalAddressParameters.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0097574 (IppCommitSetAllInterfaceParameters.c)
 *     IppFindInterfaceForThread @ 0x1C0098134 (IppFindInterfaceForThread.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00AE320 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00AE470 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AE840 (EQoSGetQoSProfileFlowHandle.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BAEB0 (Ipv4GetAllPathParameters.c)
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BF4B8 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IppFindAddressInScopeEx @ 0x1C00BFA78 (IppFindAddressInScopeEx.c)
 *     UdpQueryAncillaryData @ 0x1C00C4390 (UdpQueryAncillaryData.c)
 *     TcpUpdateIsnGenerator @ 0x1C0143E64 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C016E014 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C016EFD0 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C016F1B4 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C01712CC (EQoSpReturnUrlPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x1C01754BC (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C0175720 (EQoSpCreateQoSFlow.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C0179190 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C0183D98 (IppGetInterfaceList.c)
 *     IppGetNeighborReachability @ 0x1C0185254 (IppGetNeighborReachability.c)
 *     IppForwardMulticastPackets @ 0x1C0192F64 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3A28 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01C4F4C (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C5340 (FlpSplitNetBufferListChainByIsolationId.c)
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
