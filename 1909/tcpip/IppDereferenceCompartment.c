/*
 * XREFs of IppDereferenceCompartment @ 0x1C006F7C0
 * Callers:
 *     IpNlpReferenceCompartment @ 0x1C005D3E0 (IpNlpReferenceCompartment.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006E6C4 (IppProtocolGetNextExpirationTick.c)
 *     IpNlpSetSessionInfo @ 0x1C006EC00 (IpNlpSetSessionInfo.c)
 *     Ipv6EnumerateAllPaths @ 0x1C00756E0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0075D70 (Ipv4EnumerateAllPaths.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C008A9E0 (IpNlpQueryInterfaceProperty.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0092078 (IppInspectReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C0093B24 (IppFindInterfaceByRequest.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0097B1C (IppGetAllLocalAddressParameters.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0098590 (WfpGetProfileIdFromPacketInbound.c)
 *     IpFlcAddInterface @ 0x1C00AD420 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00AEB78 (IppFindOrCreateCompartmentById.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00B0594 (IppAddOrDeletePersistentRoutes.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00B0924 (IppInspectFindInterfaceByIndex.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B0990 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B1260 (IppCreateSortedAddressPairsEx.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B9DB0 (Ipv4SetAllRouteParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C00BC040 (IpGetAllCompartmentParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BCC40 (Ipv4SetAllPathParameters.c)
 *     IppDereferenceEchoRequest @ 0x1C00BF0B0 (IppDereferenceEchoRequest.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BF330 (Ipv6SetAllPathParameters.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00D4B30 (IppNotifyEchoRequestChangeWorker.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01780D0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0178E24 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpGetAllSitePrefixParameters @ 0x1C017ACA0 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017AE78 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C017DB68 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C017DBC8 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0181140 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C01812A0 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C01817D8 (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01821D4 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0182BC0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C0183310 (IppInspectInjectReceiveEx.c)
 *     IpEnumerateAllNeighbors @ 0x1C01842A0 (IpEnumerateAllNeighbors.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0188A80 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C0188B50 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C0188BC0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0188D54 (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C0188DCC (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C01891FC (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C018CE50 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018D490 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C018D5D0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018DA10 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018DD60 (IpIpsProviderSetInterfaceContext.c)
 *     IppCleanupMfe @ 0x1C0191D7C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0191E40 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0192CD0 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C01932A0 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C01936E4 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0193764 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceCompartment(PVOID Context)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)Context + 8) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 8);
  if ( !v1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  return v1;
}
