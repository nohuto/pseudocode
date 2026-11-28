/*
 * XREFs of TcpStopDelayModule @ 0x1C014A1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C0207420, 0);
  TcpStartedModules &= ~0x8000uLL;
}
