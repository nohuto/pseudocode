/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1C002A660
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A8A68 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152768 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C00119CC (IPSecPacketIsContextSendPass2.c)
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C019DDE4 (IPSecFireDiagEvent.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C023D29C (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x1C024A788 (IPSecClearTunnelSendInjectionContext.c)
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
  __int128 *v17; // rcx
  unsigned int v18; // eax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // edi
  __int64 SecurityContext; // rax
  int v27; // ecx
  _QWORD v28[8]; // [rsp+40h] [rbp-40h] BYREF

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
      memset(v28, 0, sizeof(v28));
      v17 = **(__int128 ***)(a2 + 16);
      if ( a1 )
      {
        v19 = *v17;
        LODWORD(v28[0]) = 6;
        v20 = *(_OWORD *)a3;
        *(_OWORD *)((char *)v28 + 4) = v19;
        *(_OWORD *)((char *)&v28[2] + 4) = v20;
      }
      else
      {
        v18 = *(_DWORD *)v17;
        LODWORD(v28[1]) = _byteswap_ulong(*a3);
        LODWORD(v28[0]) = 4;
        HIDWORD(v28[0]) = _byteswap_ulong(v18);
      }
      v21 = *(_QWORD *)(a2 + 8);
      LOBYTE(v28[7]) = a4;
      v22 = *(_QWORD *)(v21 + 16);
      WORD2(v28[6]) = __ROR2__(a5, 8);
      v28[5] = v22;
      HIWORD(v28[6]) = __ROR2__(a6, 8);
      if ( a9 && (*(_DWORD *)(a9 + 168) & 4) != 0 && !IpSecGetSecurityContext(a7) )
      {
        v24 = WfpReportSysErrorAsNtStatus(v23, "IpSecTlPacketsOutProcessing", 3224764423LL);
      }
      else
      {
        if ( !IpSecGetSecurityContext(a7) || a1 )
          goto LABEL_7;
        v24 = IPSecTranslateOutboundSecurePacketList(
                a4,
                _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
                _byteswap_ulong(*a3),
                *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
                a9,
                a7);
      }
      v25 = v24;
      if ( v24 )
      {
        SecurityContext = IpSecGetSecurityContext(a7);
        if ( SecurityContext )
          SecurityContext = *(_QWORD *)(SecurityContext + 88);
        if ( SecurityContext )
          v27 = *(_DWORD *)(SecurityContext + 216);
        else
          v27 = 0;
        IPSecFireDiagEvent((unsigned int)v28, 0, 0, 0, v27, v25, a7);
        v9 = 0;
      }
    }
  }
LABEL_7:
  if ( (v9 & 0xFFFFFFFD) == 0 && IPSecPacketIsContextSendPass2() )
    IPSecClearTunnelSendInjectionContext(a7);
  return v9;
}
