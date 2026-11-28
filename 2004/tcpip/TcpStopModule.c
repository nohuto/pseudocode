/*
 * XREFs of TcpStopModule @ 0x1C00FD6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  return RtlInvokeStopRoutines(&TcpStartStopRoutines, 30LL, &TcpStartedModules);
}
