/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x1C0173810
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0121874 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C016FF38 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C0173418 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C0173ADC (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C02201A4 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecIsOnlyActiveIPsec(
        int a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v10; // r14d
  int v11; // esi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // r12d
  int v16; // r13d
  int v17; // edi
  int v18; // r15d
  int NextFilter; // eax
  __int64 v20; // rcx
  __int64 v21; // r11
  int v22; // ecx
  int v23; // eax
  bool v24; // zf
  __int64 *v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // edi
  __int64 v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+40h] [rbp-C0h]
  int v34; // [rsp+44h] [rbp-BCh]
  int v35; // [rsp+48h] [rbp-B8h]
  int v36; // [rsp+4Ch] [rbp-B4h]
  __int64 *v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v39; // [rsp+60h] [rbp-A0h]
  _QWORD *v40; // [rsp+68h] [rbp-98h]
  int v41[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v42[64]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v43[36]; // [rsp+F0h] [rbp-10h] BYREF

  v39 = a6;
  v40 = a7;
  v32 = 0LL;
  v10 = -1;
  v38 = 0;
  v11 = 0;
  v31 = 0LL;
  v12 = 1;
  v37 = 0LL;
  memset(v43, 0, 0x118uLL);
  memset(v42, 0, sizeof(v42));
  memset(v41, 0, sizeof(v41));
  v35 = 0;
  v36 = 0;
  if ( a1 )
  {
    v33 = gIPSecOutboundTransportV6CalloutId;
    v14 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v33 = gIPSecOutboundTransportV4CalloutId;
    v14 = gIPSecOutboundTunnelV4CalloutId;
  }
  v34 = v14;
  if ( !IPSecGetFilterEnumHandle(a1, v13, (__int64)a3, a4, (__int64)&v38, (__int64)&v32) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v41);
    v43[4] = *(_QWORD *)(a5 + 72);
    if ( v32 )
    {
      v15 = v33;
      v16 = v34;
      while ( 1 )
      {
        v17 = v10;
        v18 = v10;
        NextFilter = KfdGetNextFilter(&v32, &v37, &v31);
        v20 = v32;
        if ( NextFilter == -2147483622 )
          v20 = 0LL;
        v32 = v20;
        if ( NextFilter )
          break;
        v21 = v31;
        v22 = *(_DWORD *)(v31 + 60);
        if ( v10 != v22 || !v11 )
        {
          v10 = *(_DWORD *)(v31 + 60);
          v23 = 0;
          if ( v17 == v22 )
            v10 = v17;
          v24 = v18 == v22;
          v25 = v37;
          if ( v24 )
            v23 = v11;
          v11 = v23;
          if ( (v37[5] & 0x4000) != 0 )
          {
            v26 = *((_DWORD *)v37 + 11);
            if ( v26 != v15 || v35 )
            {
              if ( v26 != v16 || v36 )
              {
                if ( (unsigned int)KfdIsActiveCallout(v31, v43) )
                {
                  v12 = 0;
                  goto LABEL_33;
                }
              }
              else
              {
                v28 = v37[6];
                v36 = 1;
                *v40 = v28;
                if ( IPsecGetTunnelEndpointsFromProviderContext(v25[7], v41, 0LL, v42) )
                  goto LABEL_36;
              }
              v25 = v37;
              v21 = v31;
            }
            else
            {
              v27 = *v37;
              v35 = 1;
              *v39 = v27;
            }
          }
          v29 = *((_DWORD *)v25 + 10);
          if ( (v29 & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v25, v25) )
          {
            if ( v29 == 4097 )
            {
              v12 = 0;
              goto LABEL_34;
            }
            v11 = 1;
          }
        }
        KfdDerefFilterContext(v21);
        v31 = 0LL;
        if ( !v32 )
          return v12;
      }
      WfpReportSysErrorAsNtStatus(v20, (int)"KfdGetNextFilter", NextFilter);
    }
    else
    {
LABEL_33:
      v21 = v31;
LABEL_34:
      if ( v21 )
      {
        KfdDerefFilterContext(v21);
        v31 = 0LL;
      }
    }
  }
LABEL_36:
  if ( v32 )
    KfdFreeEnumHandle();
  return v12;
}
