/*
 * XREFs of InetFindAndReferenceAf @ 0x1C008D60C
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0050B14 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 *     InetResolveSetSockOptSs @ 0x1C008C29C (InetResolveSetSockOptSs.c)
 *     InetResolveSockAddrToAf @ 0x1C008CD70 (InetResolveSockAddrToAf.c)
 *     RawCreateEndpoint @ 0x1C008D12C (RawCreateEndpoint.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C008EA08 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpCountRejectedConnections @ 0x1C0134664 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0134B60 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0135184 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C01359A0 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0135AB0 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C013C098 (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControl @ 0x1C01432E0 (TcpTlProviderIoControl.c)
 *     TcpMppEvaluateFootprint @ 0x1C0148A8C (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C01502B4 (UdpCountEndpoints.c)
 *     RawGetAllGlobalParameters @ 0x1C0152390 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BF010 (InetResolveSockAddrPairToPathAndAf.c)
 *     InetGetSockOptSs @ 0x1C01C0BF8 (InetGetSockOptSs.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 240), &NewIrql);
  v4 = *(_QWORD *)(a1 + 8 * v2 + 472);
  if ( v4 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 16), 1);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(NewIrql);
  return v4;
}
