/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1C003F9C0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C01219B8 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0122BC0 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecPacketIsContextSendPass2 @ 0x1C0088738 (IPSecPacketIsContextSendPass2.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C0184738 (IPSecFireDiagEvent.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C023BC0C (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x1C0249C24 (IPSecClearTunnelSendInjectionContext.c)
 */

__int64 __fastcall IpSecTlPacketsOutProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v9; // esi
  _QWORD *v14; // r9
  __int64 v15; // rax
  unsigned int *v17; // rcx
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // edi
  __int64 SecurityContext; // rax
  int v26; // ecx
  _QWORD v27[8]; // [rsp+40h] [rbp-40h] BYREF

  v9 = a8;
  if ( a8 == 1 )
  {
    v14 = (_QWORD *)WfpNblInfoGet(a7);
    if ( !v14 || v14 == MmBadPointer )
      v15 = 0LL;
    else
      v15 = v14[3];
    if ( v15 || a9 && (*(_DWORD *)(a9 + 168) & 4) != 0 )
    {
      memset(v27, 0, sizeof(v27));
      v17 = **(unsigned int ***)(a2 + 16);
      if ( a1 )
      {
        v18 = *(_OWORD *)v17;
        LODWORD(v27[0]) = 6;
        v19 = *(_OWORD *)a3;
        *(_OWORD *)((char *)v27 + 4) = v18;
        *(_OWORD *)((char *)&v27[2] + 4) = v19;
      }
      else
      {
        HIDWORD(v27[0]) = _byteswap_ulong(*v17);
        LODWORD(v27[1]) = _byteswap_ulong(*a3);
        LODWORD(v27[0]) = 4;
      }
      v20 = *(_QWORD *)(a2 + 8);
      LOBYTE(v27[7]) = a4;
      v21 = *(_QWORD *)(v20 + 16);
      WORD2(v27[6]) = __ROR2__(a5, 8);
      v27[5] = v21;
      HIWORD(v27[6]) = __ROR2__(a6, 8);
      if ( a9 && (*(_DWORD *)(a9 + 168) & 4) != 0 && !IpSecGetSecurityContext(a7) )
      {
        v23 = WfpReportSysErrorAsNtStatus(v22, "IpSecTlPacketsOutProcessing", 3224764423LL);
      }
      else
      {
        if ( !IpSecGetSecurityContext(a7) || a1 )
          goto LABEL_7;
        v23 = IPSecTranslateOutboundSecurePacketList(
                a4,
                _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
                _byteswap_ulong(*a3),
                *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
                a9,
                a7);
      }
      v24 = v23;
      if ( v23 )
      {
        SecurityContext = IpSecGetSecurityContext(a7);
        if ( SecurityContext )
          SecurityContext = *(_QWORD *)(SecurityContext + 88);
        if ( SecurityContext )
          v26 = *(_DWORD *)(SecurityContext + 216);
        else
          v26 = 0;
        IPSecFireDiagEvent((unsigned int)v27, 0, 0, 0, v26, v24, a7);
        v9 = 0;
      }
    }
  }
LABEL_7:
  if ( (v9 & 0xFFFFFFFD) == 0 && (unsigned __int8)IPSecPacketIsContextSendPass2(a7) )
    IPSecClearTunnelSendInjectionContext(a7);
  return v9;
}
