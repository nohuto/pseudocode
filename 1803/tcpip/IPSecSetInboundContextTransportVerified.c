/*
 * XREFs of IPSecSetInboundContextTransportVerified @ 0x1C0226B44
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0175174 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextTransportVerified(_DWORD *a1)
{
  *a1 |= 0x10u;
}
