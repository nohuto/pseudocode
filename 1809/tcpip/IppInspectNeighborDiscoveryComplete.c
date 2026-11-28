/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C01581A4
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0061290 (IppNotifyNeighborChangeAtPassive.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppUninitializeNeighbor @ 0x1C00A30F0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C00A3154 (IppDeleteNeighbor.c)
 *     IppMapNeighbor @ 0x1C00A3714 (IppMapNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C018380C (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0154AE4 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
