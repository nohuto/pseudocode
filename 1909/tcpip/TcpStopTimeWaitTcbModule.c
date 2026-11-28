/*
 * XREFs of TcpStopTimeWaitTcbModule @ 0x1C0146730
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C01337F8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopTimeWaitTcbModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TimeWaitTcbPool);
  TcpStartedModules &= ~0x20uLL;
  return result;
}
