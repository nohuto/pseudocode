/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C0128318
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0003F24 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0041694 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C0128C38 (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 32) )
    a1 = *(_QWORD *)(a1 + 32);
  return a1;
}
