/*
 * XREFs of IpSecSetSecurityContext @ 0x1C019A3B0
 * Callers:
 *     IPsecVerifyFragment @ 0x1C00CA4E0 (IPsecVerifyFragment.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C00CADF8 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0198C88 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecReceiveSecureNbl @ 0x1C019AA70 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C019AEC0 (IPsecTransformClearTextPacket.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019FB4C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C023AE64 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C023AE90 (IPSecCleanupOutboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C023B04C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C023DC60 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023DE68 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0243DD0 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02441F0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IpSecSetSecurityContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // r14
  _QWORD *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ecx

  v4 = 0LL;
  v5 = 0;
  v6 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v6 || v6 == MmBadPointer )
  {
    v7 = WfpNblInfoAlloc(a1);
    if ( v7 )
    {
      v4 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpNblInfoAlloc", v7);
      goto LABEL_13;
    }
    v5 = v6 == MmBadPointer;
    v6 = (_QWORD *)WfpNblInfoGet(a1);
  }
  v6[3] = a2;
  v9 = *(_DWORD *)(a1 + 136) | 0x400000;
  if ( !a2 )
    v9 = *(_DWORD *)(a1 + 136) & 0xFFBFFFFF;
  *(_DWORD *)(a1 + 136) = v9;
  if ( v5 )
    v6[1] = MmBadPointer;
  if ( a2 )
  {
    WfpPacketTagCountIncrement();
    return v4;
  }
  WfpNblInfoDestroyIfUnused(a1);
LABEL_13:
  if ( v4 )
    WfpReportError(v4, (int)"IpSecSetSecurityContext");
  return v4;
}
