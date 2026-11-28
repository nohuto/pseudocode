/*
 * XREFs of TcpStopTcbModule @ 0x1C013ED70
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0133E88 (InetReleaseFsbPool.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C0140CE0 (TcpUninitializeFastopenKeyGeneration.c)
 *     PplDestroyLookasideList @ 0x1C01BD408 (PplDestroyLookasideList.c)
 */

void TcpStopTcbModule()
{
  ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  InetReleaseFsbPool(TcbDisconnectRequestPool);
  InetReleaseFsbPool(TcbConnectRequestPool);
  InetReleaseFsbPool(TcbAbortRequestPool);
  PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
  TcpUninitializeFastopenKeyGeneration();
  ExFreePoolWithTag(P, 0);
  TcpStartedModules &= ~4uLL;
}
