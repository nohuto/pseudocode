/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024204C
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C0241200 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C0241370 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x1C02423F0 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C02424C0 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpTestNblflag @ 0x1C00F18A0 (WfpTestNblflag.c)
 *     WfpErrorToNtStatus @ 0x1C014CAD8 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C017E5D8 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C01834DC (IPSecS2STunnelInboundVerifyPacketOnDetunneling.c)
 *     IPSecFireDiagEvent @ 0x1C0184738 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0184B30 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C023F2C8 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C0240B68 (IPsecIsResponderImpersonationSa.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C024103C (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0242590 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0243D40 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C0244800 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024483C (IPsecTunnelIsInnerPktIPsecRelated.c)
 */

__int16 __fastcall IPSecInboundTunnelFilterCalloutClassifyCommon(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 DoesReceivePacketNeedTunnelClassification; // rax
  int *SecurityContext; // rax
  int *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  int v20; // r8d
  __int64 v21; // r9
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  _QWORD *v24; // r10
  __int64 v25; // r11
  __int64 v26; // r10
  __int64 v27; // r11
  int v28; // r15d
  int v29; // eax
  int v30; // edx
  _BYTE *v31; // r10
  int v32; // eax
  int v33; // edx
  _DWORD v35[2]; // [rsp+40h] [rbp-48h] BYREF
  int *v36; // [rsp+48h] [rbp-40h]

  v9 = 0LL;
  v35[0] = 0;
  v10 = 0LL;
  v35[1] = 0;
  v36 = 0LL;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = a9[6];
  if ( (DoesReceivePacketNeedTunnelClassification & 1) == 0 )
    return DoesReceivePacketNeedTunnelClassification;
  *a9 = 4098;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpTestNblflag(a5);
  if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
    goto LABEL_42;
  DoesReceivePacketNeedTunnelClassification = IPSecDoesReceivePacketNeedTunnelClassification(
                                                a2,
                                                (_DWORD *)a3,
                                                a5,
                                                (__int64)a6,
                                                a1);
  v9 = DoesReceivePacketNeedTunnelClassification;
  if ( DoesReceivePacketNeedTunnelClassification )
    goto LABEL_42;
  *a9 = 4097;
  SecurityContext = (int *)IpSecGetSecurityContext(a5);
  v16 = SecurityContext;
  if ( SecurityContext )
  {
    v17 = *SecurityContext;
    if ( (v17 & 8) != 0 )
    {
      v36 = v16;
      v10 = (__int64)v16;
      if ( (v17 & 0x4000000) != 0 )
      {
        *v16 = v17 | 0x10000000;
        IPsecCopyInFixedValuesTo5Tuple((__int16 *)a2, (__int64)(v16 + 124));
      }
    }
  }
  v18 = 65533LL;
  if ( ((*(_WORD *)a2 - 8) & 0xFFFD) == 0 )
  {
    DoesReceivePacketNeedTunnelClassification = IPSecInboundTunnelFwdPathProcessing(
                                                  a2,
                                                  a5,
                                                  (_DWORD)a6,
                                                  a7,
                                                  a8,
                                                  (__int64)v35);
    v9 = DoesReceivePacketNeedTunnelClassification;
    if ( DoesReceivePacketNeedTunnelClassification )
      goto LABEL_42;
    if ( !v35[0] )
    {
      v19 = *v16;
      goto LABEL_14;
    }
LABEL_38:
    *a9 = 4098;
    goto LABEL_39;
  }
  if ( !v16 || (v19 = *v16, (*v16 & 8) == 0) )
  {
    v18 = *(_QWORD *)(a6[7] + 72);
    v28 = *(_DWORD *)v18;
    if ( (*(_DWORD *)v18 & 0x800) == 0
      || (LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktIPsecRelated(v16, a2, 0LL),
          !(_DWORD)DoesReceivePacketNeedTunnelClassification) )
    {
      if ( (v28 & 0x1000) == 0
        || (LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktICMPv6(a2, 0LL),
            !(_DWORD)DoesReceivePacketNeedTunnelClassification) )
      {
        _InterlockedIncrement(&dword_1C0204C34);
        v20 = -1070202873;
        goto LABEL_41;
      }
    }
    goto LABEL_38;
  }
LABEL_14:
  if ( (v19 & 0x400) == 0 || a6[6] != *(_QWORD *)(v10 + 472) )
  {
    _InterlockedIncrement(&dword_1C0204C3C);
    v20 = -1070202877;
LABEL_41:
    DoesReceivePacketNeedTunnelClassification = WfpReportAppErrorAsNtStatus(
                                                  v18,
                                                  (int)"IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                  v20);
    v9 = DoesReceivePacketNeedTunnelClassification;
    goto LABEL_42;
  }
  if ( *((_QWORD *)v16 + 1) && (unsigned int)IPSecIsSaVirtualIfTunneled(*((_QWORD *)v16 + 1)) )
  {
    v22 = *(_QWORD *)(a2 + 8);
    v23 = (_QWORD *)(v22 + 24);
    v24 = (_QWORD *)(v22 + 40);
    if ( a1 != 4 )
    {
      v23 = (_QWORD *)*v23;
      v24 = (_QWORD *)*v24;
    }
    DoesReceivePacketNeedTunnelClassification = IPSecInboundVerifyPacketOnDetunneling(
                                                  a1,
                                                  v23,
                                                  **(_QWORD **)(v22 + 104),
                                                  (__int64)v24,
                                                  *(unsigned __int8 *)(v22 + 8),
                                                  1u,
                                                  v21);
    v9 = DoesReceivePacketNeedTunnelClassification;
    if ( DoesReceivePacketNeedTunnelClassification )
      goto LABEL_42;
    if ( a3 )
      *(_OWORD *)(a3 + 368) = *(_OWORD *)(*((_QWORD *)v16 + 1) + 336LL);
  }
  LOWORD(DoesReceivePacketNeedTunnelClassification) = *(_WORD *)a2 - 8;
  if ( (DoesReceivePacketNeedTunnelClassification & 0xFFFD) != 0 )
  {
    v25 = *((_QWORD *)v16 + 1);
    if ( v25 )
    {
      DoesReceivePacketNeedTunnelClassification = *(_QWORD *)(a3 + 8);
      if ( *(_QWORD *)DoesReceivePacketNeedTunnelClassification )
      {
        LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecIsResponderImpersonationSa(v25 + 224);
        if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
        {
          if ( (*(_DWORD *)(v26 + 32) & 0x100000) == 0 )
          {
            LODWORD(DoesReceivePacketNeedTunnelClassification) = *(_DWORD *)(v27 + 216);
            if ( *(_DWORD *)(v26 + 164) != (_DWORD)DoesReceivePacketNeedTunnelClassification )
              LOWORD(DoesReceivePacketNeedTunnelClassification) = _InterlockedExchange(
                                                                    (volatile __int32 *)(v26 + 164),
                                                                    DoesReceivePacketNeedTunnelClassification);
          }
        }
      }
    }
  }
  if ( (*v16 & 0x4000000) == 0
    || (DoesReceivePacketNeedTunnelClassification = IPSecS2STunnelInboundVerifyPacketOnDetunneling(
                                                      v10,
                                                      a1,
                                                      (unsigned __int16 *)a2),
        (v9 = DoesReceivePacketNeedTunnelClassification) == 0) )
  {
    *a9 = 4098;
    *v16 |= 0x20u;
    _InterlockedIncrement64(&qword_1C0204C78);
LABEL_39:
    *(_DWORD *)(a5 + 136) |= 0x8000000u;
  }
LABEL_42:
  if ( *a9 == 4097 )
  {
    a9[6] &= ~1u;
    IPSecTraceAndAuditInboundTunnelFilterDrop(a2, a4, a5, v9);
    if ( a8 && *(_DWORD *)(a8 + 88) )
    {
      v29 = WfpErrorToNtStatus(v9);
      LOWORD(DoesReceivePacketNeedTunnelClassification) = IPSecFireDiagEvent(v31, 0LL, *a6, 1u, v30, v29, a5);
    }
    else
    {
      v32 = WfpErrorToNtStatus(v9);
      LOWORD(DoesReceivePacketNeedTunnelClassification) = IPSecFireDiagEvent(0LL, (_WORD *)a2, *a6, 1u, v33, v32, a5);
    }
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return DoesReceivePacketNeedTunnelClassification;
}
