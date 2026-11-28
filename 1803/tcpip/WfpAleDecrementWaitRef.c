/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C005EA9C
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00030A0 (CreateProcessNotifyRoutineEx.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0005580 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAuthorizeReceive @ 0x1C004A518 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C004D3B8 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleFastUdpInspection @ 0x1C004E950 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0050AF0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleAuthorizeAccept @ 0x1C0052A20 (WfpAleAuthorizeAccept.c)
 *     WfpAlepEndpointCleanup @ 0x1C005DD70 (WfpAlepEndpointCleanup.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     LruCleanupDpcRoutine @ 0x1C0073180 (LruCleanupDpcRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00789F0 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleStreamLayerChanged @ 0x1C0082E74 (WfpAleStreamLayerChanged.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C008BEC0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C008BF34 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C008C17C (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C0091F74 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     ProcessNDRecvControlIcmp @ 0x1C011E508 (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C011EF28 (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C0127580 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0127B70 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0127BE0 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleReleaseEndpointContext @ 0x1C0128C20 (WfpAleReleaseEndpointContext.c)
 *     AleRedirectRecordFree @ 0x1C0128F1C (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C012A1D0 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C012A240 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C012B0A0 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C012BD08 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepQuerySecurity @ 0x1C012C878 (WfpAlepQuerySecurity.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C012CE30 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C012D7A0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C012DFF0 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C012FA70 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0130000 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0131CD8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0134C84 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0134E4C (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0134F3C (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0135074 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C0136740 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C01384D8 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C0138914 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0138DD8 (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0226718 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleDecrementWaitRef(__int64 a1)
{
  char v1; // r9
  signed __int32 v2; // edx
  unsigned __int32 v3; // ecx
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 4);
  do
  {
    v2 = *(_DWORD *)a1;
    v3 = *(_DWORD *)a1 & 3 | (4 * (*(_DWORD *)a1 >> 2) - 4);
    if ( v1 && v3 < 4 )
      v3 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2);
  }
  while ( v2 != (_DWORD)result );
  if ( v3 < 4 && (v3 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
  return result;
}
