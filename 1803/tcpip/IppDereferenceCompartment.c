/*
 * XREFs of IppDereferenceCompartment @ 0x1C000E0C0
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0009840 (Ipv6EnumerateAllPaths.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C000DC24 (IppProtocolGetNextExpirationTick.c)
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IpGetAllSortedAddressParameters @ 0x1C002E380 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C002E7E4 (IppCreateSortedAddressPairsEx.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv4EnumerateAllPaths @ 0x1C005B220 (Ipv4EnumerateAllPaths.c)
 *     IpNlpReferenceCompartment @ 0x1C005C510 (IpNlpReferenceCompartment.c)
 *     IpGetAllCompartmentParameters @ 0x1C0088D60 (IpGetAllCompartmentParameters.c)
 *     IppFindInterfaceByRequest @ 0x1C0089760 (IppFindInterfaceByRequest.c)
 *     IppInspectReferenceLocalAddress @ 0x1C008D5DC (IppInspectReferenceLocalAddress.c)
 *     IppDereferenceEchoRequest @ 0x1C0090878 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C0094590 (IppNotifyEchoRequestChangeWorker.c)
 *     IpFlcAddInterface @ 0x1C0145AA0 (IpFlcAddInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0147C30 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0149578 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpGetAllSitePrefixParameters @ 0x1C014C530 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C014C73C (IpInvalidatePathCachedInformation.c)
 *     IppProtocolRouteRundown @ 0x1C01500AC (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0153AD0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C0153C30 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C01541A8 (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0154B34 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0155450 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C0155DF0 (IppInspectInjectReceiveEx.c)
 *     IpEnumerateAllNeighbors @ 0x1C0157520 (IpEnumerateAllNeighbors.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01597BC (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C015FEB0 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C015FF80 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C015FFF0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0160168 (IppCommitSetAllCompartmentParameters.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0160498 (IppFindOrCreateCompartmentById.c)
 *     IppRemoveCompartment @ 0x1C01609B4 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0160F18 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C0163F20 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C01643C0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0164470 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0164730 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0164980 (IpIpsProviderSetInterfaceContext.c)
 *     IppCleanupMfe @ 0x1C01679FC (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0167AB4 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C01688B4 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0168EF0 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C016930C (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C016938C (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C017D640 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0186300 (Ipv6SetAllPathParameters.c)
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
