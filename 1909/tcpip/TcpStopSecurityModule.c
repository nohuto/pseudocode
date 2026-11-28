/*
 * XREFs of TcpStopSecurityModule @ 0x1C0149310
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C01492D8 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}
