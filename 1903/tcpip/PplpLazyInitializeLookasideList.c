/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C0082594
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0013590 (TcpCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0014A78 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C001AC70 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C001C4E0 (TlShimOptionalReauthorizeConnection.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C003F1AC (TcpRemoveTimewaitTcbTuple.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0043C60 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0045A2C (WfpAlepAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C004AEB4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0057930 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C00580C0 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0081150 (WfpAleFreeCredentialInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0081220 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00814E0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0081A14 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleFreeTokenInformation @ 0x1C0082640 (WfpAleFreeTokenInformation.c)
 *     WfpAlepEndpointCleanup @ 0x1C00827B0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepFreePeerInformation @ 0x1C0082E00 (WfpAlepFreePeerInformation.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0082FE0 (WfpAlepProcessInformationCleanup.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C00886A4 (AleInspectTcpDatagram.c)
 *     InetStartInspectionModule @ 0x1C00A2978 (InetStartInspectionModule.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00A3E60 (WfpAleInitializeProcessNotification.c)
 *     WfpAleInsertProcessInformation @ 0x1C00A4D84 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A4EF4 (WfpAleInsertCredentialInformation.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A641C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A8170 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00AEE70 (WfpAlepAuthorizeAccept.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00BE72C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1C00BEB74 (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1C00BFFE8 (TcpDestroyMdlChain.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00C4170 (TcpTcbReassemblyFreeHeader.c)
 *     TcpRemoveTcbTuple @ 0x1C013D0AC (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C013DF3C (TcpSelectWildcardPort.c)
 *     TcpCleanupSynTcb @ 0x1C0145468 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C01459C4 (TcpCreateSynTcb.c)
 *     InetStopInspectionModule @ 0x1C0152A40 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0154ABC (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C01613F8 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C01617A0 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C01622C0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0162560 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleHandleSendCompletion @ 0x1C0164534 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C01652D0 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0165590 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C01657C0 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0165870 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C01659A0 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0165A90 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0165C40 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0165DE0 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0165F60 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C0169F24 (WfpAleFreeFqbnAttributes.c)
 *     WfpAleInsertPeerInformation @ 0x1C016AF24 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022B1E0 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C022B23C (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C024B7D0 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024B94C (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpLazyInitializeLookasideList(__int64 a1, __int64 a2)
{
  KIRQL v4; // bp

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  if ( !*(_BYTE *)(a2 + 112) )
  {
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)a2,
      (PALLOCATE_FUNCTION_EX)PplGenericAllocateFunction,
      (PFREE_FUNCTION_EX)PplGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 24),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 28));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}
