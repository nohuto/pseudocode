/*
 * XREFs of TcpStartLedbatModule @ 0x1C009F550
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C009F574 (TcpCheckLedbatTargetDelay.c)
 */

__int64 TcpStartLedbatModule()
{
  TcpStartedModules |= 0x80000000uLL;
  TcpCheckLedbatTargetDelay();
  return 0LL;
}
