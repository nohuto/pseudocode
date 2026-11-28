/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C008649C
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     IppFillPathInformation @ 0x1C005BBE0 (IppFillPathInformation.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00630B8 (TcpResolveConnectRequestToPorts.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     Ipv6GetAllRouterInformation @ 0x1C00748A0 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     IppDetectGatewayReachability @ 0x1C00861B4 (IppDetectGatewayReachability.c)
 *     TcpCountConnectionsByRssProc @ 0x1C00EB668 (TcpCountConnectionsByRssProc.c)
 *     WfpAleAcquireEndpoint @ 0x1C012D1E0 (WfpAleAcquireEndpoint.c)
 *     IppFillPathRod @ 0x1C014D76C (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C014DAC4 (IppFindNextHopInForwardPathSet.c)
 *     IppFindPath @ 0x1C014DDD0 (IppFindPath.c)
 *     IppFindUnicastRoute @ 0x1C014E138 (IppFindUnicastRoute.c)
 *     IppGetNeighborFromPath @ 0x1C014E9E8 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C014EAB4 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C014EC64 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C01500AC (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C017CA58 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01A4B2C (InetCreateOrReferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01A4DB8 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C000E080 (RtlAcquireScalableReadLockAtDpcLevel.c)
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
