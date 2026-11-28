/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C0017040
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C0151168 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C019738C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C019784C (IPSecPacketIsContextRcvPass1.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0198CD0 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019CA8C (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C019CC8C (IPSecFireDiagEvent.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C019ED18 (IPSecCheckInboundContextTransportVerified.c)
 *     IPSecAuditEvent @ 0x1C019EDA4 (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C023C654 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C02462A0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C0246828 (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecCheckInboundContextVerified @ 0x1C02473F0 (IPSecCheckInboundContextVerified.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C02478D0 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C0247990 (IPSecReleaseInboundTunnelState.c)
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
  unsigned __int32 v38; // eax
  unsigned int **v39; // rcx
  __int128 v40; // xmm0
  __int64 v41; // rax
  int v42; // ecx
  _BYTE v43[20]; // [rsp+50h] [rbp-51h] BYREF
  _DWORD v44[16]; // [rsp+68h] [rbp-39h] BYREF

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
      memset(v44, 0, sizeof(v44));
      if ( a1 )
      {
        v40 = *(_OWORD *)a3;
        v44[0] = 6;
        *(_OWORD *)&v44[1] = v40;
        *(_OWORD *)&v44[5] = *(_OWORD *)**(_QWORD **)(a2 + 16);
      }
      else
      {
        v38 = _byteswap_ulong(*a3);
        v44[0] = 4;
        v39 = *(unsigned int ***)(a2 + 16);
        v44[1] = v38;
        v44[2] = _byteswap_ulong(**v39);
      }
      LOWORD(v44[13]) = __ROR2__(a5, 8);
      HIWORD(v44[13]) = __ROR2__(a6, 8);
      LOBYTE(v44[14]) = a4;
      if ( v14 )
        v41 = *(_QWORD *)(v14 + 8);
      else
        v41 = 0LL;
      if ( v41 )
        v42 = *(_DWORD *)(v41 + 216);
      else
        v42 = 0;
      IPSecFireDiagEvent((unsigned int)v44, 0, 0, 1, v42, v12, a9);
      return 0;
    }
    v33 = IpSecGetSecurityContext(a9);
    v35 = 0;
    if ( v33 && (unsigned int)IPSecCheckInboundContextVerified(v33, v34, 0LL)
      || ((_InterlockedAdd(&dword_1C0202BC0, 1u), !a7) ? (v36 = v35) : (v36 = (*(_DWORD *)(a7 + 168) >> 2) & 1), !v36) )
    {
      if ( (*(_DWORD *)v14 & 0x8000) == 0 && !(unsigned int)IPSecCheckInboundContextTransportVerified(v14) )
      {
        v12 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v37, a7);
        if ( v12 )
          goto LABEL_61;
      }
      if ( (unsigned __int8)IPSecPacketIsContextRcvPass1(a9)
        || !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v14)
        || (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                           v14 + 496,
                           1LL,
                           *(_QWORD *)(v14 + 560) + 376LL,
                           *(_DWORD *)(*(_QWORD *)(v14 + 560) + 508LL) & 0x200) )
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
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_fbd7f8f288a6319fc06c3c0a96f92347_Traceguids);
      }
    }
    else
    {
      _InterlockedAdd(&dword_1C0202BBC, 1u);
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
      memset(v43, 0, sizeof(v43));
      v19 = 4;
      if ( a1 )
        v19 = 6;
      *(_DWORD *)v43 = v19;
      if ( a1 )
        *(_OWORD *)&v43[4] = *(_OWORD *)a3;
      else
        *(_DWORD *)&v43[4] = _byteswap_ulong(*a3);
      IPSecAuditEvent(v43, 0LL, 4963LL);
      v21 = 3224764423LL;
      goto LABEL_59;
    }
  }
  return v11;
}
