/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C0159C34
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C007C950 (IppNotifyNeighborChangeAtPassive.c)
 *     IppUninitializeNeighbor @ 0x1C0094C70 (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x1C0095328 (IppMapNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0095554 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0185574 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0156450 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
