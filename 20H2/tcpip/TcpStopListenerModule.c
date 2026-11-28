/*
 * XREFs of TcpStopListenerModule @ 0x1C010C410
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1928 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopListenerModule()
{
  _QWORD *result; // rax

  NetioShutdownWorkQueue(&TcpCloseListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
  result = InetReleaseFsbPool(TcpListenerWorkQueueContextPool);
  TcpStartedModules &= ~0x40000uLL;
  return result;
}
