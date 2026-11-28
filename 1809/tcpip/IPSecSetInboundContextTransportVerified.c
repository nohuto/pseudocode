/*
 * XREFs of IPSecSetInboundContextTransportVerified @ 0x1C02479B8
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C019C1DC (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextTransportVerified(_DWORD *a1)
{
  *a1 |= 0x10u;
}
