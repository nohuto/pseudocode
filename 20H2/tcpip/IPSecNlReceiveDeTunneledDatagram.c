/*
 * XREFs of IPSecNlReceiveDeTunneledDatagram @ 0x1C024A09C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0080F40 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpSignalIPsecDecryptComplete @ 0x1C012AC5C (WfpSignalIPsecDecryptComplete.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IppInspectInjectReceive @ 0x1C0160360 (IppInspectInjectReceive.c)
 *     IppInspectInjectReceiveEx @ 0x1C0160390 (IppInspectInjectReceiveEx.c)
 *     IppGetMaxBatchSize @ 0x1C016C330 (IppGetMaxBatchSize.c)
 *     IPSecPacketClearContextRcvPass1 @ 0x1C017EB38 (IPSecPacketClearContextRcvPass1.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0182524 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01864D0 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 */

__int64 __fastcall IPSecNlReceiveDeTunneledDatagram(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // esi
  int v10; // ebp
  _DWORD *SecurityContext; // r12
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdi
  KIRQL v17; // [rsp+30h] [rbp-48h]

  v5 = 0LL;
  v9 = 1;
  v10 = *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL);
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a3) )
  {
    v9 = *(_DWORD *)(a3 + 368);
    v10 = *(_DWORD *)(a3 + 372);
  }
  if ( (*SecurityContext & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
  {
    IPSecPacketClearContextRcvPass1(a2);
    if ( (*SecurityContext & 0x20000000) != 0 )
    {
      NetioReferenceNetBufferList(a2);
      IppInspectInjectReceiveEx(a4, v9, v10, 0, a2, 1, v17, 0, 0);
      return v5;
    }
    v12 = IPsecAddRecvPacketToTunnelPacketQueue(a2, a3, a4, v9, v10);
    goto LABEL_10;
  }
  v13 = NetioAllocateAndReferenceCloneNetBufferList(a2, 0LL);
  v15 = v13;
  if ( !v13 )
  {
    v12 = WfpReportAppErrorAsNtStatus(v14, (int)"IPSecNlReceiveDeTunneledDatagram", -1073741670);
LABEL_10:
    v5 = v12;
    if ( v12 )
      WfpReportErrorIPSec(v12, "IPSecNlReceiveDeTunneledDatagram");
    return v5;
  }
  *(_QWORD *)(v13 + 144) = 0LL;
  v5 = WfpSignalIPsecDecryptComplete(v13, a4, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL));
  if ( v5 )
  {
    v5 = 0LL;
    IppInspectInjectReceive(a4, v9, v10, 0, v15);
  }
  return v5;
}
