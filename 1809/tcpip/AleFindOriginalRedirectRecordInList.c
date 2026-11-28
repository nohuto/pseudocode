/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C015B5C8
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0097AE8 (WfpAleAuthorizeConnectComplete.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C015BF68 (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return a1;
}
