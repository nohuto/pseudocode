/*
 * XREFs of TcpStopSackModule @ 0x1C0110AF0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopSackModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpSackPool);
  TcpStartedModules &= ~0x10000uLL;
  return result;
}
