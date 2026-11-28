/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C0016350
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152D98 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0198B40 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0199018 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C019A370 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019E200 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C019E3F4 (IPSecFireDiagEvent.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C01A04B8 (IPSecCheckInboundContextTransportVerified.c)
 *     IPSecAuditEvent @ 0x1C01A0544 (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C02407A4 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C024A500 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024AAC8 (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecCheckInboundContextVerified @ 0x1C024B68C (IPSecCheckInboundContextVerified.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C024BB70 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C024BC30 (IPSecReleaseInboundTunnelState.c)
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
  __int128 v19; // xmm0
  PDEVICE_OBJECT v20; // rcx
  int v21; // r8d
  __int64 SecurityContext; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // r9d
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r14
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r9
  __int64 v38; // r8
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r14
  unsigned __int32 v42; // eax
  unsigned int **v43; // rcx
  __int128 v44; // xmm0
  __int64 v45; // rax
  int v46; // ecx
  int v47; // [rsp+50h] [rbp-51h] BYREF
  __int128 v48; // [rsp+54h] [rbp-4Dh]
  _DWORD v49[16]; // [rsp+68h] [rbp-39h] BYREF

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
    SecurityContext = IpSecGetSecurityContext();
    v25 = 0;
    if ( SecurityContext && (v26 = *(_QWORD *)(SecurityContext + 8)) != 0 && (*(_BYTE *)(v26 + 508) & 0x20) != 0
      || (unsigned __int8)IPSecPacketIsContextRcvPass1(a9, v23, v24, 0LL)
      && !(unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v14 + 8), v27, v28, 0LL) )
    {
      v29 = *(_QWORD *)(v14 + 8);
      v30 = 4LL;
      if ( a1 )
        v30 = 6LL;
      v31 = IPSecInboundVerifyPacketOnDetunneling(
              v30,
              **(_QWORD **)(a2 + 16),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              a3,
              a4,
              v25,
              *(_QWORD *)(v14 + 8));
      LODWORD(v12) = v31;
      if ( !v31 )
      {
        IPSecReleaseInboundTunnelState(v14, 0LL);
        v34 = a4;
        if ( a4 != 41 )
          v34 = v32;
        v12 = IPSecNlReceiveDeTunneledDatagram(v33, a9, v29, v34, a2);
        if ( !v12 )
          return 2;
        goto LABEL_58;
      }
LABEL_59:
      memset(v49, 0, sizeof(v49));
      if ( a1 )
      {
        v44 = *(_OWORD *)a3;
        v49[0] = 6;
        *(_OWORD *)&v49[1] = v44;
        *(_OWORD *)&v49[5] = *(_OWORD *)**(_QWORD **)(a2 + 16);
      }
      else
      {
        v42 = _byteswap_ulong(*a3);
        v49[0] = 4;
        v43 = *(unsigned int ***)(a2 + 16);
        v49[1] = v42;
        v49[2] = _byteswap_ulong(**v43);
      }
      LOWORD(v49[13]) = __ROR2__(a5, 8);
      HIWORD(v49[13]) = __ROR2__(a6, 8);
      LOBYTE(v49[14]) = a4;
      if ( v14 )
        v45 = *(_QWORD *)(v14 + 8);
      else
        v45 = 0LL;
      if ( v45 )
        v46 = *(_DWORD *)(v45 + 216);
      else
        v46 = 0;
      IPSecFireDiagEvent((unsigned int)v49, 0, 0, 1, v46, v12, a9);
      return 0;
    }
    v35 = IpSecGetSecurityContext();
    v38 = 0LL;
    if ( v35 && (unsigned int)IPSecCheckInboundContextVerified(v35, v36, 0LL)
      || ((_InterlockedAdd(&dword_1C0206AA0, 1u), !a7) ? (v39 = v38) : (v39 = (*(_DWORD *)(a7 + 168) >> 2) & 1), !v39) )
    {
      if ( (*(_DWORD *)v14 & 0x8000) == 0 && !(unsigned int)IPSecCheckInboundContextTransportVerified(v14) )
      {
        v12 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v40, a7);
        if ( v12 )
          goto LABEL_59;
      }
      if ( (unsigned __int8)IPSecPacketIsContextRcvPass1(a9, v36, v38, v37)
        || !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v14)
        || (v41 = *(_QWORD *)(v14 + 560),
            (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                            v14 + 496,
                            1LL,
                            v41 + 376,
                            *(_DWORD *)(v41 + 508) & 0x200)) )
      {
LABEL_58:
        if ( !v12 )
          return v11;
        goto LABEL_59;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids,
          *(unsigned int *)(v41 + 216));
      }
    }
    else
    {
      _InterlockedAdd(&dword_1C0206A9C, 1u);
    }
    v21 = -1070202877;
LABEL_57:
    v12 = WfpReportSysErrorAsNtStatus((__int64)v20, (int)"IpSecTlPacketsInProcessing", v21);
    goto LABEL_58;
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
      *(_QWORD *)((char *)&v48 + 4) = 0LL;
      HIDWORD(v48) = 0;
      if ( a1 )
      {
        v19 = *(_OWORD *)a3;
        v47 = 6;
        v48 = v19;
      }
      else
      {
        LODWORD(v48) = _byteswap_ulong(*a3);
        v47 = 4;
      }
      IPSecAuditEvent(&v47, 0LL, 4963LL);
      v21 = -1070202873;
      goto LABEL_57;
    }
  }
  return v11;
}
