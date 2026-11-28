/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C012BA80
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0057370 (IppNotifyNeighborChangeAtPassive.c)
 *     IppMapNeighbor @ 0x1C005AB30 (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C0086A10 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0086A74 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0161EB4 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0125F88 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
