/*
 * XREFs of TcpStopSecurityModule @ 0x1C01146D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C0114534 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}
