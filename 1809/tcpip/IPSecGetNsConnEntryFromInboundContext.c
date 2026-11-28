/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1C0247830
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C00C36CC (ProcessInboundTransportLayerClassify.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C00DACF0 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C01514C0 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019CA8C (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
