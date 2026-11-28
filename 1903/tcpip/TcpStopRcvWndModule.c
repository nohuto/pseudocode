/*
 * XREFs of TcpStopRcvWndModule @ 0x1C014DC60
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0133E88 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopRcvWndModule()
{
  _QWORD *result; // rax

  TcpRcvWndGlobals = 0;
  result = InetReleaseFsbPool(qword_1C020AE98);
  TcpStartedModules &= ~0x800000uLL;
  return result;
}
