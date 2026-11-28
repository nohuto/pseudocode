/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C0094398
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0009C60 (WfpAlepFlowEstablishedNotification.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0010CB0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInsertEndpoint @ 0x1C001B9A4 (WfpAleInsertEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C00415C0 (WfpAleStreamLayerChanged.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0044240 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     AleInspectTcpDatagram @ 0x1C006FFD8 (AleInspectTcpDatagram.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C009E014 (WfpAleFindRemoteEndpoint.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimFixupRedirectRecord @ 0x1C0151CF8 (TlShimFixupRedirectRecord.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C015C080 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C015CF60 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C015D320 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C015D510 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C015F18C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1C015F844 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C0160118 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAleAcquireEndpoint @ 0x1C0160768 (WfpAleAcquireEndpoint.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C0161BE0 (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleCompleteOperation @ 0x1C01624C0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0162BD0 (WfpAlePendOperation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0169A58 (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0169C7C (WfpAleAcquireProcessInformation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C0239D9C (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240018 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0240748 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleIncrementWaitRefEx(__int64 a1, int a2)
{
  char v2; // r9
  unsigned __int32 v3; // r8d

  v2 = *(_BYTE *)(a1 + 5);
  while ( 1 )
  {
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
      break;
    if ( v3 == _InterlockedCompareExchange((volatile signed __int32 *)a1, v3 + 4 * a2, v3) )
      return 1;
  }
  return 0;
}
