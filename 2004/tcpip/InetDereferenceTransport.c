/*
 * XREFs of InetDereferenceTransport @ 0x1C00F4830
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetStopNsiProvider @ 0x1C00F4A64 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C00F4DB8 (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C00F4DFC (InetStopTlProviderTransport.c)
 *     InetCleanupAf @ 0x1C00F4F20 (InetCleanupAf.c)
 *     InetCleanupClient @ 0x1C00F5894 (InetCleanupClient.c)
 *     TcpStartInetModule @ 0x1C00FD350 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C00FD620 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0116B20 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStartInetModule @ 0x1C011B1C0 (UdpStartInetModule.c)
 *     UdpStopInetModule @ 0x1C011B320 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C011E160 (RawStopInetModule.c)
 *     InetStopQoS @ 0x1C01BA858 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C00EFA64 (TcpngpDereferenceDriver.c)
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
