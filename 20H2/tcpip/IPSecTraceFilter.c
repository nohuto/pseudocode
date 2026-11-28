/*
 * XREFs of IPSecTraceFilter @ 0x1C023FBE0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0014900 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x1C01812E0 (IPsecTransformClearTextPacket.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C023AC54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecTraceIPSecSa @ 0x1C0252030 (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x1C025209C (IPSecTraceRequestSpi.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C024E80C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C024EB20 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilter(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
