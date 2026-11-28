/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C007960C
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000764C (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleAuthorizeSend @ 0x1C000A3D0 (WfpAleAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0077618 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C0082E74 (WfpAleStreamLayerChanged.c)
 *     TlShimFixupRedirectRecord @ 0x1C011C200 (TlShimFixupRedirectRecord.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C011FD7C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C0128D50 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C0129A08 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0129D70 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0129F60 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C012BD08 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1C012C398 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C012CBB8 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAleAcquireEndpoint @ 0x1C012D1E0 (WfpAleAcquireEndpoint.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C012E7D0 (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleCompleteOperation @ 0x1C012F0A0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C012F7D0 (WfpAlePendOperation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0136604 (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0136870 (WfpAleAcquireProcessInformation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C02185A4 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C021F2F8 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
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
