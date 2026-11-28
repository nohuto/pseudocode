/*
 * XREFs of TcpStopListenerModule @ 0x1C0140DF0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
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
