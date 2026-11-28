/*
 * XREFs of TcpStopRcvWndModule @ 0x1C0119230
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1118 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopRcvWndModule()
{
  _QWORD *result; // rax

  TcpRcvWndGlobals = 0;
  result = InetReleaseFsbPool(qword_1C0207018);
  TcpStartedModules &= ~0x800000uLL;
  return result;
}
