/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C0036708
 * Callers:
 *     IppGetNeighborReachability @ 0x1C0004030 (IppGetNeighborReachability.c)
 *     TcpSetSendNblOobInfo @ 0x1C000B228 (TcpSetSendNblOobInfo.c)
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     UdpDeliverDatagrams @ 0x1C002AEE0 (UdpDeliverDatagrams.c)
 *     UdpSendMessages @ 0x1C002D240 (UdpSendMessages.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C002FFFC (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0030190 (IpFlcReceivePreValidatedPackets.c)
 *     IppGetNextInterface @ 0x1C0034E1C (IppGetNextInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0034EE0 (IppFindSubInterfaceByLuid.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0035110 (Ipv6EnumerateAllPaths.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C00363BC (IppFindBestSourceAddressOnHost.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C003A5EC (IppFindAddressOnInterfaceEx.c)
 *     IppProcessSessionState @ 0x1C0040C78 (IppProcessSessionState.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     TcpTcbHeaderSend @ 0x1C00547E0 (TcpTcbHeaderSend.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0075F60 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFillNeighborParameters @ 0x1C00772F4 (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x1C00774D0 (IppFindNeighbor.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C0079608 (IppFindDefaultInterfaceForZone.c)
 *     IpEnumerateAllInterfaces @ 0x1C007CC40 (IpEnumerateAllInterfaces.c)
 *     IppFindAddressInScopeEx @ 0x1C0085084 (IppFindAddressInScopeEx.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00856E4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BE04 (IppCommitSetAllInterfaceParameters.c)
 *     RawDeliverDatagrams @ 0x1C0092BD4 (RawDeliverDatagrams.c)
 *     RawCloseEndpoint @ 0x1C0095378 (RawCloseEndpoint.c)
 *     IppFindInterfaceByLuid @ 0x1C0098600 (IppFindInterfaceByLuid.c)
 *     UdpReceiveControlMessages @ 0x1C009F5B8 (UdpReceiveControlMessages.c)
 *     InetLookupPortEndpoint @ 0x1C009FC50 (InetLookupPortEndpoint.c)
 *     TcpUpdateIsnGenerator @ 0x1C010DB24 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0142EA8 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C0144354 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C0144520 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C014674C (EQoSpReturnUrlPolicy.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014AE08 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C014B148 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C014B3A8 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B780 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C014B974 (EQoSPolicyUDPPartialMatch.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C0152AE4 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C0160EA0 (IppGetInterfaceList.c)
 *     IppForwardMulticastPackets @ 0x1C01763CC (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018BC84 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01C196C (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C1D60 (FlpSplitNetBufferListChainByIsolationId.c)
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
