/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C007CADC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C007C950 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008DB20 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FB40 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyNeighborChange @ 0x1C00950C0 (IppNotifyNeighborChange.c)
 *     IppDeleteNeighbor @ 0x1C0095554 (IppDeleteNeighbor.c)
 *     IppNotifyRouteChange @ 0x1C00B8108 (IppNotifyRouteChange.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BD264 (IppNotifyEchoRequestChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C00CC640 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00D21E0 (IppNotifyEchoRequestChangeWorker.c)
 *     IppNotifySitePrefixChange @ 0x1C00D264C (IppNotifySitePrefixChange.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C00D2C80 (IpDeregisterEchoRequestChangeNotification.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C01778D0 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C017B1C0 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C017B230 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C017DF80 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0184830 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0186370 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C01922D0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C0193644 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C01938B0 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C0196D10 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0197558 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C0197690 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C01A6A60 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01A6CA4 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A80BC (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01A8250 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0236C90 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0236D10 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17432), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 17424) + 16LL));
}
