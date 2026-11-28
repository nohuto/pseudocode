/*
 * XREFs of RawStopModule @ 0x1C01510B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopModule()
{
  TcpngStartedModules &= ~4uLL;
  return RtlInvokeStopRoutines(&RawStartStopRoutines, 7LL, &RawStartedModules);
}
