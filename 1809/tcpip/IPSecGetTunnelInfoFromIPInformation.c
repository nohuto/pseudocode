/*
 * XREFs of IPSecGetTunnelInfoFromIPInformation @ 0x1C019A560
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C01999A0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IPSecFindMatchingTunnelFilter @ 0x1C019A2AC (IPSecFindMatchingTunnelFilter.c)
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
  unsigned __int16 v13; // dx
  int v14; // r8d
  _DWORD *v15; // r9
  __int64 v16; // rcx
  unsigned int *v17; // rax
  __int64 v18; // rax
  __int64 v19; // r9
  int MatchingTunnelFilter; // eax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  int v24; // eax
  _DWORD *v25; // rcx
  __int64 v27; // [rsp+48h] [rbp-61h] BYREF
  __int64 v28; // [rsp+50h] [rbp-59h] BYREF
  _DWORD *v29; // [rsp+58h] [rbp-51h]
  _DWORD *v30; // [rsp+60h] [rbp-49h]
  _QWORD v31[10]; // [rsp+68h] [rbp-41h] BYREF

  v30 = a3;
  v29 = a2;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  memset(v31, 0, 0x48uLL);
  v28 = 0LL;
  v13 = 0;
  v27 = 0LL;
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
  if ( v29 )
  {
    LOWORD(v31[0]) = v9;
    if ( *v29 == 4 )
    {
      LODWORD(v31[2]) = _byteswap_ulong(v29[1]);
      LODWORD(v31[1]) = 3;
    }
    else
    {
      LODWORD(v31[1]) = 11;
      v31[2] = v29 + 1;
    }
    HIDWORD(v31[0]) = 0;
    v13 = 1;
  }
  v15 = v30;
  if ( v30 )
  {
    v16 = 3LL * v13;
    v17 = v30 + 1;
    LOWORD(v31[v16]) = v10;
    LODWORD(v31[v16 + 1]) = 11;
    if ( *v15 == 4 )
    {
      LODWORD(v31[3 * v13 + 2]) = _byteswap_ulong(*v17);
    }
    else
    {
      v31[3 * v13 + 2] = v17;
      v14 = 11;
    }
    LODWORD(v31[3 * v13++ + 1]) = v14;
    HIDWORD(v31[v16]) = 0;
  }
  if ( a5 )
  {
    v18 = v13++;
    v19 = 3 * v18;
    LOWORD(v31[v19]) = 0;
    LODWORD(v31[v19 + 1]) = 1;
    LOBYTE(v31[v19 + 2]) = a5;
    HIDWORD(v31[v19]) = 0;
  }
  MatchingTunnelFilter = IPSecFindMatchingTunnelFilter(a1, v11, v12, (__int64)v31, v13, &v28, &v27);
  v22 = MatchingTunnelFilter;
  if ( MatchingTunnelFilter )
  {
    WfpReportSysErrorAsNtStatus(v21, (int)"IPSecFindMatchingTunnelFilter", MatchingTunnelFilter);
  }
  else
  {
    v23 = *(_QWORD *)(v27 + 56);
    v24 = *(_DWORD *)(v23 + 64);
    if ( v24 == 9 || v24 == 2 )
    {
      *(_QWORD *)a7 = *(_QWORD *)(v27 + 48);
      if ( !a6 )
      {
        v25 = *(_DWORD **)(v23 + 72);
        if ( v25[4] )
        {
          *(_DWORD *)(a7 + 8) = 6;
          *(_OWORD *)(a7 + 12) = *(_OWORD *)(v25 + 5);
          *(_DWORD *)(a7 + 28) = 6;
          *(_OWORD *)(a7 + 32) = *(_OWORD *)(v25 + 9);
        }
        else
        {
          *(_DWORD *)(a7 + 8) = 4;
          *(_DWORD *)(a7 + 12) = _byteswap_ulong(v25[5]);
          *(_DWORD *)(a7 + 28) = 4;
          *(_DWORD *)(a7 + 32) = _byteswap_ulong(v25[9]);
        }
      }
    }
  }
  if ( v28 )
    KfdDerefFilterContext(v28);
  return v22;
}
