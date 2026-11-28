/*
 * XREFs of TcpStopRcvWndModule @ 0x1C014D630
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C01337F8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopRcvWndModule()
{
  _QWORD *result; // rax

  TcpRcvWndGlobals = 0;
  result = InetReleaseFsbPool(qword_1C020AED8);
  TcpStartedModules &= ~0x800000uLL;
  return result;
}
