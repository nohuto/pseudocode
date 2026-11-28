/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0020990
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C00C90A4 (TcpRecomputeMss.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00D6EBC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C02368A0 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C02369B0 (IPSecLookupTransportAndTunnelSaOutbound.c)
 *     IPsecCalculateSaOverHead @ 0x1C0236AA0 (IPsecCalculateSaOverHead.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C023AAB4 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecDeRefSa @ 0x1C023B824 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C023CF24 (IPSecTraceFilter.c)
 *     IPSecDerefNsConnEntry @ 0x1C0242C34 (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0244D00 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C0244ED8 (IPSecReleaseReadLockHashTable.c)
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
  __int64 v7; // r13
  int v8; // r12d
  int v10; // edi
  __int64 v11; // r15
  __int64 v12; // rsi
  unsigned __int16 v13; // ax
  unsigned int *result; // rax
  int v15; // r14d
  int v16; // edx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  unsigned int *v20; // rbx
  unsigned int v21; // edi
  int v22; // r12d
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h] BYREF
  __int64 v31; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v32[64]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v33[128]; // [rsp+D8h] [rbp-30h] BYREF
  int v35; // [rsp+170h] [rbp+68h] BYREF
  __int64 v36; // [rsp+178h] [rbp+70h]
  __int64 v37; // [rsp+180h] [rbp+78h]

  v37 = a4;
  v36 = a3;
  v35 = a2;
  v7 = 0LL;
  v8 = a3;
  v30 = 0LL;
  v27 = 0LL;
  v10 = a4;
  memset(v32, 0, sizeof(v32));
  v11 = 0LL;
  v12 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  memset(v33, 0, 0x40uLL);
  v25 = 1LL;
  v26 = 0LL;
  v13 = 16;
  v31 = 0LL;
  if ( a1 )
    v13 = 18;
  if ( (unsigned int)KfdIsLayerEmpty(v13) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  v15 = a5;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, &v26);
  if ( v26 )
    IPSecDerefNsConnEntry(v17, &v26);
  v18 = IPSecDetermineSecureFilterMatch(
          a1,
          v16,
          v8,
          v10,
          (__int64)&v30,
          (__int64)&v31,
          (__int64)&v27,
          (__int64)v33,
          (__int64)&v25);
  v20 = a7;
  v21 = a6;
  if ( !v18 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v19, "IpSecLookupApplicableOverheadToTcpConnection", 3221226021LL);
    goto LABEL_20;
  }
  v22 = v30;
  if ( v30 )
    IPSecGetFilterFromNLTLInfo(a1, v36, v37, v15, (__int64)v32, (__int64)&v25 + 4);
  IPSecAcquireReadLockHashTable(&v35);
  IPSecLookupTransportAndTunnelSaOutbound(
    v15,
    (unsigned int)v32,
    HIDWORD(v25),
    v22,
    (__int64)v33,
    v25,
    v27,
    (__int64)&v28,
    (__int64)&v29);
  v11 = v28;
  if ( v28 )
    IPSecRefOffloadParams(15LL, v28);
  v12 = v29;
  if ( v29 )
    IPSecRefOffloadParams(15LL, v29);
  IPSecReleaseReadLockHashTable(&v35);
  v23 = IPsecCalculateSaOverHead(a1, v22, v27, v15, v31, v11, v12);
  if ( v21 <= v23 )
  {
    *v20 = v21;
LABEL_20:
    if ( v7 )
      *v20 = v21;
    goto LABEL_22;
  }
  *v20 = v21 - v23;
LABEL_22:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_3484b99067d03cd54b9dd67c785c1e07_Traceguids);
  }
  result = (unsigned int *)IPSecTraceFilter(v32, 4LL);
  if ( v11 )
    result = (unsigned int *)IPSecDeRefSa(v24, &v28);
  if ( v12 )
    return (unsigned int *)IPSecDeRefSa(v24, &v29);
  return result;
}
