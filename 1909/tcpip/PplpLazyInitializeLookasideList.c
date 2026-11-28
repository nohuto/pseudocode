/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C0083584
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00084F0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     TcpCreateEndpoint @ 0x1C0022EF0 (TcpCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0023AF0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002BFA0 (TlShimOptionalReauthorizeConnection.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C003E15C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C003E8EC (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C00644D4 (TcpRemoveTimewaitTcbTuple.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0082144 (WfpAleFreeCredentialInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0082210 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00824D0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0082A04 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleFreeTokenInformation @ 0x1C0083630 (WfpAleFreeTokenInformation.c)
 *     WfpAlepEndpointCleanup @ 0x1C00837A0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepFreePeerInformation @ 0x1C0083DF0 (WfpAlepFreePeerInformation.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0083FD0 (WfpAlepProcessInformationCleanup.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C00899C0 (AleInspectTcpDatagram.c)
 *     InetStartInspectionModule @ 0x1C00A4048 (InetStartInspectionModule.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00A5530 (WfpAleInitializeProcessNotification.c)
 *     WfpAleInsertProcessInformation @ 0x1C00A6454 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A65C4 (WfpAleInsertCredentialInformation.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A7AEC (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A9840 (WfpShimGetStorageForClassifyValues.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00B7210 (WfpAlepAuthorizeAccept.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00C066C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1C00C0AB4 (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1C00C1F28 (TcpDestroyMdlChain.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00C60B0 (TcpTcbReassemblyFreeHeader.c)
 *     TcpRemoveTcbTuple @ 0x1C013CA3C (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C013D8CC (TcpSelectWildcardPort.c)
 *     TcpCleanupSynTcb @ 0x1C0144DF8 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C0145354 (TcpCreateSynTcb.c)
 *     InetStopInspectionModule @ 0x1C0152410 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C015448C (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0160DF0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C0161198 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0161CB0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0161F50 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleHandleSendCompletion @ 0x1C0163F24 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0164CC0 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0164F80 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C01651B0 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0165260 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0165390 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0165480 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0165630 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C01657D0 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0165950 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C0169914 (WfpAleFreeFqbnAttributes.c)
 *     WfpAleInsertPeerInformation @ 0x1C016A914 (WfpAleInsertPeerInformation.c)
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
