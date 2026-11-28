/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C0246F4C
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1C00D2410 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0153140 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C019E1C4 (IPsecGetNattWireRemotePortOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
