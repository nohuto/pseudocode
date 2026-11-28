/*
 * XREFs of IPSecCreateOutboundSessionContext @ 0x1C0226514
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0177D6C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C02185A4 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C021E7CC (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateOutboundSessionContext(PSLIST_ENTRY *a1, int a2)
{
  __int64 v3; // rdi

  if ( a2 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C01EDA10, a1);
    if ( !v3 )
    {
      memset(*a1, 0, 0x270uLL);
      LODWORD((*a1)->Next) |= 8u;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v3, "IPSecCreateOutboundSessionContext");
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C01EDA00, a1);
  if ( v3 )
    goto LABEL_7;
  memset(*a1, 0, 0x208uLL);
  LODWORD((*a1)->Next) |= 4u;
LABEL_6:
  LODWORD((*a1)->Next) |= 2u;
  return v3;
}
