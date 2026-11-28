/*
 * XREFs of IPsecGetSAForTLShimEpoch @ 0x1C0181DBC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0032B28 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0040550 (WfpAleFastUdpInspection.c)
 *     IPsecCacheTLShimEpoch @ 0x1C0181A50 (IPsecCacheTLShimEpoch.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C0181CF0 (IPsecGetCachedTLShimEpoch.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C0081B20 (IPSecPacketIsContextSendPass2.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017DD30 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecGetSaFromInboundContext @ 0x1C02490B8 (IPSecGetSaFromInboundContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02490C4 (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall IPsecGetSAForTLShimEpoch(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 SaFromOutboundContext; // rax

  v3 = 0LL;
  if ( a3 )
  {
    if ( !IPSecPacketIsContextSendPass2(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(a2);
  }
  else
  {
    if ( !IPSecPacketIsContextRcvPass1(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromInboundContext(a2);
  }
  v3 = SaFromOutboundContext;
  if ( SaFromOutboundContext )
    return -(__int64)(*(char *)(SaFromOutboundContext + 508) < 0) & SaFromOutboundContext;
  return v3;
}
