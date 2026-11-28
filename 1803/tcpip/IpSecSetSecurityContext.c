/*
 * XREFs of IpSecSetSecurityContext @ 0x1C0172370
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0170A50 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C0171B08 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecVerifyFragment @ 0x1C0171BF4 (IPsecVerifyFragment.c)
 *     IPsecReceiveSecureNbl @ 0x1C01729C0 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C0172E10 (IPsecTransformClearTextPacket.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0177D6C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C021579C (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02157C8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0215984 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C021839C (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C02185A4 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C021E7CC (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IpSecSetSecurityContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // r14
  _QWORD *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // eax

  v4 = 0LL;
  v5 = 0;
  v6 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v6 || v6 == MmBadPointer )
  {
    v7 = WfpNblInfoAlloc(a1);
    if ( v7 )
    {
      v4 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpNblInfoAlloc", v7);
      goto LABEL_14;
    }
    v5 = v6 == MmBadPointer;
    v6 = (_QWORD *)WfpNblInfoGet(a1);
  }
  v6[3] = a2;
  v9 = *(_DWORD *)(a1 + 136);
  if ( a2 )
    v10 = v9 | 0x400000;
  else
    v10 = v9 & 0xFFBFFFFF;
  *(_DWORD *)(a1 + 136) = v10;
  if ( v5 )
    v6[1] = MmBadPointer;
  if ( a2 )
  {
    WfpPacketTagCountIncrement();
    return v4;
  }
  WfpNblInfoDestroyIfUnused(a1);
LABEL_14:
  if ( v4 )
    WfpReportError(v4, (int)"IpSecSetSecurityContext");
  return v4;
}
