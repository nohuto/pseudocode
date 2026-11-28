/*
 * XREFs of InetFindAndReferenceAf @ 0x1C008ECDC
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0004F34 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C001AF50 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 *     TcpCreateListener @ 0x1C007FAB4 (TcpCreateListener.c)
 *     InetResolveSetSockOptSs @ 0x1C008D96C (InetResolveSetSockOptSs.c)
 *     InetResolveSockAddrToAf @ 0x1C008E440 (InetResolveSockAddrToAf.c)
 *     RawCreateEndpoint @ 0x1C008E7FC (RawCreateEndpoint.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C00900D8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpCountRejectedConnections @ 0x1C0133FD4 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C01344D0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0134AF4 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0135310 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0135420 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C013BA28 (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControl @ 0x1C0142C70 (TcpTlProviderIoControl.c)
 *     TcpMppEvaluateFootprint @ 0x1C014841C (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C014FC84 (UdpCountEndpoints.c)
 *     RawGetAllGlobalParameters @ 0x1C0151D60 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BEAD0 (InetResolveSockAddrPairToPathAndAf.c)
 *     InetGetSockOptSs @ 0x1C01C06B8 (InetGetSockOptSs.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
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
