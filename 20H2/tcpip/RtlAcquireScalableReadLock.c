/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C0074A64
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0002DC4 (WfpAleAcquireEndpoint.c)
 *     TcpCreateTimeWaitTcb @ 0x1C000954C (TcpCreateTimeWaitTcb.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0018890 (TcpTcbInheritPortFromEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1C0029BA0 (UdpReceiveDatagrams.c)
 *     IppFillPathInformation @ 0x1C00360B0 (IppFillPathInformation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C004F83C (TcpShutdownTimeWaitTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C004FB10 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0052100 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0065A90 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065D50 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0066298 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C0067670 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C006CB88 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C006DCC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C006E290 (UdpBindEndpointRequestInspectComplete.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0083FB0 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C0087EA0 (InetGetCompartmentContext.c)
 *     IppFindUnicastRoute @ 0x1C0090B64 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C0094640 (IppDetectGatewayReachability.c)
 *     IppGetRouteKey @ 0x1C00A1BE0 (IppGetRouteKey.c)
 *     IppFindPath @ 0x1C00A34EC (IppFindPath.c)
 *     IppFillPathRod @ 0x1C0157944 (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0157C7C (IppFindNextHopInForwardPathSet.c)
 *     IppGetNeighborFromPath @ 0x1C0158AD8 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C0158BB0 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C0158D94 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C015A5A0 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018C37C (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01BA5CC (InetCreateOrReferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01BA8B4 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C00755EC (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

__int64 __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, _DWORD *a2, KIRQL *a3)
{
  KIRQL v6; // al
  int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  return RtlAcquireScalableReadLockAtDpcLevel(SpinLock);
}
