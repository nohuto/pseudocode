/*
 * XREFs of IPSecOutboundTunnelFwdPathProcessing @ 0x1C0241538
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C0242800 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024283C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C02494FC (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C024A2A0 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C024A300 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C024A910 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecOutboundTunnelFwdPathProcessing(
        __int64 a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 updated; // rbx
  int v8; // ebp
  unsigned int v9; // r12d
  int v13; // r13d
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rax

  updated = 0LL;
  v8 = 0;
  v9 = 0;
  v13 = **(_DWORD **)(*(_QWORD *)(a3 + 56) + 72LL);
  *a7 = 0;
  v14 = *(_DWORD *)a4 | 0x80800;
  *(_DWORD *)a4 = v14;
  if ( (v14 & 0x4000000) != 0 )
  {
    v14 |= 0x2000000u;
    *(_DWORD *)a4 = v14;
  }
  if ( (v14 & 0x10000000) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 8);
    LOBYTE(v16) = 0;
    if ( *(_DWORD *)(v15 + 144) == 3 )
      v16 = *(_DWORD *)(v15 + 152);
    *(_BYTE *)(a4 + 612) = (v16 & 0x40) != 0;
  }
  v17 = gIPsecFwdStateTrackingEnabledV6;
  if ( *(_WORD *)a1 == 8 )
    v17 = gIPsecFwdStateTrackingEnabledV4;
  if ( v17 )
  {
    if ( !*(_DWORD *)(a6 + 88) )
    {
      updated = IPsecParseFwdPkt(a2);
      if ( updated )
        goto LABEL_35;
      v18 = IPsecLookupFwdState(a6);
      *a5 = v18;
      if ( v18 )
      {
        updated = IPsecUpdateFwdStateForAllowedPkt(a6, 0LL);
        if ( updated )
          goto LABEL_35;
      }
    }
    v19 = *a5;
    if ( *a5 )
    {
      v8 = *(_DWORD *)(v19 + 288) & 1;
      if ( (*(_DWORD *)(v19 + 288) & 2) != 0 )
        v9 = 1;
    }
    if ( (v13 & 0x800) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a6)
      || (v13 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(0LL, a6) )
    {
      *a7 = 1;
      v20 = 1;
    }
    else
    {
      if ( (v13 & 0x400) == 0 || v9 || v8 || *(_DWORD *)(a6 + 84) )
      {
        v9 = 1;
      }
      else
      {
        *(_DWORD *)a4 |= 0x10000u;
        v19 = *a5;
      }
      v20 = 0;
    }
    if ( !v19 && !v20 && (updated = IPsecCreateFwdState(a6, v9, 0LL, a5)) != 0 )
    {
LABEL_35:
      WfpReportErrorIPSec(updated, "IPSecOutboundTunnelFwdPathProcessing");
    }
    else
    {
      v21 = *a5;
      if ( *a5 )
      {
        *(_QWORD *)(a4 + 600) = v21;
        _InterlockedIncrement((volatile signed __int32 *)(v21 + 212));
      }
    }
  }
  return updated;
}
