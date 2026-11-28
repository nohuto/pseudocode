/*
 * XREFs of InetDereferenceClient @ 0x1C00806CC
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0089A9C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008A000 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetTlNotifyAttachClient @ 0x1C00CC3A0 (InetTlNotifyAttachClient.c)
 *     InetDeleteClient @ 0x1C01C0B54 (InetDeleteClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C01C0B00 (InetCleanupClient.c)
 */

__int64 __fastcall InetDereferenceClient(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 16) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    InetCleanupClient();
  return v1;
}
