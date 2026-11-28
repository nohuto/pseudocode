/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C00772CC
 * Callers:
 *     IppNotifySitePrefixChange @ 0x1C002D14C (IppNotifySitePrefixChange.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0076110 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborChange @ 0x1C0079AB4 (IppNotifyNeighborChange.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0090050 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C0092350 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C014F220 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C0156140 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C01561B0 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifyRouteChange @ 0x1C015A03C (IppNotifyRouteChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C015A1A0 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C015A340 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0161B00 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0163C20 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C0175680 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C0176C30 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0176E90 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C017B2D0 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C017BBC0 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C017BCF0 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C017C350 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChange @ 0x1C017CA70 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C017CBC0 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C01934E0 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0193730 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0194BF8 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C0194D90 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0234BA0 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0234C20 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19528), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 19520) + 16LL));
}
