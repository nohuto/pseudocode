/*
 * XREFs of TcpStopInputModule @ 0x1C01175B0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1118 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopInputModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpInputPool);
  TcpStartedModules &= ~0x80000uLL;
  return result;
}
