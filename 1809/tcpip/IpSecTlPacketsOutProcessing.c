/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1C000DF00
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00C8198 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessAleForTcpFastPath @ 0x1C0151168 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IPSecPacketIsContextSendPass2 @ 0x1C009AE94 (IPSecPacketIsContextSendPass2.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C019CC8C (IPSecFireDiagEvent.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C023921C (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x1C0246514 (IPSecClearTunnelSendInjectionContext.c)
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
  unsigned int v9; // edi
  __int64 v14; // rsi
  _QWORD *v15; // r10
  __int64 v16; // rbx
  __int128 *v18; // rcx
  unsigned int v19; // eax
  __int128 v20; // xmm0
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // ebx
  __int64 SecurityContext; // rax
  __int64 v27; // rax
  int v28; // ecx
  _QWORD v29[8]; // [rsp+40h] [rbp-58h] BYREF

  v9 = a8;
  if ( a8 == 1 )
  {
    v14 = a7;
    v15 = (_QWORD *)WfpNblInfoGet(a7);
    if ( v15 && v15 != MmBadPointer && v15[3] )
    {
      v16 = a9;
    }
    else
    {
      v16 = a9;
      if ( !a9 || (*(_DWORD *)(a9 + 168) & 4) == 0 )
        return v9;
    }
    memset(v29, 0, sizeof(v29));
    v18 = **(__int128 ***)(a2 + 16);
    if ( a1 )
    {
      v20 = *v18;
      LODWORD(v29[0]) = 6;
      *(_OWORD *)((char *)v29 + 4) = v20;
      *(_OWORD *)((char *)&v29[2] + 4) = *(_OWORD *)a3;
    }
    else
    {
      v19 = *(_DWORD *)v18;
      LODWORD(v29[1]) = _byteswap_ulong(*a3);
      LODWORD(v29[0]) = 4;
      HIDWORD(v29[0]) = _byteswap_ulong(v19);
    }
    v21 = *(_QWORD *)(a2 + 8);
    LOBYTE(v29[7]) = a4;
    v22 = *(_QWORD *)(v21 + 16);
    WORD2(v29[6]) = __ROR2__(a5, 8);
    v29[5] = v22;
    HIWORD(v29[6]) = __ROR2__(a6, 8);
    if ( v16 && (*(_DWORD *)(v16 + 168) & 4) != 0 && !IpSecGetSecurityContext(a7) )
    {
      v24 = WfpReportSysErrorAsNtStatus(v23, "IpSecTlPacketsOutProcessing", 3224764423LL);
    }
    else
    {
      if ( !IpSecGetSecurityContext(a7) || a1 )
        return v9;
      v24 = IPSecTranslateOutboundSecurePacketList(
              a4,
              _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
              _byteswap_ulong(*a3),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              v16,
              a7);
    }
    v25 = v24;
    if ( !v24 )
      return v9;
    SecurityContext = IpSecGetSecurityContext(a7);
    v9 = 0;
    if ( SecurityContext && (v27 = *(_QWORD *)(SecurityContext + 88)) != 0 )
      v28 = *(_DWORD *)(v27 + 216);
    else
      v28 = 0;
    IPSecFireDiagEvent((unsigned int)v29, 0, 0, 0, v28, v25, a7);
  }
  else
  {
    if ( (a8 & 0xFFFFFFFD) != 0 )
      return v9;
    v14 = a7;
  }
  if ( (unsigned __int8)IPSecPacketIsContextSendPass2(v14) )
    IPSecClearTunnelSendInjectionContext(v14);
  return v9;
}
