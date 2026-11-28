/*
 * XREFs of TcpStopRcvWndModule @ 0x1C01109C0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopRcvWndModule()
{
  _QWORD *result; // rax

  TcpRcvWndGlobals = 0;
  result = InetReleaseFsbPool(qword_1C01EA058);
  TcpStartedModules &= ~0x800000uLL;
  return result;
}
