/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C0221AD8
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C011A268 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C0175A24 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0175B60 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
