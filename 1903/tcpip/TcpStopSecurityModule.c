/*
 * XREFs of TcpStopSecurityModule @ 0x1C0149980
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C0149948 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}
