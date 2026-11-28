/*
 * XREFs of TcpStopRcvWndModule @ 0x1C014A890
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopRcvWndModule()
{
  _QWORD *result; // rax

  TcpRcvWndGlobals = 0;
  result = InetReleaseFsbPool(qword_1C0207118);
  TcpStartedModules &= ~0x800000uLL;
  return result;
}
