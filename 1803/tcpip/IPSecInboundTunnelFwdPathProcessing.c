/*
 * XREFs of IPSecInboundTunnelFwdPathProcessing @ 0x1C021E178
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C021DC3C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C0220354 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0220390 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C0226CBC (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C0227934 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C0227988 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0227F60 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecInboundTunnelFwdPathProcessing(
        __int64 a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 FwdState; // rbx
  __int64 v9; // r13
  _DWORD *SecurityContext; // rax
  _DWORD *v11; // r14
  int v12; // edi
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // edi
  __int64 updated; // rax
  __int64 v18; // rdx
  BOOL v19; // r8d
  int v20; // edi

  FwdState = 0LL;
  v9 = 0LL;
  *a6 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a2);
  v11 = SecurityContext;
  v12 = *SecurityContext;
  if ( (*SecurityContext & 0x4000000) != 0 )
  {
    v12 |= 0x2000000u;
    *SecurityContext = v12;
  }
  if ( (v12 & 0x10000000) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    LOBYTE(v14) = 0;
    if ( *(_DWORD *)(v13 + 144) == 3 )
      v14 = *(_DWORD *)(v13 + 152);
    *((_BYTE *)v11 + 488) = (v14 & 0x40) != 0;
  }
  v15 = (unsigned int)gIPsecFwdStateTrackingEnabledV6;
  v16 = v12 & 8;
  if ( *(_WORD *)a1 == 8 )
    v15 = (unsigned int)gIPsecFwdStateTrackingEnabledV4;
  if ( !(_DWORD)v15 )
  {
    if ( v16 )
      return FwdState;
    goto LABEL_11;
  }
  if ( !*(_DWORD *)(a5 + 88) )
  {
    FwdState = IPsecParseFwdPkt(a2);
    if ( FwdState )
      goto LABEL_39;
    *a4 = IPsecLookupFwdState(a5);
  }
  v18 = *a4;
  v19 = !*a4 || (*(_DWORD *)(v18 + 288) & 1) != 0;
  if ( !v16 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL);
    v20 = *(_DWORD *)v15;
    if ( (!v18 || (*(_DWORD *)(v18 + 288) & 2) == 0)
      && ((v20 & 0x400) != 0 && !v19
       || (v20 & 0x800) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a5)
       || (v20 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(0LL, a5)) )
    {
      *a6 = 1;
    }
    if ( !*a6 )
    {
LABEL_11:
      _InterlockedIncrement(&dword_1C01E5CB4);
      updated = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecInboundTunnelFwdPathProcessing", -1070202873);
      goto LABEL_37;
    }
    goto LABEL_35;
  }
  v9 = *((_QWORD *)v11 + 70);
  if ( v18 )
  {
    if ( (*(_DWORD *)(v18 + 288) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v18 + 288), 2u);
    goto LABEL_35;
  }
  FwdState = IPsecCreateFwdState(a5, 1LL, *((_QWORD *)v11 + 70), a4);
  if ( FwdState )
  {
LABEL_39:
    WfpReportErrorIPSec(FwdState, "IPSecInboundTunnelFwdPathProcessing");
    return FwdState;
  }
LABEL_35:
  if ( !*a4 )
    goto LABEL_38;
  updated = IPsecUpdateFwdStateForAllowedPkt(a5, v9);
LABEL_37:
  FwdState = updated;
LABEL_38:
  if ( FwdState )
    goto LABEL_39;
  return FwdState;
}
