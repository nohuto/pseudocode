/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1C00119A0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C0119F24 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C011B074 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C0217A5C (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x1C02254D4 (IPSecClearTunnelSendInjectionContext.c)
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
  _QWORD *v17; // rcx
  _DWORD *v18; // rax
  __int128 *v19; // rcx
  unsigned int v20; // eax
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // edi
  __int64 SecurityContext; // rax
  int v29; // ecx
  _QWORD v30[8]; // [rsp+40h] [rbp-40h] BYREF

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
      memset(v30, 0, sizeof(v30));
      v19 = **(__int128 ***)(a2 + 16);
      if ( a1 )
      {
        v21 = *v19;
        LODWORD(v30[0]) = 6;
        v22 = *(_OWORD *)a3;
        *(_OWORD *)((char *)v30 + 4) = v21;
        *(_OWORD *)((char *)&v30[2] + 4) = v22;
      }
      else
      {
        v20 = *(_DWORD *)v19;
        LODWORD(v30[1]) = _byteswap_ulong(*a3);
        LODWORD(v30[0]) = 4;
        HIDWORD(v30[0]) = _byteswap_ulong(v20);
      }
      v23 = *(_QWORD *)(a2 + 8);
      LOBYTE(v30[7]) = a4;
      v24 = *(_QWORD *)(v23 + 16);
      WORD2(v30[6]) = __ROR2__(a5, 8);
      v30[5] = v24;
      HIWORD(v30[6]) = __ROR2__(a6, 8);
      if ( a9 && (*(_DWORD *)(a9 + 168) & 4) != 0 && !IpSecGetSecurityContext(a7) )
      {
        v26 = WfpReportSysErrorAsNtStatus(v25, "IpSecTlPacketsOutProcessing", 3224764423LL);
      }
      else
      {
        if ( !IpSecGetSecurityContext(a7) || a1 )
          goto LABEL_8;
        v26 = IPSecTranslateOutboundSecurePacketList(
                a4,
                _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
                _byteswap_ulong(*a3),
                *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
                a9,
                a7);
      }
      v27 = v26;
      if ( v26 )
      {
        SecurityContext = IpSecGetSecurityContext(a7);
        if ( SecurityContext )
          SecurityContext = *(_QWORD *)(SecurityContext + 88);
        if ( SecurityContext )
          v29 = *(_DWORD *)(SecurityContext + 216);
        else
          v29 = 0;
        IPSecFireDiagEvent((unsigned int)v30, 0, 0, 0, v29, v27, a7);
        v9 = 0;
      }
    }
  }
LABEL_8:
  if ( (v9 & 0xFFFFFFFD) == 0 )
  {
    v17 = (_QWORD *)WfpNblInfoGet(a7);
    if ( !v17 || v17 == MmBadPointer )
      v18 = 0LL;
    else
      v18 = (_DWORD *)v17[3];
    if ( v18 && (*v18 & 0x200000) != 0 )
      IPSecClearTunnelSendInjectionContext(a7);
  }
  return v9;
}
