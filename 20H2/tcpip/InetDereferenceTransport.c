/*
 * XREFs of InetDereferenceTransport @ 0x1C00F5058
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065D50 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0066298 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0067A00 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetStopNsiProvider @ 0x1C00F5294 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C00F55E8 (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C00F562C (InetStopTlProviderTransport.c)
 *     InetCleanupAf @ 0x1C00F5750 (InetCleanupAf.c)
 *     InetCleanupClient @ 0x1C00F60C4 (InetCleanupClient.c)
 *     TcpStartInetModule @ 0x1C00FDB80 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C00FDE50 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0117380 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStartInetModule @ 0x1C011BCD0 (UdpStartInetModule.c)
 *     UdpStopInetModule @ 0x1C011BE30 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C011EC70 (RawStopInetModule.c)
 *     InetStopQoS @ 0x1C01BB648 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C00F0274 (TcpngpDereferenceDriver.c)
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
