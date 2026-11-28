/*
 * XREFs of InetFindAndReferenceAf @ 0x1C002F574
 * Callers:
 *     TcpCreateListener @ 0x1C00044F4 (TcpCreateListener.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00189F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C002F788 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C002F8E8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpGetConnectionObject @ 0x1C002FC1C (TcpGetConnectionObject.c)
 *     TcpSetSockOptEndpoint @ 0x1C006CB88 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C006DCC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C006E290 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 *     InetResolveSetSockOptSs @ 0x1C00912A8 (InetResolveSetSockOptSs.c)
 *     RawCreateEndpoint @ 0x1C00949F0 (RawCreateEndpoint.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F5A6C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountConnectionsForFamily @ 0x1C00F7524 (TcpCountConnectionsForFamily.c)
 *     TcpCountRejectedConnections @ 0x1C00F7594 (TcpCountRejectedConnections.c)
 *     TcpEnumerateConnections @ 0x1C00F7BA8 (TcpEnumerateConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C00F8880 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllRecoveryStatsParameters @ 0x1C00F8B60 (TcpGetAllRecoveryStatsParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F90AC (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C00F9F7C (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00FA1A0 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C00FA2B0 (TcpSetAllGlobalParameters.c)
 *     TcpSetAllRecoveryStatsParameters @ 0x1C00FA500 (TcpSetAllRecoveryStatsParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0104080 (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControl @ 0x1C010C920 (TcpTlProviderIoControl.c)
 *     TcpMppEvaluateFootprint @ 0x1C01134CC (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C011B300 (UdpCountEndpoints.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C011B784 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C011B880 (UdpSetAllGlobalParameters.c)
 *     RawGetAllGlobalParameters @ 0x1C01204D0 (RawGetAllGlobalParameters.c)
 *     InetResolveGetSockOptSs @ 0x1C01BB300 (InetResolveGetSockOptSs.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx

  v2 = a2;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 240));
  v4 = *(_QWORD *)(a1 + 8 * v2 + 472);
  if ( v4 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 16), 1LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(0);
  return v4;
}
