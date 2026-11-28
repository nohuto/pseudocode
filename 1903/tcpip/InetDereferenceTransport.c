/*
 * XREFs of InetDereferenceTransport @ 0x1C0001938
 * Callers:
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0001830 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpStartInetModule @ 0x1C00A8570 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C00A8F70 (UdpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C01365D0 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C014EC70 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C0151080 (RawStopInetModule.c)
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
 *     InetStopNsiProvider @ 0x1C01C05B8 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C01C0A5C (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C01C0AA0 (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1C01C0B00 (InetCleanupClient.c)
 *     InetStopQoS @ 0x1C01C0D3C (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C0132A40 (TcpngpDereferenceDriver.c)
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
