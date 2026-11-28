/*
 * XREFs of InetDereferenceTransport @ 0x1C0001938
 * Callers:
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0001830 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpStartInetModule @ 0x1C00A9C40 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C00AA640 (UdpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C0135F40 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C014E640 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C0150A50 (RawStopInetModule.c)
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
 *     InetStopNsiProvider @ 0x1C01C0078 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C01C051C (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C01C0560 (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1C01C05C0 (InetCleanupClient.c)
 *     InetStopQoS @ 0x1C01C07FC (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C01323B0 (TcpngpDereferenceDriver.c)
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
