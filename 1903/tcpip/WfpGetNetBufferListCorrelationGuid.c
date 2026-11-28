/*
 * XREFs of WfpGetNetBufferListCorrelationGuid @ 0x1C01C4B84
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C023B04C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C023B408 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C023D95C (IPsecHandleSALookupFailure.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpGetNetBufferListCorrelationGuid(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  *a2 = (unsigned __int64)result;
  return result;
}
