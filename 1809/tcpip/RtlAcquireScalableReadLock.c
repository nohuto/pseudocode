/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C009FA18
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C0041050 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C004C4C8 (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     IppFillPathInformation @ 0x1C00637E0 (IppFillPathInformation.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0096830 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     IppFindUnicastRoute @ 0x1C009EE48 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C009F72C (IppDetectGatewayReachability.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00DBFB0 (InetCreateOrReferenceCompartmentById.c)
 *     TcpCountConnectionsByRssProc @ 0x1C0131AF8 (TcpCountConnectionsByRssProc.c)
 *     WfpAleAcquireEndpoint @ 0x1C0160768 (WfpAleAcquireEndpoint.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017A4A0 (IppFindNextHopInForwardPathSet.c)
 *     IppGetNeighborFromPath @ 0x1C017B130 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C017B1FC (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C017B3C4 (IppGetRouteFromPath.c)
 *     IppGetRouteKey @ 0x1C017B42C (IppGetRouteKey.c)
 *     IppProtocolRouteRundown @ 0x1C017C308 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A2658 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetIsCompartmentAvailable @ 0x1C01BB6C4 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0065BFC (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

void __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, unsigned int *a2, KIRQL *a3)
{
  KIRQL v6; // al
  unsigned int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  RtlAcquireScalableReadLockAtDpcLevel(SpinLock, LockArray_high);
}
