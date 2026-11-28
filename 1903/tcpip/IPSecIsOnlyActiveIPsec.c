/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x1C019BF08
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01572F4 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C01987E0 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C019BB04 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C019C1F0 (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0245824 (IPsecGetTunnelEndpointsFromProviderContext.c)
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
  int v15; // r14d
  int v16; // r13d
  int v17; // r15d
  int v18; // esi
  int NextFilter; // eax
  __int64 v20; // rcx
  __int64 v21; // r11
  int v22; // ecx
  bool v23; // zf
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  int v28; // esi
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h]
  int v33; // [rsp+44h] [rbp-BCh]
  int v34; // [rsp+48h] [rbp-B8h]
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v37; // [rsp+60h] [rbp-A0h]
  _QWORD *v38; // [rsp+68h] [rbp-98h]
  int v39[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v40[64]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v41[36]; // [rsp+F0h] [rbp-10h] BYREF

  v37 = a6;
  v38 = a7;
  v31 = 0LL;
  v10 = -1;
  v36 = 0;
  v11 = 0;
  v30 = 0LL;
  v12 = 1;
  v35 = 0LL;
  memset(v41, 0, 0x118uLL);
  memset(v40, 0, sizeof(v40));
  memset(v39, 0, sizeof(v39));
  v34 = 0;
  if ( a1 )
  {
    v32 = gIPSecOutboundTransportV6CalloutId;
    v14 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v32 = gIPSecOutboundTransportV4CalloutId;
    v14 = gIPSecOutboundTunnelV4CalloutId;
  }
  v33 = v14;
  if ( !IPSecGetFilterEnumHandle(a1, v13, (__int64)a3, a4, (__int64)&v36, (__int64)&v31) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v39);
    v41[4] = *(_QWORD *)(a5 + 72);
    if ( v31 )
    {
      v15 = v32;
      v16 = 0;
      v17 = v33;
      while ( 1 )
      {
        v18 = v10;
        NextFilter = KfdGetNextFilter(&v31, &v35, &v30);
        v20 = v31;
        if ( NextFilter == -2147483622 )
          v20 = 0LL;
        v31 = v20;
        if ( NextFilter )
        {
          WfpReportSysErrorAsNtStatus(v20, (int)"KfdGetNextFilter", NextFilter);
          goto LABEL_35;
        }
        v21 = v30;
        v22 = *(_DWORD *)(v30 + 60);
        if ( v10 == v22 )
        {
          if ( v11 )
            goto LABEL_29;
        }
        else
        {
          v10 = *(_DWORD *)(v30 + 60);
        }
        v23 = v18 == v22;
        v24 = 0;
        v25 = v35;
        if ( v23 )
          v24 = v11;
        v11 = v24;
        if ( (*(_DWORD *)(v35 + 40) & 0x4000) != 0 )
        {
          v26 = *(_DWORD *)(v35 + 44);
          if ( v26 != v15 || v16 )
          {
            if ( v26 != v17 || v34 )
            {
              if ( (unsigned int)KfdIsActiveCallout(v30, v41) )
              {
                v12 = 0;
                break;
              }
            }
            else
            {
              v27 = *(_QWORD *)(v35 + 48);
              v34 = 1;
              *v38 = v27;
              if ( IPsecGetTunnelEndpointsFromProviderContext(*(_QWORD *)(v25 + 56), v39, 0LL, v40) )
                goto LABEL_35;
            }
            v25 = v35;
            v21 = v30;
          }
          else
          {
            v16 = 1;
            *v37 = *(_QWORD *)v35;
          }
        }
        v28 = *(_DWORD *)(v25 + 40);
        if ( (v28 & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v25, v25) )
        {
          if ( v28 == 4097 )
          {
            v12 = 0;
            goto LABEL_33;
          }
          v11 = 1;
        }
LABEL_29:
        KfdDerefFilterContext(v21);
        v30 = 0LL;
        if ( !v31 )
          return v12;
      }
    }
    v21 = v30;
LABEL_33:
    if ( v21 )
    {
      KfdDerefFilterContext(v21);
      v30 = 0LL;
    }
  }
LABEL_35:
  if ( v31 )
    KfdFreeEnumHandle();
  return v12;
}
