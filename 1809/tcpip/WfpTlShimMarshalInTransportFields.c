/*
 * XREFs of WfpTlShimMarshalInTransportFields @ 0x1C015586C
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C023EDD0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C023EF20 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x1C023F470 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C023F540 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     TlShimMarshalInTransportFields @ 0x1C00C0174 (TlShimMarshalInTransportFields.c)
 */

__int64 __fastcall WfpTlShimMarshalInTransportFields(__int64 a1, __int64 a2)
{
  return TlShimMarshalInTransportFields(
           *(_WORD *)(a1 + 8),
           *(_DWORD *)(a1 + 12),
           *(_WORD *)(a1 + 16),
           *(_WORD *)(a1 + 18),
           *(_QWORD *)(a1 + 24),
           *(_DWORD *)(a1 + 32),
           *(_DWORD *)(a1 + 36),
           *(_QWORD *)(a1 + 40),
           a2);
}
