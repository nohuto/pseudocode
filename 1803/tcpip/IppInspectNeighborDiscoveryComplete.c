/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C0124AC4
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0033840 (IppNotifyNeighborChangeAtPassive.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppUninitializeNeighbor @ 0x1C007FB38 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C007FB9C (IppDeleteNeighbor.c)
 *     IppMapNeighbor @ 0x1C008BC74 (IppMapNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C015834C (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C011EFB0 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
