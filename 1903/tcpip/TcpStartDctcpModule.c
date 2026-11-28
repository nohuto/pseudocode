/*
 * XREFs of TcpStartDctcpModule @ 0x1C00838F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartDctcpModule()
{
  TcpStartedModules |= 0x40000000uLL;
  return 0LL;
}
