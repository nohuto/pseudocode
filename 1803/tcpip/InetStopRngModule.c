/*
 * XREFs of InetStopRngModule @ 0x1C007A210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void InetStopRngModule()
{
  InetStartedModules &= ~4uLL;
}
