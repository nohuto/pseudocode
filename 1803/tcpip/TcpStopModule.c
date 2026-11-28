/*
 * XREFs of TcpStopModule @ 0x1C00EE5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  return RtlInvokeStopRoutines(&TcpStartStopRoutines, 32LL, &TcpStartedModules);
}
