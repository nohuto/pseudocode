/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C004DDF0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C0119F24 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0170288 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01707E8 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0171D38 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0175A60 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C0178118 (IPSecCheckInboundContextTransportVerified.c)
 *     IPSecAuditEvent @ 0x1C0178208 (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C021AF94 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0225260 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C0225908 (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecCheckInboundContextVerified @ 0x1C0226468 (IPSecCheckInboundContextVerified.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C0226ABC (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C0226B1C (IPSecReleaseInboundTunnelState.c)
 */

__int64 __fastcall IpSecTlPacketsInProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  unsigned int v11; // edi
  __int64 v12; // rsi
  _QWORD *v13; // rbx
  __int64 v14; // rbx
  int v15; // ecx
  BOOL v17; // ecx
  int v18; // eax
  int v19; // eax
  PDEVICE_OBJECT v20; // rcx
  __int64 v21; // r8
  __int64 SecurityContext; // rax
  int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // r8d
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r14
  unsigned __int32 v39; // eax
  unsigned int **v40; // rcx
  __int128 v41; // xmm0
  __int64 v42; // rax
  int v43; // ecx
  _BYTE v44[20]; // [rsp+50h] [rbp-51h] BYREF
  _DWORD v45[16]; // [rsp+68h] [rbp-39h] BYREF

  v11 = 1;
  v12 = 0LL;
  v13 = (_QWORD *)WfpNblInfoGet(a9);
  if ( !v13 || v13 == MmBadPointer )
    v14 = 0LL;
  else
    v14 = v13[3];
  if ( v14 )
  {
    if ( a7 && !a1 )
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, a7 + 136, 6LL);
    SecurityContext = IpSecGetSecurityContext(a9);
    v23 = 0;
    if ( SecurityContext && (v24 = *(_QWORD *)(SecurityContext + 8)) != 0 && (*(_BYTE *)(v24 + 508) & 0x20) != 0
      || (unsigned __int8)IPSecPacketIsContextRcvPass1(a9)
      && !(unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v14 + 8), v25, v26, 0LL) )
    {
      v27 = *(_QWORD *)(v14 + 8);
      v28 = 4LL;
      if ( a1 )
        v28 = 6LL;
      v29 = IPSecInboundVerifyPacketOnDetunneling(
              v28,
              **(_QWORD **)(a2 + 16),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              a3,
              a4,
              v23,
              *(_QWORD *)(v14 + 8));
      LODWORD(v12) = v29;
      if ( !v29 )
      {
        IPSecReleaseInboundTunnelState(v14, 0LL);
        v32 = a4;
        if ( a4 != 41 )
          v32 = v30;
        v12 = IPSecNlReceiveDeTunneledDatagram(v31, a9, v27, v32, a2);
        if ( !v12 )
          return 2;
        goto LABEL_60;
      }
LABEL_61:
      memset(v45, 0, sizeof(v45));
      if ( a1 )
      {
        v41 = *(_OWORD *)a3;
        v45[0] = 6;
        *(_OWORD *)&v45[1] = v41;
        *(_OWORD *)&v45[5] = *(_OWORD *)**(_QWORD **)(a2 + 16);
      }
      else
      {
        v39 = _byteswap_ulong(*a3);
        v45[0] = 4;
        v40 = *(unsigned int ***)(a2 + 16);
        v45[1] = v39;
        v45[2] = _byteswap_ulong(**v40);
      }
      LOWORD(v45[13]) = __ROR2__(a5, 8);
      HIWORD(v45[13]) = __ROR2__(a6, 8);
      LOBYTE(v45[14]) = a4;
      if ( v14 )
        v42 = *(_QWORD *)(v14 + 8);
      else
        v42 = 0LL;
      if ( v42 )
        v43 = *(_DWORD *)(v42 + 216);
      else
        v43 = 0;
      IPSecFireDiagEvent((unsigned int)v45, 0, 0, 1, v43, v12, a9);
      return 0;
    }
    v33 = IpSecGetSecurityContext(a9);
    v35 = 0;
    if ( v33 && (unsigned int)IPSecCheckInboundContextVerified(v33, v34, 0LL)
      || ((_InterlockedAdd(&dword_1C01E5CC0, 1u), !a7) ? (v36 = v35) : (v36 = (*(_DWORD *)(a7 + 168) >> 2) & 1), !v36) )
    {
      if ( (*(_DWORD *)v14 & 0x8000) == 0 && !(unsigned int)IPSecCheckInboundContextTransportVerified(v14) )
      {
        v12 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v37, a7);
        if ( v12 )
          goto LABEL_61;
      }
      if ( (unsigned __int8)IPSecPacketIsContextRcvPass1(a9)
        || !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v14)
        || (v38 = *(_QWORD *)(v14 + 560),
            (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                            v14 + 496,
                            1LL,
                            v38 + 376,
                            *(_DWORD *)(v38 + 508) & 0x200)) )
      {
LABEL_60:
        if ( !v12 )
          return v11;
        goto LABEL_61;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_9a8b887a08af3ec8a8896d3e4c41cd1a_Traceguids,
          *(unsigned int *)(v38 + 216));
      }
    }
    else
    {
      _InterlockedAdd(&dword_1C01E5CBC, 1u);
    }
    v21 = 3224764419LL;
LABEL_59:
    v12 = WfpReportSysErrorAsNtStatus(v20, "IpSecTlPacketsInProcessing", v21);
    goto LABEL_60;
  }
  if ( a7 )
    v15 = (*(_DWORD *)(a7 + 168) >> 2) & 1;
  else
    v15 = 0;
  if ( v15 && !a8 )
  {
    v17 = a7 && (*(_DWORD *)(a7 + 168) >> 11) & 1;
    if ( !v17 || (!a7 ? (v18 = 0) : (v18 = (*(_DWORD *)(a7 + 168) >> 12) & 1), !v18) )
    {
      memset(v44, 0, sizeof(v44));
      v19 = 4;
      if ( a1 )
        v19 = 6;
      *(_DWORD *)v44 = v19;
      if ( a1 )
        *(_OWORD *)&v44[4] = *(_OWORD *)a3;
      else
        *(_DWORD *)&v44[4] = _byteswap_ulong(*a3);
      IPSecAuditEvent(v44, 0LL, 4963LL);
      v21 = 3224764423LL;
      goto LABEL_59;
    }
  }
  return v11;
}
