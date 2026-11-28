/*
 * XREFs of InetFindAndReferenceAf @ 0x1C006C60C
 * Callers:
 *     TcpCreateListener @ 0x1C0004A44 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C006C258 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C006C42C (InetResolveSockAddrToAf.c)
 *     TcpTlProviderIoControl @ 0x1C007C440 (TcpTlProviderIoControl.c)
 *     InetResolveSetSockOptSs @ 0x1C00838CC (InetResolveSetSockOptSs.c)
 *     RawCreateEndpoint @ 0x1C008662C (RawCreateEndpoint.c)
 *     TcpCountRejectedConnections @ 0x1C00EB728 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C00EBC00 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00EC284 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00ED190 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C00ED2A0 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C00F516C (TcpInspectFindAndReferenceTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C0108724 (TcpMppEvaluateFootprint.c)
 *     RawGetAllGlobalParameters @ 0x1C0118B50 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01A44C8 (InetResolveSockAddrPairToPathAndAf.c)
 *     InetGetSockOptSs @ 0x1C01A7AD4 (InetGetSockOptSs.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rbx
  KIRQL v4; // si
  __int64 v5; // rbx

  v3 = a2;
  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 240));
  v5 = *(_QWORD *)(a1 + 8 * v3 + 472);
  if ( v5 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v4);
  return v5;
}
