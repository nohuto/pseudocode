/*
 * XREFs of TcpStopDelayModule @ 0x1C010FCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C01ECB90, 0);
  TcpStartedModules &= ~0x8000uLL;
}
