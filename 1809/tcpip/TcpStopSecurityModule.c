/*
 * XREFs of TcpStopSecurityModule @ 0x1C01475B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C014757C (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}
