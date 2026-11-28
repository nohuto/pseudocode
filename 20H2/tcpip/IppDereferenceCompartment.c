/*
 * XREFs of IppDereferenceCompartment @ 0x1C0036770
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00019E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0034FF4 (WfpGetProfileIdFromPacketInbound.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0035110 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C00356B0 (Ipv4EnumerateAllPaths.c)
 *     IppFlcReceivePacketsCore @ 0x1C0043760 (IppFlcReceivePacketsCore.c)
 *     IpNlpReferenceCompartment @ 0x1C007DFD0 (IpNlpReferenceCompartment.c)
 *     IpNlpReferenceLocalAddress @ 0x1C0084ED0 (IpNlpReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009A6A4 (IppInspectReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C009A730 (IppFindInterfaceByRequest.c)
 *     IpGetAllCompartmentParameters @ 0x1C009DF30 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A0E60 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A0F44 (IppCreateSortedAddressPairsEx.c)
 *     IpFlcAddInterface @ 0x1C014F290 (IpFlcAddInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0152CB4 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152E70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0156230 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156408 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C015A530 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C015A5A0 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015E0D0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015E230 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015E71C (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015F0A8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015FC30 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C0160390 (IppInspectInjectReceiveEx.c)
 *     IpEnumerateAllNeighbors @ 0x1C0161B80 (IpEnumerateAllNeighbors.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C016422C (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168FF0 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C01690C0 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C0169130 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C01692C4 (IppCommitSetAllCompartmentParameters.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0169684 (IppFindOrCreateCompartmentById.c)
 *     IppRemoveCompartment @ 0x1C0169C0C (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C016A1E0 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016F230 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016F9F0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016FBC0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0170080 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C01703E0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171DE8 (IppIpsL2ForwardPackets.c)
 *     IppCleanupMfe @ 0x1C017573C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175800 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0176750 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0176E90 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C01772D8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0177358 (IppValidateSetAllMfeParameters.c)
 *     IppDereferenceEchoRequest @ 0x1C017C7CC (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C017CBC0 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv4SetAllPathParameters @ 0x1C018D090 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018D400 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0196A80 (Ipv6SetAllPathParameters.c)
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
