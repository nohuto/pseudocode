/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C0084708
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0002DC4 (WfpAleAcquireEndpoint.c)
 *     WfpAleInsertEndpoint @ 0x1C0008A38 (WfpAleInsertEndpoint.c)
 *     WfpAleAuthorizeConnect @ 0x1C0015688 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleAcquireTokenInformation @ 0x1C001AEE8 (WfpAleAcquireTokenInformation.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0020730 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00248F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C004B6D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C004E2D4 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C007133C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C0073C70 (WfpAleAuthorizeSend.c)
 *     WfpAleForceReclassifyLayer @ 0x1C008DD10 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C008F7A0 (WfpAleStreamLayerChanged.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00A7580 (WfpAleAcquireTokenInformationEx.c)
 *     TlShimFixupRedirectRecord @ 0x1C0123C58 (TlShimFixupRedirectRecord.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127494 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C0130E60 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C0131CE0 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C01320B0 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C01322B0 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013405C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1C0134844 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C01350E4 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C0136D2C (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleCompleteOperation @ 0x1C0137630 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0137D70 (WfpAlePendOperation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013F848 (WfpAleAcquireProcessInformation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023C7CC (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0243724 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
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
