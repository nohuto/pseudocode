/*
 * XREFs of IPSecCreateInboundPacketContext @ 0x1C024B6A0
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0198C88 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C023B04C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C023DC60 (IPsecPacketStateCloneInbound.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateInboundPacketContext(int a1, PSLIST_ENTRY *a2)
{
  __int64 v3; // rdi

  *a2 = 0LL;
  if ( !a1 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C020B220, a2);
    if ( !v3 )
    {
      memset(*a2, 0, 0x1D8uLL);
      LODWORD((*a2)->Next) |= 4u;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v3, "IPSecCreateInboundPacketContext");
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C020B230, a2);
  if ( v3 )
    goto LABEL_7;
  memset(*a2, 0, 0x238uLL);
  LODWORD((*a2)->Next) |= 8u;
LABEL_6:
  LODWORD((*a2)->Next) |= 1u;
  return v3;
}
