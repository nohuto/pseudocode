/*
 * XREFs of RtlReleaseScalableReadLock @ 0x1C0056898
 * Callers:
 *     TcpTcbInheritPortFromEndpoint @ 0x1C000E960 (TcpTcbInheritPortFromEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1C001DC50 (UdpReceiveDatagrams.c)
 *     IppFillPathInformation @ 0x1C0029530 (IppFillPathInformation.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00477E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C004E8D8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C004FA10 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004FFE0 (UdpBindEndpointRequestInspectComplete.c)
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005EB44 (TcpShutdownTimeWaitTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C005EE10 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     Ipv6GetAllRouterInformation @ 0x1C007B8D0 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     WfpAleAcquireEndpoint @ 0x1C00813C4 (WfpAleAcquireEndpoint.c)
 *     IppFindUnicastRoute @ 0x1C0089CB4 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C008D650 (IppDetectGatewayReachability.c)
 *     IppGetRouteKey @ 0x1C009A860 (IppGetRouteKey.c)
 *     IppFindPath @ 0x1C009C54C (IppFindPath.c)
 *     IppFillPathRod @ 0x1C0156D34 (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015706C (IppFindNextHopInForwardPathSet.c)
 *     IppGetNeighborFromPath @ 0x1C0157EC8 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C0157FA0 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C0158184 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C0159984 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018B5FC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B97DC (InetCreateOrReferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01B9AC4 (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseScalableReadLock(__int64 a1, unsigned int a2, KIRQL a3)
{
  _InterlockedDecrement((volatile signed __int32 *)((((a2 & *(_DWORD *)(a1 + 8)) + 1LL) << 6) + a1));
  KeLowerIrql(a3);
}
