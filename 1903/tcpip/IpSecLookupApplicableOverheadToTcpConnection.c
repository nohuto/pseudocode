/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0051AA8
 * Callers:
 *     TcpRecomputeMss @ 0x1C00417E0 (TcpRecomputeMss.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00A7934 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C023A8A4 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C023A9B4 (IPSecLookupTransportAndTunnelSaOutbound.c)
 *     IPsecCalculateSaOverHead @ 0x1C023AAA4 (IPsecCalculateSaOverHead.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C023EBB0 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C024109C (IPSecTraceFilter.c)
 *     IPSecDerefNsConnEntry @ 0x1C0246EB4 (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0248F5C (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0249140 (IPSecReleaseWriteLockHashTable.c)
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
  int v7; // edi
  int v9; // ebx
  __int64 v10; // r15
  __int64 v11; // rsi
  unsigned __int16 v12; // ax
  unsigned int *result; // rax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int *v18; // rbx
  unsigned int v19; // edi
  __int64 v20; // rax
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  __int64 v29; // [rsp+88h] [rbp-80h] BYREF
  __int64 v30; // [rsp+90h] [rbp-78h]
  _BYTE v31[64]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v32[112]; // [rsp+D8h] [rbp-30h] BYREF
  int v33; // [rsp+158h] [rbp+50h] BYREF
  __int16 v34; // [rsp+160h] [rbp+58h] BYREF
  char v35; // [rsp+162h] [rbp+5Ah]
  char v36; // [rsp+163h] [rbp+5Bh]
  __int64 v37; // [rsp+168h] [rbp+60h]
  __int64 v38; // [rsp+170h] [rbp+68h]

  v38 = a4;
  v37 = a3;
  v36 = HIBYTE(a2);
  v30 = 0LL;
  v24 = 0LL;
  v7 = a3;
  v26 = 0LL;
  v9 = a4;
  memset(v31, 0, sizeof(v31));
  v10 = 0LL;
  v34 = 0;
  v11 = 0LL;
  v35 = 0;
  v27 = 0LL;
  v28 = 0LL;
  memset(v32, 0, 0x40uLL);
  v25 = 0LL;
  LODWORD(v23) = 0;
  v12 = 16;
  v29 = 0LL;
  v33 = 1;
  if ( a1 )
    v12 = 18;
  if ( (unsigned int)KfdIsLayerEmpty(v12) || !gIPsecOnDemandPagableCodeHandle )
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
          v7,
          v9,
          (__int64)&v24,
          (__int64)&v29,
          (__int64)&v26,
          (__int64)v32,
          (__int64)&v33);
  v18 = a7;
  v19 = a6;
  if ( !v16 )
  {
    v20 = WfpReportSysErrorAsNtStatus(v17, (int)"IpSecLookupApplicableOverheadToTcpConnection", -1073741275);
    goto LABEL_20;
  }
  if ( v24 )
    IPSecGetFilterFromNLTLInfo(a1, v37, v38, a5, (__int64)v31, (__int64)&v23);
  IPSecAcquireReadLockHashTable(&v34);
  IPSecLookupTransportAndTunnelSaOutbound(
    a5,
    (unsigned int)v31,
    v23,
    v24,
    (__int64)v32,
    v33,
    v26,
    (__int64)&v27,
    (__int64)&v28);
  v10 = v27;
  if ( v27 )
    IPSecRefOffloadParams(15LL, v27);
  v11 = v28;
  if ( v28 )
    IPSecRefOffloadParams(15LL, v28);
  IPSecReleaseWriteLockHashTable(&v34);
  v21 = IPsecCalculateSaOverHead(a1, v24, v26, a5, v29, v10, v11);
  if ( v19 <= v21 )
  {
    v20 = v30;
    *v18 = v19;
LABEL_20:
    if ( v20 )
      *v18 = v19;
    goto LABEL_22;
  }
  *v18 = v19 - v21;
LABEL_22:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_3484b99067d03cd54b9dd67c785c1e07_Traceguids, v19, *v18);
  }
  result = (unsigned int *)IPSecTraceFilter(v31, 4LL);
  if ( v10 )
    result = (unsigned int *)IPSecDeRefSa(v22, &v27);
  if ( v11 )
    return (unsigned int *)IPSecDeRefSa(v22, &v28);
  return result;
}
