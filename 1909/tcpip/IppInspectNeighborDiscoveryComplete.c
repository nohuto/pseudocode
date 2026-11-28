/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C0159604
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C007D7E0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppUninitializeNeighbor @ 0x1C0096340 (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x1C00969F8 (IppMapNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0096C24 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0184F64 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0155E20 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
