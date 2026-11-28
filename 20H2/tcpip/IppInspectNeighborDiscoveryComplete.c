/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C012C548
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0076110 (IppNotifyNeighborChangeAtPassive.c)
 *     IppMapNeighbor @ 0x1C0079CF0 (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008D8C0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008D924 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0162B24 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0126AA4 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
