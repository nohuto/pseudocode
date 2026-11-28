/*
 * XREFs of IPSecRefNsConnEntry @ 0x1C02431AC
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x1C00C8198 (ProcessOutboundTransportLayerClassify.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00D6EBC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 * Callees:
 *     ReferenceAdd @ 0x1C019F68C (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntry(__int64 a1, __int64 a2)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a2 + 80));
}
