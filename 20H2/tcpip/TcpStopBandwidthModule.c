/*
 * XREFs of TcpStopBandwidthModule @ 0x1C010FBE0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1928 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopBandwidthModule()
{
  _QWORD *result; // rax

  InetReleaseFsbPool(TcpBwBucketPool);
  result = InetReleaseFsbPool(TcpRcvBwPool);
  TcpStartedModules &= ~0x8000000uLL;
  return result;
}
