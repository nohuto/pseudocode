/*
 * XREFs of TcpStartNewRenoModule @ 0x1C00838C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartNewRenoModule()
{
  TcpStartedModules |= 0x20000000uLL;
  return 0LL;
}
