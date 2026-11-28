/*
 * XREFs of TcpStartLedbatModule @ 0x1C009DE80
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C009DEA4 (TcpCheckLedbatTargetDelay.c)
 */

__int64 TcpStartLedbatModule()
{
  TcpStartedModules |= 0x80000000uLL;
  TcpCheckLedbatTargetDelay();
  return 0LL;
}
