/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C007D96C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C007D7E0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008F1F0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091210 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyNeighborChange @ 0x1C0096790 (IppNotifyNeighborChange.c)
 *     IppDeleteNeighbor @ 0x1C0096C24 (IppDeleteNeighbor.c)
 *     IppNotifyRouteChange @ 0x1C00BA048 (IppNotifyRouteChange.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BF1A4 (IppNotifyEchoRequestChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C00CEF90 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00D4B30 (IppNotifyEchoRequestChangeWorker.c)
 *     IppNotifySitePrefixChange @ 0x1C00D4F9C (IppNotifySitePrefixChange.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C00D55D0 (IpDeregisterEchoRequestChangeNotification.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C01772C0 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C017ABB0 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C017AC20 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C017D970 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0184220 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0185D60 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C0191CC0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C0193034 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C01932A0 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C0196700 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0196F48 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C0197080 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C01A6460 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01A66A4 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A7ABC (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01A7C50 (Ipv6pNotifyRouterInformationChangeWorker.c)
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
