/*
 * XREFs of UdpStopOffloadModule @ 0x1C0083370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void UdpStopOffloadModule()
{
  UdpStartedModules &= ~0x200uLL;
}
