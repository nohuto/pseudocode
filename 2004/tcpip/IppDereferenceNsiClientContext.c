/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C00584A4
 * Callers:
 *     IppNotifySitePrefixChange @ 0x1C0020F9C (IppNotifySitePrefixChange.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0057370 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborChange @ 0x1C005A8F4 (IppNotifyNeighborChange.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00891A0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008B400 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C014E600 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C0155530 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C01555A0 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifyRouteChange @ 0x1C015942C (IppNotifyRouteChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0159590 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C0159730 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0160E90 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0162FB0 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C01748A0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C0175E50 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C01760B0 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C017A490 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C017AD80 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C017AEB0 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C017B510 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChange @ 0x1C017BC30 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C017BD80 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C01926E0 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0192930 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0193D20 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C0193EC0 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0232B70 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0232BF0 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17432), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 17424) + 16LL));
}
