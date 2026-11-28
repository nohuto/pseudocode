/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     UdpDeliverDatagrams @ 0x1C001EF90 (UdpDeliverDatagrams.c)
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00235AC (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023630 (IpFlcReceivePreValidatedPackets.c)
 *     IppGetNextInterface @ 0x1C002829C (IppGetNextInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0028360 (IppFindSubInterfaceByLuid.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0028590 (Ipv6EnumerateAllPaths.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C002983C (IppFindBestSourceAddressOnHost.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C002DA6C (IppFindAddressOnInterfaceEx.c)
 *     IppProcessSessionState @ 0x1C0034808 (IppProcessSessionState.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00571B4 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFillNeighborParameters @ 0x1C00584CC (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x1C00586A8 (IppFindNeighbor.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C005A448 (IppFindDefaultInterfaceForZone.c)
 *     TcpSetSendNblOobInfo @ 0x1C005DA54 (TcpSetSendNblOobInfo.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     IpEnumerateAllInterfaces @ 0x1C0075390 (IpEnumerateAllInterfaces.c)
 *     IppFindAddressInScopeEx @ 0x1C007C94C (IppFindAddressInScopeEx.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C007CFB4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppGetNeighborReachability @ 0x1C0080FA0 (IppGetNeighborReachability.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0084F54 (IppCommitSetAllInterfaceParameters.c)
 *     RawDeliverDatagrams @ 0x1C008BC84 (RawDeliverDatagrams.c)
 *     RawCloseEndpoint @ 0x1C008E388 (RawCloseEndpoint.c)
 *     IppFindInterfaceByLuid @ 0x1C0091620 (IppFindInterfaceByLuid.c)
 *     UdpReceiveControlMessages @ 0x1C0098238 (UdpReceiveControlMessages.c)
 *     InetLookupPortEndpoint @ 0x1C00988D0 (InetLookupPortEndpoint.c)
 *     TcpUpdateIsnGenerator @ 0x1C010D2C4 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C014226C (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C0143718 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C01438E4 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0145B0C (EQoSpReturnUrlPolicy.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014A1C8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C014A508 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C014A768 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014AB40 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C014AD34 (EQoSPolicyUDPPartialMatch.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C0151EBC (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C0160230 (IppGetInterfaceList.c)
 *     IppForwardMulticastPackets @ 0x1C01755EC (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018AF04 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01C0B7C (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C0F70 (FlpSplitNetBufferListChainByIsolationId.c)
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
