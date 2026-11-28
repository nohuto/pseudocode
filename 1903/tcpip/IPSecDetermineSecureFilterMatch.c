/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x1C023EBB0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0051AA8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C01987E0 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C019BB04 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C019C1F0 (IPsecIsFilterLoopback.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C019DA98 (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0245824 (IPsecGetTunnelEndpointsFromProviderContext.c)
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
  _QWORD *v17; // rsi
  _QWORD *v18; // rdi
  int v19; // r14d
  int NextFilter; // eax
  __int64 v21; // rcx
  __int64 v22; // r11
  int v23; // ecx
  __int64 v24; // r10
  unsigned int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  _QWORD *v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v33; // [rsp+30h] [rbp-59h] BYREF
  __int64 v34; // [rsp+38h] [rbp-51h] BYREF
  __int64 v35; // [rsp+40h] [rbp-49h] BYREF
  int v36[28]; // [rsp+50h] [rbp-39h] BYREF
  int v37; // [rsp+D0h] [rbp+47h] BYREF
  int v38; // [rsp+D8h] [rbp+4Fh]

  v38 = -1;
  v33 = 0LL;
  v37 = 0;
  v35 = 0LL;
  v34 = 0LL;
  v12 = 0;
  v13 = 0;
  memset(v36, 0, 0x40uLL);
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
  if ( IPSecGetFilterEnumHandle(a1, v14, (__int64)a3, a4, (__int64)&v37, (__int64)&v33) )
    goto LABEL_34;
  IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v36);
  if ( v33 )
  {
    v17 = a7;
    v18 = a5;
    do
    {
      v19 = v38;
      NextFilter = KfdGetNextFilter(&v33, &v34, &v35);
      v21 = v33;
      if ( NextFilter == -2147483622 )
        v21 = 0LL;
      v33 = v21;
      if ( NextFilter )
      {
        WfpReportSysErrorAsNtStatus(v21, (int)"KfdGetNextFilter", NextFilter);
LABEL_34:
        if ( v33 )
          KfdFreeEnumHandle();
        return v12;
      }
      v22 = v35;
      v23 = *(_DWORD *)(v35 + 60);
      if ( v19 == v23 )
      {
        if ( v13 )
        {
          KfdDerefFilterContext(v35);
          continue;
        }
      }
      else
      {
        v38 = *(_DWORD *)(v35 + 60);
      }
      v24 = v34;
      v25 = 0;
      if ( v19 == v23 )
        v25 = v13;
      v13 = v25;
      v26 = v25;
      if ( (*(_DWORD *)(v34 + 40) & 0x4000) != 0 )
      {
        v27 = *(_DWORD *)(v34 + 44);
        if ( v27 != v15 || *v18 )
        {
          if ( v27 == v16 && !*v17 )
          {
            v29 = a8;
            v30 = *(_QWORD *)(v34 + 56);
            *v17 = *(_QWORD *)(v34 + 48);
            if ( IPsecGetTunnelEndpointsFromProviderContext(v30, v36, 0LL, v29) )
              goto LABEL_34;
            if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(v34 + 56)) )
            {
              v26 = *(unsigned int *)(*(_QWORD *)(v31 + 72) + 108LL);
              *a9 = v26;
            }
            v22 = v35;
            v12 = 1;
            v13 = 1;
          }
        }
        else
        {
          v28 = a6;
          *v18 = *(_QWORD *)v34;
          *v28 = *(_QWORD *)(v24 + 48);
          v26 = 1LL;
          v12 = 1;
          v13 = 1;
        }
      }
      if ( (*(_DWORD *)(v24 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v26, v24) )
        v13 = 1;
      KfdDerefFilterContext(v22);
      if ( *v18 && *v17 )
        goto LABEL_34;
    }
    while ( v33 );
  }
  return v12;
}
