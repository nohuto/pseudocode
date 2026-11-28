/*
 * XREFs of InetDereferenceTransport @ 0x1C0148B1C
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpStartInetModule @ 0x1C00B85E0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C00B91B0 (UdpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C0133C30 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0148D50 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStopInetModule @ 0x1C014D540 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C014F480 (RawStopInetModule.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 *     InetStopNsiProvider @ 0x1C01BC8F8 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C01BCD7C (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C01BCDC0 (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1C01BCE20 (InetCleanupClient.c)
 *     InetStopQoS @ 0x1C01BD040 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C01300F4 (TcpngpDereferenceDriver.c)
 */

__int64 __fastcall InetDereferenceTransport(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*a1 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1);
  if ( !v1 )
    TcpngpDereferenceDriver();
  return v1;
}
