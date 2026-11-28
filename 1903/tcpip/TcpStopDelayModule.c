/*
 * XREFs of TcpStopDelayModule @ 0x1C014BCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C020B1A0, 0);
  TcpStartedModules &= ~0x8000uLL;
}
