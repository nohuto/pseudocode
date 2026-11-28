/*
 * XREFs of InetDereferenceClient @ 0x1C00A9CFC
 * Callers:
 *     RawCleanupEndpoint @ 0x1C00A9960 (RawCleanupEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetTlNotifyAttachClient @ 0x1C00DA9B0 (InetTlNotifyAttachClient.c)
 *     InetDeleteClient @ 0x1C01BCE74 (InetDeleteClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C01BCE20 (InetCleanupClient.c)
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
