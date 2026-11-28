/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C0246F4C
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1C00D4D60 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0152B10 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C019DBB4 (IPsecGetNattWireRemotePortOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
