/*
 * XREFs of IPSecDoesSendPacketNeedTunnelClassification @ 0x1C023F150
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0020D98 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014BC84 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C018265C (IPSecIsPacketPolicyExempt.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C018545C (IPSecIsPacketTunnelSendInjected.c)
 */

__int64 __fastcall IPSecDoesSendPacketNeedTunnelClassification(
        _WORD *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx

  v9 = 0LL;
  if ( IPSecIsPacketTunnelSendInjected(a3) )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  v10 = 65533LL;
  if ( ((*a1 - 8) & 0xFFFD) == 0 && a2 && (*a2 & 0x300000) != 0 )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  if ( IpSecGetSecurityContext(a3) || !a5 && IPSecIsPacketPolicyExempt(a4, a3) )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  return v9;
}
