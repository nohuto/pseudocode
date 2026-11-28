/*
 * XREFs of IppDereferenceCompartment @ 0x1C0029BF0
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00019E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028474 (WfpGetProfileIdFromPacketInbound.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0028590 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0028B30 (Ipv4EnumerateAllPaths.c)
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IpNlpReferenceCompartment @ 0x1C0076720 (IpNlpReferenceCompartment.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007C7A0 (IpNlpReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00936C4 (IppInspectReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C0093750 (IppFindInterfaceByRequest.c)
 *     IpGetAllCompartmentParameters @ 0x1C0097170 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x1C0099AE0 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0099BC4 (IppCreateSortedAddressPairsEx.c)
 *     IpFlcAddInterface @ 0x1C014E670 (IpFlcAddInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0152094 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152250 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0155620 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01557F8 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C0159920 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C0159984 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C015CFD0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015D460 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015D5C0 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015DAB0 (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015E43C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015EFC0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C015F720 (IppInspectInjectReceiveEx.c)
 *     IpEnumerateAllNeighbors @ 0x1C0160F10 (IpEnumerateAllNeighbors.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01635BC (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168220 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C01682F0 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C0168360 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C01684F4 (IppCommitSetAllCompartmentParameters.c)
 *     IppFindOrCreateCompartmentById @ 0x1C01688B4 (IppFindOrCreateCompartmentById.c)
 *     IppRemoveCompartment @ 0x1C0168E3C (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0169410 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016E460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016EC20 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016EDF0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F2B0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016F610 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171018 (IppIpsL2ForwardPackets.c)
 *     IppCleanupMfe @ 0x1C017495C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0174A20 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0175970 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C01760B0 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C01764F8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0176578 (IppValidateSetAllMfeParameters.c)
 *     IppDereferenceEchoRequest @ 0x1C017B98C (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C017BD80 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv4SetAllPathParameters @ 0x1C018C310 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018C680 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0195CE0 (Ipv6SetAllPathParameters.c)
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
