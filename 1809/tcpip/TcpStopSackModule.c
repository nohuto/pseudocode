/*
 * XREFs of TcpStopSackModule @ 0x1C014AA30
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopSackModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpSackPool);
  TcpStartedModules &= ~0x10000uLL;
  return result;
}
