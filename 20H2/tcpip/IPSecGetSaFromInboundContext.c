/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C024B0B8
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C017EBC0 (IPSecRecvPacketBatched.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017FB9C (IPsecPopulateAleDiscardState.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0182BFC (IPsecGetSAForTLShimEpoch.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01836D0 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
