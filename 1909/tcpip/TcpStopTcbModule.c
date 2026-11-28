/*
 * XREFs of TcpStopTcbModule @ 0x1C013E700
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C01337F8 (InetReleaseFsbPool.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C0140670 (TcpUninitializeFastopenKeyGeneration.c)
 *     PplDestroyLookasideList @ 0x1C01BCEC8 (PplDestroyLookasideList.c)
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
