/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C021CC50
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C021DC3C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C0174F44 (IPSecIsPacketPolicyExempt.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C0178104 (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C021AF94 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v5; // rbx
  int v9; // esi
  __int64 SecurityContext; // rax
  _DWORD *v11; // rdi
  __int64 v12; // rcx
  int v13; // eax

  v5 = 0LL;
  v9 = 0;
  if ( ((*(_WORD *)a1 - 8) & 0xFFFD) == 0 && a2 && (*a2 & 0x300000) != 0 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  SecurityContext = IpSecGetSecurityContext(a3);
  v11 = (_DWORD *)SecurityContext;
  if ( SecurityContext )
  {
    v12 = *(_QWORD *)(SecurityContext + 8);
    if ( v12 )
    {
      if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v12) )
        v9 = 1;
    }
  }
  if ( IpSecIsPacketTunnelRecvPass1(a3) && !v9 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  if ( v11 )
  {
    if ( (*v11 & 0x20) != 0 )
      return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  else if ( IPSecIsPacketPolicyExempt(a4, a3) )
  {
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( ((*(_WORD *)a1 - 12) & 0xFFFD) != 0 )
    return v5;
  if ( a5 == 4 )
  {
    v13 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 152LL) & 1;
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 152LL) & 1) != 0 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  v13 = 0;
LABEL_19:
  if ( v13 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  return v5;
}
