/*
 * XREFs of IPSecSetHeaderToNetBuffer @ 0x1C0183110
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0242D58 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C02431D8 (IPSecNsProcessOutboundSecurePacketCommon.c)
 * Callees:
 *     IPSecSetUdpHeaderToNetBuffer @ 0x1C024385C (IPSecSetUdpHeaderToNetBuffer.c)
 *     IPSecSetTcpHeaderToNetBuffer @ 0x1C0243894 (IPSecSetTcpHeaderToNetBuffer.c)
 */

__int64 __fastcall IPSecSetHeaderToNetBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a1 == 6 )
    return IPSecSetTcpHeaderToNetBuffer(a2, a3, a4);
  else
    return IPSecSetUdpHeaderToNetBuffer(a2, a3, a4);
}
