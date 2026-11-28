/*
 * XREFs of IPsecGetSAForTLShimEpoch @ 0x1C01746D0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C004E950 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C0174370 (IPsecCacheTLShimEpoch.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C0174610 (IPsecGetCachedTLShimEpoch.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01707E8 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecPacketIsContextSendPass2 @ 0x1C0170808 (IPSecPacketIsContextSendPass2.c)
 *     IPSecGetSaFromInboundContext @ 0x1C0226898 (IPSecGetSaFromInboundContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02268A4 (IPSecGetSaFromOutboundContext.c)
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
  if ( SaFromOutboundContext && (*(_DWORD *)(SaFromOutboundContext + 508) & 0x80u) == 0 )
    return 0LL;
  return v3;
}
