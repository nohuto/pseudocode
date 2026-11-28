/*
 * XREFs of TcpStopInputModule @ 0x1C014B860
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C01337F8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopInputModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpInputPool);
  TcpStartedModules &= ~0x80000uLL;
  return result;
}
