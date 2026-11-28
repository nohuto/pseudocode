/*
 * XREFs of IPSecDoesReceivePacketNeedTransportClassification @ 0x1C02421D4
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0242DC0 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176928 (WfpReportAppErrorAsNtStatus.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C01A04A4 (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C01A04B8 (IPSecCheckInboundContextTransportVerified.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTransportClassification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _DWORD *SecurityContext; // rax
  __int64 v6; // rcx
  __int64 v7; // rax

  v4 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  if ( (unsigned int)IPSecCheckInboundContextTransportVerified(SecurityContext) )
    return WfpReportAppErrorAsNtStatus(v6, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  v7 = *(_QWORD *)(a3 + 8);
  v6 = *(_DWORD *)(v7 + 152) & 1;
  if ( (*(_DWORD *)(v7 + 152) & 1) != 0 || IpSecIsPacketTunnelRecvPass1() )
    return WfpReportAppErrorAsNtStatus(v6, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  return v4;
}
