/*
 * XREFs of IppDereferenceCompartment @ 0x1C006E930
 * Callers:
 *     IpNlpReferenceCompartment @ 0x1C00386E0 (IpNlpReferenceCompartment.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006D834 (IppProtocolGetNextExpirationTick.c)
 *     IpNlpSetSessionInfo @ 0x1C006DD70 (IpNlpSetSessionInfo.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0074850 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0074EE0 (Ipv4EnumerateAllPaths.c)
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C00893A0 (IpNlpQueryInterfaceProperty.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00909A8 (IppInspectReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C0092454 (IppFindInterfaceByRequest.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009644C (IppGetAllLocalAddressParameters.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     IpFlcAddInterface @ 0x1C00ABD00 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00AD458 (IppFindOrCreateCompartmentById.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00B4BB4 (IppAddOrDeletePersistentRoutes.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00B4F44 (IppInspectFindInterfaceByIndex.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B4FB0 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B5880 (IppCreateSortedAddressPairsEx.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B7E70 (Ipv4SetAllRouteParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C00BA100 (IpGetAllCompartmentParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BAD00 (Ipv4SetAllPathParameters.c)
 *     IppDereferenceEchoRequest @ 0x1C00BD170 (IppDereferenceEchoRequest.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00D21E0 (IppNotifyEchoRequestChangeWorker.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01786E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0179434 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpGetAllSitePrefixParameters @ 0x1C017B2B0 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017B488 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C017E178 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C017E1D8 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C01812E0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0181750 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C01818B0 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C0181DE8 (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01827E4 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01831D0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C0183920 (IppInspectInjectReceiveEx.c)
 *     IpEnumerateAllNeighbors @ 0x1C01848B0 (IpEnumerateAllNeighbors.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0189090 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C0189160 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C01891D0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0189364 (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C01893DC (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C018980C (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C018D460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018DAA0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C018DBE0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018E020 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018E370 (IpIpsProviderSetInterfaceContext.c)
 *     IppCleanupMfe @ 0x1C019238C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0192450 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C01932E0 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C01938B0 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C0193CF4 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0193D74 (IppValidateSetAllMfeParameters.c)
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
