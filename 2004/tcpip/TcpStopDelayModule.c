/*
 * XREFs of TcpStopDelayModule @ 0x1C01174C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C0209B48, 0);
  TcpStartedModules &= ~0x8000uLL;
}
