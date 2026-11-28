/*
 * XREFs of IPSecLogWfpIncomingValues @ 0x1C02427F4
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C0241D50 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C0241EA0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0242D90 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0242EC0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0243D40 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 * Callees:
 *     IPSecLogWfpValue @ 0x1C024284C (IPSecLogWfpValue.c)
 */

__int64 __fastcall IPSecLogWfpIncomingValues(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int i; // ebx

  result = (__int64)WPP_GLOBAL_Control;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x8000) != 0 )
    {
      for ( i = 0; i < *(_DWORD *)(a2 + 4); ++i )
        result = IPSecLogWfpValue(a1, (unsigned __int16)i, *(_QWORD *)(a2 + 8) + 16LL * i);
    }
  }
  return result;
}
