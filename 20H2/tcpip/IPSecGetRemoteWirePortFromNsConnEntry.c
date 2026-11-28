/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C02460B4
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0121D64 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C0183FC8 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0184120 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
