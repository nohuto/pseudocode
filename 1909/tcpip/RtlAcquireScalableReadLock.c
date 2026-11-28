/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C0094D44
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C0006D24 (TcpResolveConnectRequestToPorts.c)
 *     UdpReceiveDatagrams @ 0x1C0012360 (UdpReceiveDatagrams.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C001AF50 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004E790 (TcpCreateTimeWaitTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C004EEB0 (TcpCloseTcbWorkQueueRoutine.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0062CA0 (Ipv6GetAllRouterInformation.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C00644D4 (TcpRemoveTimewaitTcbTuple.c)
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     IppFillPathInformation @ 0x1C0076A30 (IppFillPathInformation.c)
 *     IppFindUnicastRoute @ 0x1C0085248 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C009487C (IppDetectGatewayReachability.c)
 *     IppFindPath @ 0x1C0094B04 (IppFindPath.c)
 *     UdpReceiveControlMessages @ 0x1C00A14C8 (UdpReceiveControlMessages.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00D0740 (InetCreateOrReferenceCompartmentById.c)
 *     WfpAleAcquireEndpoint @ 0x1C0162088 (WfpAleAcquireEndpoint.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017BC4C (IppFindNextHopInForwardPathSet.c)
 *     IppGetNeighborFromPath @ 0x1C017C8FC (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C017C9C8 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C017CBA0 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C017DBC8 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A3B14 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetIsCompartmentAvailable @ 0x1C01BEF78 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006EB9C (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

void __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, int *a2, KIRQL *a3)
{
  KIRQL v6; // al
  int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  RtlAcquireScalableReadLockAtDpcLevel(SpinLock, LockArray_high);
}
