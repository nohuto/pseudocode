/*
 * XREFs of IPSecSetInboundContextTransportVerified @ 0x1C0249378
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0182890 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextTransportVerified(_DWORD *a1)
{
  *a1 |= 0x10u;
}
