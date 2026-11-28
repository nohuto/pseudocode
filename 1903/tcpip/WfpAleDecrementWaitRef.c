/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C003E82C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C00186D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0019E50 (WfpAleFastUdpInspection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0043990 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0045A2C (WfpAlepAuthorizeReceive.c)
 *     WfpAleAuthorizeReceive @ 0x1C0046EAC (WfpAleAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C00818E0 (CreateProcessNotifyRoutineEx.c)
 *     WfpAlepEndpointCleanup @ 0x1C00827B0 (WfpAlepEndpointCleanup.c)
 *     WfpAleStreamLayerChanged @ 0x1C00894E0 (WfpAleStreamLayerChanged.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0089C40 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0089CC0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0089F34 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008A194 (WfpAleEndpointTeardownHandler.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00AEE70 (WfpAlepAuthorizeAccept.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B23E0 (WfpAleAuthorizeAccept.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00C9394 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0155BC4 (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01563C4 (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C015C390 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C015C870 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C015C8E0 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleReleaseEndpointContext @ 0x1C015DBD0 (WfpAleReleaseEndpointContext.c)
 *     AleRedirectRecordFree @ 0x1C015DEFC (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C015F390 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C015F400 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C01602B0 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0160FA8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepQuerySecurity @ 0x1C0161CE8 (WfpAlepQuerySecurity.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C01622C0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0162C90 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C016339C (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01653A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C01659A0 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C01673B4 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C016A140 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C016A310 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C016A418 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016A550 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C016BA24 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C016CC90 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C016D108 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C016D2E8 (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024B94C (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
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
