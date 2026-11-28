/*
 * XREFs of IPsecGetSAForTLShimEpoch @ 0x1C019B710
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0012D40 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C019B3B0 (IPsecCacheTLShimEpoch.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C019B650 (IPsecGetCachedTLShimEpoch.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C009AE94 (IPSecPacketIsContextSendPass2.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C019784C (IPSecPacketIsContextRcvPass1.c)
 *     IPSecGetSaFromInboundContext @ 0x1C024783C (IPSecGetSaFromInboundContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C0247848 (IPSecGetSaFromOutboundContext.c)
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
