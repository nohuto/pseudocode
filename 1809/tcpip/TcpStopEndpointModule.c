/*
 * XREFs of TcpStopEndpointModule @ 0x1C0145350
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x1C0144C58 (TcpDestroyEndpointSoSecurityDescriptor.c)
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 */

__int64 TcpStopEndpointModule()
{
  __int64 result; // rax

  TcpDestroyEndpointSoSecurityDescriptor();
  NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
  InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
  result = PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
  TcpStartedModules &= ~2uLL;
  return result;
}
