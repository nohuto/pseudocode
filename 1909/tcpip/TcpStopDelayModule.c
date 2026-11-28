/*
 * XREFs of TcpStopDelayModule @ 0x1C014B6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C020B1E0, 0);
  TcpStartedModules &= ~0x8000uLL;
}
