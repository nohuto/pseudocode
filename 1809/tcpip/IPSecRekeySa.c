/*
 * XREFs of IPSecRekeySa @ 0x1C0249B1C
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C02373DC (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0237DD8 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C0238B6C (IPSecSaSoftLifetimeLimitHit.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C0175560 (WfpTraceEnterFunction.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01C0DD4 (WfpConvertCorrelationIdToGuid.c)
 *     WfpTransferActivityGuid @ 0x1C01C0EF4 (WfpTransferActivityGuid.c)
 *     IPSecRekeyInboundSa @ 0x1C02494B0 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C02497C8 (IPSecRekeyOutboundSa.c)
 */

__int64 __fastcall IPSecRekeySa(__int64 a1, const GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  GUID v7; // [rsp+20h] [rbp-28h] BYREF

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
