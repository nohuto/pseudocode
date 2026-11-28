/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C024BADC
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C0198A50 (IPSecRecvPacketBatched.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01998E8 (IPsecPopulateAleDiscardState.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019C80C (IPsecGetSAForTLShimEpoch.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C019D2D8 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
