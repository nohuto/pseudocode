/*
 * XREFs of InetDereferenceTransport @ 0x1C010A518
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpStartInetModule @ 0x1C00EE2F0 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C00EE560 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C010A730 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStartInetModule @ 0x1C0114500 (UdpStartInetModule.c)
 *     UdpStopInetModule @ 0x1C0114650 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C01170A0 (RawStopInetModule.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 *     InetStopNsiProvider @ 0x1C01A7108 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C01A77D8 (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C01A7810 (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1C01A79A0 (InetCleanupClient.c)
 *     InetStopQoS @ 0x1C01A7E00 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C00E9130 (TcpngpDereferenceDriver.c)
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
