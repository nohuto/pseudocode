/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C0049244
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0012860 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0014420 (WfpAlepAuthorizeAccept.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C00190A0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C001AC50 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001B840 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F1F0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0040550 (WfpAleFastUdpInspection.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C0041F90 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00467E8 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C004738C (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0047480 (WfpAlepDeleteEntryFromTable.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0053288 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C0073CF0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007BEB0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C007BFB4 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0081240 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0086E60 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C00888F0 (WfpAleStreamLayerChanged.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C009B8CC (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C009EEFC (WfpAlepAuthorizeAcceptOld.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0125484 (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C0125EFC (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C012E870 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C012EEA0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleReleaseEndpointContext @ 0x1C0130250 (WfpAleReleaseEndpointContext.c)
 *     AleRedirectRecordFree @ 0x1C0130590 (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C0131A40 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C0131AB0 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0132870 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133588 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepQuerySecurity @ 0x1C0134298 (WfpAlepQuerySecurity.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0134880 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C01350F0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0135980 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0137C60 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0138260 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0139CA8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013D090 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C013D260 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C013D368 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013D4A4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013EBA8 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C01408C0 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C0140D38 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C014124C (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0248F24 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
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
