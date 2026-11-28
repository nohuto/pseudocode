/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C024BADC
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C0199060 (IPSecRecvPacketBatched.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0199EF8 (IPsecPopulateAleDiscardState.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019CE1C (IPsecGetSAForTLShimEpoch.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C019D8E8 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
