/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x1C0219490
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005AFE4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C016FF38 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C0173418 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C0173ADC (IPsecIsFilterLoopback.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C0175324 (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C02201A4 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        int a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v12; // r12d
  int v13; // esi
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // r13d
  int v17; // eax
  _QWORD *v18; // r14
  _QWORD *v19; // rdi
  int v20; // r15d
  int NextFilter; // eax
  __int64 v22; // rcx
  __int64 v23; // r11
  int v24; // ecx
  __int64 v25; // r10
  unsigned int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  _QWORD *v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  int v34; // [rsp+30h] [rbp-59h]
  __int64 v35; // [rsp+38h] [rbp-51h] BYREF
  __int64 v36; // [rsp+40h] [rbp-49h] BYREF
  __int64 v37; // [rsp+48h] [rbp-41h] BYREF
  int v38[28]; // [rsp+50h] [rbp-39h] BYREF
  int v39; // [rsp+D0h] [rbp+47h] BYREF
  int v40; // [rsp+D8h] [rbp+4Fh]

  v40 = a2;
  v35 = 0LL;
  v39 = 0;
  v37 = 0LL;
  v36 = 0LL;
  v12 = 0;
  v13 = -1;
  v14 = 0;
  memset(v38, 0, 0x40uLL);
  *a9 = 1;
  if ( a1 )
  {
    v16 = gIPSecOutboundTransportV6CalloutId;
    v17 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v16 = gIPSecOutboundTransportV4CalloutId;
    v17 = gIPSecOutboundTunnelV4CalloutId;
  }
  v40 = v17;
  if ( !IPSecGetFilterEnumHandle(a1, v15, (__int64)a3, a4, (__int64)&v39, (__int64)&v35) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v38);
    if ( !v35 )
      return v12;
    v18 = a7;
    v19 = a5;
    while ( 1 )
    {
      v34 = v13;
      v20 = v13;
      NextFilter = KfdGetNextFilter(&v35, &v36, &v37);
      v22 = v35;
      if ( NextFilter == -2147483622 )
        v22 = 0LL;
      v35 = v22;
      if ( NextFilter )
        break;
      v23 = v37;
      v24 = *(_DWORD *)(v37 + 60);
      if ( v13 == v24 && v14 )
      {
        KfdDerefFilterContext(v37);
      }
      else
      {
        v25 = v36;
        v13 = *(_DWORD *)(v37 + 60);
        if ( v20 == v24 )
          v13 = v20;
        v26 = 0;
        if ( v34 == v24 )
          v26 = v14;
        v14 = v26;
        v27 = v26;
        if ( (*(_DWORD *)(v36 + 40) & 0x4000) != 0 )
        {
          v28 = *(_DWORD *)(v36 + 44);
          if ( v28 != v16 || *v19 )
          {
            if ( v28 == v40 && !*v18 )
            {
              v30 = a8;
              v31 = *(_QWORD *)(v36 + 56);
              *v18 = *(_QWORD *)(v36 + 48);
              if ( IPsecGetTunnelEndpointsFromProviderContext(v31, v38, 0LL, v30) )
                goto LABEL_35;
              if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(v36 + 56)) )
              {
                v27 = *(unsigned int *)(*(_QWORD *)(v32 + 72) + 108LL);
                *a9 = v27;
              }
              v23 = v37;
              v12 = 1;
              v14 = 1;
            }
          }
          else
          {
            v29 = a6;
            *v19 = *(_QWORD *)v36;
            *v29 = *(_QWORD *)(v25 + 48);
            v27 = 1LL;
            v12 = 1;
            v14 = 1;
          }
        }
        if ( (*(_DWORD *)(v25 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v27, v25) )
          v14 = 1;
        KfdDerefFilterContext(v23);
        if ( *v19 && *v18 )
          goto LABEL_35;
      }
      if ( !v35 )
        return v12;
    }
    WfpReportSysErrorAsNtStatus(v22, (int)"KfdGetNextFilter", NextFilter);
  }
LABEL_35:
  if ( v35 )
    KfdFreeEnumHandle();
  return v12;
}
