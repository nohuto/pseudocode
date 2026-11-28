/*
 * XREFs of TcpStopIsnModule @ 0x1C009D4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopIsnModule()
{
  TcpStartedModules &= ~0x200uLL;
}
