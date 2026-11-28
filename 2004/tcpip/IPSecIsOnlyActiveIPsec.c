/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x1C0180EBC
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01284B8 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C017D410 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C0180AD8 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C01811A4 (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0242618 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecIsOnlyActiveIPsec(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v10; // r12d
  int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  _QWORD *v15; // rdx
  __int64 v16; // r8
  int v17; // r14d
  int v18; // r13d
  int v19; // r15d
  int v20; // esi
  int NextFilter; // eax
  __int64 v22; // rcx
  __int64 v23; // r11
  int v24; // ecx
  bool v25; // zf
  int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rax
  int IsActiveCallout; // eax
  int v31; // esi
  int IsFilterLoopback; // eax
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-C8h] BYREF
  int v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+44h] [rbp-BCh]
  int v38; // [rsp+48h] [rbp-B8h]
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v41; // [rsp+60h] [rbp-A0h]
  _QWORD *v42; // [rsp+68h] [rbp-98h]
  int v43[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v44[64]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v45[36]; // [rsp+F0h] [rbp-10h] BYREF

  v41 = a6;
  v42 = a7;
  v35 = 0LL;
  v10 = -1;
  v40 = 0;
  v11 = 0;
  v34 = 0LL;
  v12 = 1;
  v39 = 0LL;
  memset(v45, 0, 0x118uLL);
  memset(v44, 0, sizeof(v44));
  memset(v43, 0, sizeof(v43));
  v38 = 0;
  if ( a1 )
  {
    v36 = gIPSecOutboundTransportV6CalloutId;
    v14 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v36 = gIPSecOutboundTransportV4CalloutId;
    v14 = gIPSecOutboundTunnelV4CalloutId;
  }
  v37 = v14;
  if ( !IPSecGetFilterEnumHandle(a1, v13, (__int64)a3, a4, (__int64)&v40, (__int64)&v35) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v43);
    v15 = 0LL;
    v45[4] = *(_QWORD *)(a5 + 72);
    if ( v35 )
    {
      v17 = v36;
      v18 = 0;
      v19 = v37;
      while ( 1 )
      {
        v20 = v10;
        NextFilter = KfdGetNextFilter(&v35, &v39, &v34);
        v22 = v35;
        v15 = 0LL;
        if ( NextFilter == -2147483622 )
          v22 = 0LL;
        v35 = v22;
        if ( NextFilter )
        {
          WfpReportSysErrorAsNtStatus(v22, (int)"KfdGetNextFilter", NextFilter);
          goto LABEL_35;
        }
        v23 = v34;
        v24 = *(_DWORD *)(v34 + 60);
        if ( v10 == v24 )
        {
          if ( v11 )
            goto LABEL_29;
        }
        else
        {
          v10 = *(_DWORD *)(v34 + 60);
        }
        v25 = v20 == v24;
        v26 = 0;
        v27 = v39;
        if ( v25 )
          v26 = v11;
        v11 = v26;
        if ( (*(_DWORD *)(v39 + 40) & 0x4000) != 0 )
        {
          v28 = *(_DWORD *)(v39 + 44);
          if ( v28 != v17 || v18 )
          {
            if ( v28 != v19 || v38 )
            {
              IsActiveCallout = KfdIsActiveCallout(v34, v45);
              v15 = 0LL;
              if ( IsActiveCallout )
              {
                v12 = 0;
                break;
              }
            }
            else
            {
              v29 = *(_QWORD *)(v39 + 48);
              v38 = 1;
              *v42 = v29;
              if ( IPsecGetTunnelEndpointsFromProviderContext(*(_QWORD *)(v27 + 56), v43, 0LL, v44) )
                goto LABEL_35;
            }
            v27 = v39;
            v23 = v34;
          }
          else
          {
            v15 = v41;
            v18 = 1;
            *v41 = *(_QWORD *)v39;
          }
        }
        v31 = *(_DWORD *)(v27 + 40);
        if ( (v31 & 0x1000) != 0 )
        {
          IsFilterLoopback = IPsecIsFilterLoopback(v27, v27);
          v15 = 0LL;
          if ( !IsFilterLoopback )
          {
            if ( v31 == 4097 )
            {
              v12 = 0;
              goto LABEL_33;
            }
            v11 = 1;
          }
        }
LABEL_29:
        KfdDerefFilterContext(v23, v15, v16);
        v34 = 0LL;
        if ( !v35 )
          return v12;
      }
    }
    v23 = v34;
LABEL_33:
    if ( v23 )
    {
      KfdDerefFilterContext(v23, 0LL, v16);
      v15 = 0LL;
      v34 = 0LL;
    }
  }
LABEL_35:
  if ( v35 )
    KfdFreeEnumHandle(v35, v15, v16);
  return v12;
}
