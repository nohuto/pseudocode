/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C0074760
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C00030D0 (WfpAlepEndpointCleanup.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00037B4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C000387C (WfpAlepFreePeerInformation.c)
 *     WfpAleFreeCredentialInformation @ 0x1C000412C (WfpAleFreeCredentialInformation.c)
 *     WfpAleFreeTokenInformation @ 0x1C00041F0 (WfpAleFreeTokenInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0004EE0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0005C30 (WfpAlepTokenInformationCleanup.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0007788 (WfpShimReturnStorageForClassifyValues.c)
 *     AleEdgeIFsFlushCache @ 0x1C0008E64 (AleEdgeIFsFlushCache.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0008F68 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 *     TcpCreateEndpoint @ 0x1C0019274 (TcpCreateEndpoint.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleEndpointCreationHandler @ 0x1C001B9F0 (WfpAleEndpointCreationHandler.c)
 *     WfpAlepAuthorizeAccept @ 0x1C001E910 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0020EA0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C004F83C (TcpShutdownTimeWaitTcb.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C004FD68 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0050308 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065D50 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0067A00 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C007133C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C00721D8 (WfpAlepAuthorizeSend.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0083450 (WfpAlepProcessInformationCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083C50 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009E2BC (WfpAleInsertCredentialInformation.c)
 *     TcpBuildMdlChain @ 0x1C009F17C (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1C009F318 (TcpDestroyMdlChain.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00A42F8 (TcpTcbReassemblyFreeHeader.c)
 *     WfpAleFree @ 0x1C00A70A0 (WfpAleFree.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A7140 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     TcpRemoveTcbTuple @ 0x1C01051B0 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C010604C (TcpSelectWildcardPort.c)
 *     TcpCleanupSynTcb @ 0x1C010FEF0 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C01104D4 (TcpCreateSynTcb.c)
 *     InetStartInspectionModule @ 0x1C0120E48 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C0121658 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124DC0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleSecureSocketAdd @ 0x1C0134844 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0135360 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0135610 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleHandleSendCompletion @ 0x1C0137804 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0138670 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0138930 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C0138B60 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0138C10 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0138D40 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0138E30 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0138FE0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0139190 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0139310 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C013D6FC (WfpAleFreeFqbnAttributes.c)
 *     WfpAleInsertPeerInformation @ 0x1C013EC18 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F97C (WfpAleInsertProcessInformation.c)
 *     WfpAleInitializeProcessNotification @ 0x1C0141CE4 (WfpAleInitializeProcessNotification.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C022B510 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022B654 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C024ADA8 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024AF24 (IPSecDestroyOutboundSessionContextEx.c)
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
      PplGenericAllocateFunction,
      PplGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 24),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 28));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}
