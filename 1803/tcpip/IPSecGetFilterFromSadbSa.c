/*
 * XREFs of IPSecGetFilterFromSadbSa @ 0x1C021ABFC
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C0219DD4 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C021A944 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C02202EC (IPsecIsLocalIPAddrLower.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0225A70 (IPSecNlSendTunnelDatagram.c)
 *     IPSecRekeyInboundSa @ 0x1C0228620 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0228908 (IPSecRekeyOutboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterFromSadbSa(_OWORD *a1, _OWORD *a2)
{
  *a2 = a1[63];
  a2[1] = a1[64];
  a2[2] = a1[65];
  a2[3] = a1[66];
}
