/*
 * XREFs of TcpStopTimeWaitTcbModule @ 0x1C0107110
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopTimeWaitTcbModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TimeWaitTcbPool);
  TcpStartedModules &= ~0x20uLL;
  return result;
}
