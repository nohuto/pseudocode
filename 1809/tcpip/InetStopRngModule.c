/*
 * XREFs of InetStopRngModule @ 0x1C009D410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void InetStopRngModule()
{
  InetStartedModules &= ~4uLL;
}
