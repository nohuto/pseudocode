/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005AFE4
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C00F5D2C (TcpRecomputeMss.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0175948 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C0215208 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C0215318 (IPSecLookupTransportAndTunnelSaOutbound.c)
 *     IPsecCalculateSaOverHead @ 0x1C0215408 (IPsecCalculateSaOverHead.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C0219490 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecTraceFilter @ 0x1C021B820 (IPSecTraceFilter.c)
 *     IPSecDerefNsConnEntry @ 0x1C0221A4C (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0223BB0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0223E24 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 */

unsigned int *__fastcall IpSecLookupApplicableOverheadToTcpConnection(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v7; // r15
  int v8; // edi
  int v10; // ebx
  unsigned __int16 v11; // ax
  int v12; // r13d
  unsigned int *result; // rax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int *v18; // rbx
  unsigned int v19; // edi
  unsigned int v20; // eax
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v28[64]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v29[112]; // [rsp+D8h] [rbp-30h] BYREF
  int v30; // [rsp+158h] [rbp+50h] BYREF
  int v31; // [rsp+160h] [rbp+58h] BYREF
  __int64 v32; // [rsp+168h] [rbp+60h]
  __int64 v33; // [rsp+170h] [rbp+68h]

  v33 = a4;
  v32 = a3;
  v31 = a2;
  v7 = 0LL;
  v8 = a3;
  v24 = 0LL;
  v26 = 0LL;
  v10 = a4;
  memset(v28, 0, sizeof(v28));
  v22 = 0LL;
  v23 = 0LL;
  memset(v29, 0, 0x40uLL);
  v25 = 0LL;
  v11 = 16;
  v12 = 0;
  LODWORD(v21) = 1;
  v27 = 0LL;
  v30 = 0;
  if ( a1 )
    v11 = 18;
  if ( (unsigned int)KfdIsLayerEmpty(v11) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, &v25);
  if ( v25 )
    IPSecDerefNsConnEntry(v15, &v25);
  v16 = IPSecDetermineSecureFilterMatch(
          a1,
          v14,
          v8,
          v10,
          (__int64)&v24,
          (__int64)&v27,
          (__int64)&v26,
          (__int64)v29,
          (__int64)&v21);
  v18 = a7;
  v19 = a6;
  if ( !v16 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v17, "IpSecLookupApplicableOverheadToTcpConnection", 3221226021LL);
    goto LABEL_20;
  }
  if ( v24 )
  {
    IPSecGetFilterFromNLTLInfo(a1, v32, v33, a5, (__int64)v28, (__int64)&v30);
    v12 = v30;
  }
  IPSecAcquireReadLockHashTable(&v31);
  IPSecLookupTransportAndTunnelSaOutbound(
    a5,
    (unsigned int)v28,
    v12,
    v24,
    (__int64)v29,
    v21,
    v26,
    (__int64)&v22,
    (__int64)&v23);
  if ( v22 )
    IPSecRefOffloadParams(15LL);
  if ( v23 )
    IPSecRefOffloadParams(15LL);
  IPSecReleaseWriteLockHashTable(&v31);
  v20 = IPsecCalculateSaOverHead(a1, v24, v26, a5, v27, v22, v23);
  if ( v19 <= v20 )
  {
    *v18 = v19;
LABEL_20:
    if ( v7 )
      *v18 = v19;
    goto LABEL_22;
  }
  *v18 = v19 - v20;
LABEL_22:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_3484b99067d03cd54b9dd67c785c1e07_Traceguids, v19, *v18);
  }
  result = (unsigned int *)IPSecTraceFilter(v28, 4LL);
  if ( v22 )
    result = (unsigned int *)IPSecDeRefSa(15LL, &v22);
  if ( v23 )
    return (unsigned int *)IPSecDeRefSa(15LL, &v23);
  return result;
}
