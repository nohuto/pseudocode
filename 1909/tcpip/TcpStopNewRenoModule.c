/*
 * XREFs of TcpStopNewRenoModule @ 0x1C00848D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopNewRenoModule()
{
  TcpStartedModules &= ~0x20000000uLL;
}
