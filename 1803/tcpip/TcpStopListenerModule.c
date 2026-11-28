/*
 * XREFs of TcpStopListenerModule @ 0x1C00FD130
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopListenerModule()
{
  _QWORD *result; // rax

  NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
  result = InetReleaseFsbPool(TcpListenerWorkQueueContextPool);
  TcpStartedModules &= ~0x40000uLL;
  return result;
}
