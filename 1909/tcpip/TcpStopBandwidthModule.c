/*
 * XREFs of TcpStopBandwidthModule @ 0x1C0144AF0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C01337F8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopBandwidthModule()
{
  _QWORD *result; // rax

  InetReleaseFsbPool(TcpBwBucketPool);
  result = InetReleaseFsbPool(TcpRcvBwPool);
  TcpStartedModules &= ~0x8000000uLL;
  return result;
}
