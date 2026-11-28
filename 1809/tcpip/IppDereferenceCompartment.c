/*
 * XREFs of IppDereferenceCompartment @ 0x1C0066600
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00604A0 (IppNotifyEchoRequestChangeWorker.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0062300 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0062A10 (Ipv4EnumerateAllPaths.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0064F7C (IppProtocolGetNextExpirationTick.c)
 *     IpNlpSetSessionInfo @ 0x1C0065C70 (IpNlpSetSessionInfo.c)
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IpNlpReferenceCompartment @ 0x1C008EE90 (IpNlpReferenceCompartment.c)
 *     IppDereferenceEchoRequest @ 0x1C009B220 (IppDereferenceEchoRequest.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00A4DE0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C00A95A0 (IpNlpQueryInterfaceProperty.c)
 *     IppFindInterfaceByRequest @ 0x1C00B1AA4 (IppFindInterfaceByRequest.c)
 *     IpFlcAddInterface @ 0x1C00BC860 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00BE0F4 (IppFindOrCreateCompartmentById.c)
 *     IpGetAllCompartmentParameters @ 0x1C00C74A0 (IpGetAllCompartmentParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00CA570 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00CA8A0 (Ipv6SetAllPathParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00CBCA4 (IppAddOrDeletePersistentRoutes.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00CC024 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00D7450 (IppInspectReferenceLocalAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00DCE30 (Ipv4SetAllRouteParameters.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0176CA0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpGetAllSitePrefixParameters @ 0x1C01796A0 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017986C (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C017C298 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C017C308 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C017F860 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C017FCB0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C017FE10 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C018031C (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0180C8C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01815F0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C0181C90 (IppInspectInjectReceiveEx.c)
 *     IpEnumerateAllNeighbors @ 0x1C0182E20 (IpEnumerateAllNeighbors.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0187910 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C01879E0 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C0187A50 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0187BE4 (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C0187C5C (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0188084 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C018BC30 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018C290 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C018C3D0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018C810 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018CBB0 (IpIpsProviderSetInterfaceContext.c)
 *     IppCleanupMfe @ 0x1C0190D8C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0190E50 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0191CCC (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0192240 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C0192684 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0192704 (IppValidateSetAllMfeParameters.c)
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
