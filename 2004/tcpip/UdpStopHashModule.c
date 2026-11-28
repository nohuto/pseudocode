/*
 * XREFs of UdpStopHashModule @ 0x1C011D5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void UdpStopHashModule()
{
  NmrDeregisterClient(UdpRssClientHandle);
  NmrWaitForClientDeregisterComplete(UdpRssClientHandle);
  ExFreeCacheAwareRundownProtection(UdpRssHashRundown);
  UdpStartedModules &= ~0x100uLL;
}
