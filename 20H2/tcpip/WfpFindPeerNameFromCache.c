/*
 * XREFs of WfpFindPeerNameFromCache @ 0x1C0085280
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00180FC (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x1C01344D0 (WfpAleExtractPeerNameFromFilter.c)
 *     WfpAleIsEquivilentUser @ 0x1C01346D8 (WfpAleIsEquivilentUser.c)
 */

__int64 __fastcall WfpFindPeerNameFromCache(__int64 a1, __int16 a2, unsigned int *a3, __int64 a4)
{
  __int64 PeerNameFromFilter; // rbx
  unsigned __int16 v8; // di
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rcx
  int NextFilter; // edi
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // [rsp+28h] [rbp-29h] BYREF
  __int64 v22; // [rsp+30h] [rbp-21h] BYREF
  __int64 v23; // [rsp+38h] [rbp-19h] BYREF
  __int128 v24; // [rsp+40h] [rbp-11h] BYREF
  __int128 v25; // [rsp+50h] [rbp-1h]
  __int128 v26; // [rsp+60h] [rbp+Fh] BYREF
  __int128 v27; // [rsp+70h] [rbp+1Fh]
  __int128 v28; // [rsp+80h] [rbp+2Fh]
  int v29; // [rsp+C0h] [rbp+6Fh] BYREF

  PeerNameFromFilter = 0LL;
  v23 = 0LL;
  v29 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( a2 == 48 )
  {
    v8 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_3;
    LODWORD(v27) = _byteswap_ulong(*a3);
    v12 = 3;
  }
  else
  {
    v8 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_3;
    *(_QWORD *)&v27 = a3;
    v12 = 11;
  }
  DWORD1(v26) = 0;
  DWORD2(v25) = -1;
  DWORD2(v26) = v12;
  LOWORD(v26) = 2;
  *(_QWORD *)&v25 = &v26;
  LOWORD(v24) = v8;
  *(_QWORD *)((char *)&v24 + 4) = 0x200000001LL;
  HIDWORD(v24) = 1;
  v13 = KfdEnumLayer(v8, &v24, &v23, &v29);
  NextFilter = v13;
  if ( v13 )
  {
    PeerNameFromFilter = WfpReportSysErrorAsNtStatus(v14, "KfdEnumLayer", v13);
    goto LABEL_20;
  }
  if ( v29 )
  {
    v16 = *(_QWORD *)(a1 + 496);
    while ( 1 )
    {
      NextFilter = KfdGetNextFilter(&v23, &v21, &v22);
      if ( NextFilter < 0 )
        break;
      if ( (unsigned int)WfpAleIsEquivilentUser(**(PSID **)(*(_QWORD *)(v16 + 200) + 8LL)) )
      {
        PeerNameFromFilter = WfpAleExtractPeerNameFromFilter(v21, a4);
        KfdDerefFilterContext(v22, v19, v20);
        break;
      }
      KfdDerefFilterContext(v22, v17, v18);
    }
LABEL_20:
    if ( NextFilter == -2147483622 )
      goto LABEL_5;
  }
LABEL_3:
  if ( v23 )
    KfdFreeEnumHandle(v23, v9, v10);
LABEL_5:
  if ( PeerNameFromFilter )
    WfpReportError(PeerNameFromFilter, (int)"WfpFindPeerNameFromCache");
  return PeerNameFromFilter;
}
