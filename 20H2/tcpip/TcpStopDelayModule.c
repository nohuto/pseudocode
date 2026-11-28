/*
 * XREFs of TcpStopDelayModule @ 0x1C0117FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C020BBE8, 0);
  TcpStartedModules &= ~0x8000uLL;
}
