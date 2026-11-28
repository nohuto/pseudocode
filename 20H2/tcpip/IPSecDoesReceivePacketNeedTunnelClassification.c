/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C024103C
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024204C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C018349C (IPSecIsPacketPolicyExempt.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C0186794 (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C023F2C8 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v5; // rbx
  __int64 v8; // r14
  int v9; // esi
  __int64 SecurityContext; // rax
  _DWORD *v11; // rdi
  __int64 v12; // rcx

  v5 = 0LL;
  v8 = a1;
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
  if ( ((*(_WORD *)v8 - 12) & 0xFFFD) != 0 )
    return v5;
  a1 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 152LL) & 1;
  if ( a5 != 4 )
  {
    if ( !(_DWORD)a1 )
    {
      a1 = 0LL;
      goto LABEL_18;
    }
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
LABEL_18:
  if ( (_DWORD)a1 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  return v5;
}
