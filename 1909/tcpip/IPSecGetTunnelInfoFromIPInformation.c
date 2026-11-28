/*
 * XREFs of IPSecGetTunnelInfoFromIPInformation @ 0x1C019B630
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C019AA70 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IPSecFindMatchingTunnelFilter @ 0x1C019B388 (IPSecFindMatchingTunnelFilter.c)
 */

__int64 __fastcall IPSecGetTunnelInfoFromIPInformation(
        unsigned __int16 a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int16 v9; // r14
  __int16 v10; // r15
  int v11; // esi
  int v12; // ebx
  unsigned __int16 v13; // cx
  int v14; // r8d
  int v15; // eax
  _DWORD *v16; // r9
  __int64 v17; // rdx
  unsigned int *v18; // rax
  __int64 v19; // rax
  __int64 v20; // r9
  int MatchingTunnelFilter; // eax
  __int64 v22; // rcx
  unsigned int v23; // ebx
  __int64 v24; // rdx
  int v25; // eax
  _DWORD *v26; // rcx
  __int64 v28; // [rsp+48h] [rbp-61h] BYREF
  __int64 v29; // [rsp+50h] [rbp-59h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-51h]
  _DWORD *v31; // [rsp+60h] [rbp-49h]
  _QWORD v32[10]; // [rsp+68h] [rbp-41h] BYREF

  v31 = a3;
  v30 = a2;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  memset(v32, 0, 0x48uLL);
  v29 = 0LL;
  v13 = 0;
  v28 = 0LL;
  v14 = 3;
  if ( a1 == 8 )
  {
    v9 = 0;
    v10 = 1;
    if ( a4 == 1 )
    {
      v11 = gIPSecForwardInboundTunnelV4CalloutId;
      goto LABEL_10;
    }
    v11 = gIPSecForwardOutboundTunnelV4CalloutId;
    v12 = 36864;
  }
  else
  {
    if ( a1 != 10 )
    {
      switch ( a1 )
      {
        case 0xCu:
          v11 = gIPSecInboundTunnelV4CalloutId;
          v10 = 2;
          break;
        case 0xEu:
          v11 = gIPSecInboundTunnelV6CalloutId;
          v10 = 2;
          break;
        case 0x10u:
          v11 = gIPSecOutboundTunnelV4CalloutId;
          v10 = 3;
          break;
        case 0x12u:
          v11 = gIPSecOutboundTunnelV6CalloutId;
          v9 = 1;
          v10 = 3;
          goto LABEL_10;
        default:
          goto LABEL_20;
      }
      v9 = 1;
LABEL_10:
      v12 = 40960;
      goto LABEL_20;
    }
    v11 = gIPSecForwardOutboundTunnelV6CalloutId;
    v12 = 40960;
    if ( a4 == 1 )
      v11 = gIPSecForwardInboundTunnelV6CalloutId;
    else
      v12 = 36864;
    v9 = 0;
    v10 = 1;
  }
LABEL_20:
  if ( v30 )
  {
    LOWORD(v32[0]) = v9;
    if ( *v30 == 4 )
    {
      LODWORD(v32[2]) = _byteswap_ulong(v30[1]);
      v15 = 3;
    }
    else
    {
      v32[2] = v30 + 1;
      v15 = 11;
    }
    LODWORD(v32[1]) = v15;
    v13 = 1;
    HIDWORD(v32[0]) = 0;
  }
  v16 = v31;
  if ( v31 )
  {
    v17 = 3LL * v13;
    v18 = v31 + 1;
    LOWORD(v32[3 * v13]) = v10;
    if ( *v16 == 4 )
    {
      LODWORD(v32[3 * v13 + 2]) = _byteswap_ulong(*v18);
    }
    else
    {
      v32[3 * v13 + 2] = v18;
      v14 = 11;
    }
    LODWORD(v32[3 * v13++ + 1]) = v14;
    HIDWORD(v32[v17]) = 0;
  }
  if ( a5 )
  {
    v19 = v13++;
    v20 = 3 * v19;
    LOWORD(v32[v20]) = 0;
    LODWORD(v32[v20 + 1]) = 1;
    LOBYTE(v32[v20 + 2]) = a5;
    HIDWORD(v32[v20]) = 0;
  }
  MatchingTunnelFilter = IPSecFindMatchingTunnelFilter(a1, v11, v12, (__int64)v32, v13, &v29, &v28);
  v23 = MatchingTunnelFilter;
  if ( MatchingTunnelFilter )
  {
    WfpReportSysErrorAsNtStatus(v22, (int)"IPSecFindMatchingTunnelFilter", MatchingTunnelFilter);
  }
  else
  {
    v24 = *(_QWORD *)(v28 + 56);
    v25 = *(_DWORD *)(v24 + 64);
    if ( v25 == 9 || v25 == 2 )
    {
      *(_QWORD *)a7 = *(_QWORD *)(v28 + 48);
      if ( !a6 )
      {
        v26 = *(_DWORD **)(v24 + 72);
        if ( v26[4] )
        {
          *(_DWORD *)(a7 + 8) = 6;
          *(_OWORD *)(a7 + 12) = *(_OWORD *)(v26 + 5);
          *(_DWORD *)(a7 + 28) = 6;
          *(_OWORD *)(a7 + 32) = *(_OWORD *)(v26 + 9);
        }
        else
        {
          *(_DWORD *)(a7 + 8) = 4;
          *(_DWORD *)(a7 + 12) = _byteswap_ulong(v26[5]);
          *(_DWORD *)(a7 + 28) = 4;
          *(_DWORD *)(a7 + 32) = _byteswap_ulong(v26[9]);
        }
      }
    }
  }
  if ( v29 )
    KfdDerefFilterContext(v29);
  return v23;
}
