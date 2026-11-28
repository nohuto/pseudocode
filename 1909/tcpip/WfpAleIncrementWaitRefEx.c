/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C00651C4
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0028190 (WfpAleMatchStatefulEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertEndpoint @ 0x1C0081E18 (WfpAleInsertEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0084CBC (WfpAleFindRemoteEndpoint.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0086F80 (WfpAleForceReclassifyLayer.c)
 *     AleInspectTcpDatagram @ 0x1C00899C0 (AleInspectTcpDatagram.c)
 *     WfpAleStreamLayerChanged @ 0x1C008AB20 (WfpAleStreamLayerChanged.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BE194 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimFixupRedirectRecord @ 0x1C0153354 (TlShimFixupRedirectRecord.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C015D6D0 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C015E540 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C015E910 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C015EB00 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0160978 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1C0161198 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C0161A34 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAleAcquireEndpoint @ 0x1C0162088 (WfpAleAcquireEndpoint.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C0163450 (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleCompleteOperation @ 0x1C0163D50 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C01643C0 (WfpAlePendOperation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C016B34C (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C016B4A0 (WfpAleAcquireProcessInformation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023DE68 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02441F0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0244934 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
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
