/*
 * XREFs of UdpStopOffloadModule @ 0x1C0089F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void UdpStopOffloadModule()
{
  UdpStartedModules &= ~0x200uLL;
}
