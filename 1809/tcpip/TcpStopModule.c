/*
 * XREFs of TcpStopModule @ 0x1C0133C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  return RtlInvokeStopRoutines(&TcpStartStopRoutines, 31LL, &TcpStartedModules);
}
