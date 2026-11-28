/*
 * XREFs of IPSecRekeySa @ 0x1C024DE7C
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C023B408 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C023BE08 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C023CBEC (IPSecSaSoftLifetimeLimitHit.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C01769D8 (WfpTraceEnterFunction.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01C462C (WfpConvertCorrelationIdToGuid.c)
 *     WfpTransferActivityGuid @ 0x1C01C474C (WfpTransferActivityGuid.c)
 *     IPSecRekeyInboundSa @ 0x1C024D7E0 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024DB10 (IPSecRekeyOutboundSa.c)
 */

__int64 __fastcall IPSecRekeySa(__int64 a1, const GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  GUID v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&v7.Data1 = 0LL;
  *(_QWORD *)v7.Data4 = 0LL;
  WfpTraceEnterFunction("IPSecRekeySa");
  WfpConvertCorrelationIdToGuid(a1, &v7);
  WfpTransferActivityGuid(&v7, a2);
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
    v4 = IPSecRekeyInboundSa(a1, a2);
  else
    v4 = IPSecRekeyOutboundSa(a1, a2);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecRekeySa");
  return v5;
}
