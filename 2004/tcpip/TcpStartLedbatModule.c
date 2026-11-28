/*
 * XREFs of TcpStartLedbatModule @ 0x1C01162A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C01161CC (TcpCheckLedbatTargetDelay.c)
 */

__int64 TcpStartLedbatModule()
{
  TcpStartedModules |= 0x80000000uLL;
  TcpCheckLedbatTargetDelay();
  return 0LL;
}
