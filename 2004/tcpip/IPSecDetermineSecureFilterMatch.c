/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x1C023B6B8
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B7B0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C017D410 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C0180AD8 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C01811A4 (IPsecIsFilterLoopback.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C0182A3C (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0242618 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v12; // r15d
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r12d
  int v16; // r13d
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rsi
  _QWORD *v20; // rdi
  int v21; // r14d
  int NextFilter; // eax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r11
  int v27; // ecx
  __int64 v28; // r10
  unsigned int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  _QWORD *v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v36; // [rsp+30h] [rbp-59h] BYREF
  __int64 v37; // [rsp+38h] [rbp-51h] BYREF
  __int64 v38; // [rsp+40h] [rbp-49h] BYREF
  int v39[28]; // [rsp+50h] [rbp-39h] BYREF
  int v40; // [rsp+D0h] [rbp+47h] BYREF
  int v41; // [rsp+D8h] [rbp+4Fh]

  v41 = -1;
  v36 = 0LL;
  v40 = 0;
  v38 = 0LL;
  v37 = 0LL;
  v12 = 0;
  v13 = 0;
  memset(v39, 0, 0x40uLL);
  *a9 = 1;
  if ( a1 )
  {
    v15 = gIPSecOutboundTransportV6CalloutId;
    v16 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v15 = gIPSecOutboundTransportV4CalloutId;
    v16 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( IPSecGetFilterEnumHandle(a1, v14, (__int64)a3, a4, (__int64)&v40, (__int64)&v36) )
    goto LABEL_34;
  IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v39);
  if ( v36 )
  {
    v19 = a7;
    v20 = a5;
    do
    {
      v21 = v41;
      NextFilter = KfdGetNextFilter(&v36, &v37, &v38);
      v24 = v36;
      v25 = 0LL;
      if ( NextFilter == -2147483622 )
        v24 = 0LL;
      v36 = v24;
      if ( NextFilter )
      {
        WfpReportSysErrorAsNtStatus(v24, (int)"KfdGetNextFilter", NextFilter);
LABEL_34:
        if ( v36 )
          KfdFreeEnumHandle(v36, v17, v18);
        return v12;
      }
      v26 = v38;
      v27 = *(_DWORD *)(v38 + 60);
      if ( v21 == v27 )
      {
        if ( v13 )
        {
          KfdDerefFilterContext(v38, 0LL, v23);
          continue;
        }
      }
      else
      {
        v41 = *(_DWORD *)(v38 + 60);
      }
      v28 = v37;
      v29 = 0;
      if ( v21 == v27 )
        v29 = v13;
      v13 = v29;
      v30 = v29;
      if ( (*(_DWORD *)(v37 + 40) & 0x4000) != 0 )
      {
        v31 = *(_DWORD *)(v37 + 44);
        if ( v31 != v15 || *v20 )
        {
          if ( v31 == v16 && !*v19 )
          {
            v33 = a8;
            v34 = *(_QWORD *)(v37 + 56);
            *v19 = *(_QWORD *)(v37 + 48);
            if ( IPsecGetTunnelEndpointsFromProviderContext(v34, v39, 0LL, v33) )
              goto LABEL_34;
            if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(v37 + 56)) )
            {
              v30 = *(unsigned int *)(*(_QWORD *)(v23 + 72) + 108LL);
              *a9 = v30;
            }
            v26 = v38;
            v12 = 1;
            v13 = 1;
          }
        }
        else
        {
          v32 = a6;
          *v20 = *(_QWORD *)v37;
          *v32 = *(_QWORD *)(v28 + 48);
          v30 = 1LL;
          v12 = 1;
          v13 = 1;
        }
      }
      if ( (*(_DWORD *)(v28 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v30, v28) )
        v13 = 1;
      KfdDerefFilterContext(v26, v25, v23);
      if ( *v20 && *v19 )
        goto LABEL_34;
    }
    while ( v36 );
  }
  return v12;
}
