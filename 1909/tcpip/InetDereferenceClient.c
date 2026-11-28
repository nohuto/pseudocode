/*
 * XREFs of InetDereferenceClient @ 0x1C008167C
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C008B16C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008B6D0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetTlNotifyAttachClient @ 0x1C00CECF0 (InetTlNotifyAttachClient.c)
 *     InetDeleteClient @ 0x1C01C0614 (InetDeleteClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C01C05C0 (InetCleanupClient.c)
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
