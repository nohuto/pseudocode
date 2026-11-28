/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C00EDFE0
 * Callers:
 *     NtfsAllocateClusters @ 0x1C00EFBE8 (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsAreClustersUnprotected @ 0x1C0002F94 (NtfsAreClustersUnprotected.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0009608 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCheckForAvailableSpace @ 0x1C000DFDC (NtfsCheckForAvailableSpace.c)
 *     NtfsFreeReservedClusters @ 0x1C001373C (NtfsFreeReservedClusters.c)
 *     NtfsWriteBytes @ 0x1C001A414 (NtfsWriteBytes.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0021D48 (NtfsLookupCachedLcnInTier.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003FC14 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_iqi @ 0x1C0041550 (WPP_SF_iqi.c)
 *     WPP_SF_iqiDDd @ 0x1C00415B4 (WPP_SF_iqiDDd.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     WPP_SF_qqqqiilill @ 0x1C0041B50 (WPP_SF_qqqqiilill.c)
 *     NtfsAddDelayedAllocation @ 0x1C00AEB4C (NtfsAddDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     NtfsRunIsClearOrSet @ 0x1C00BEF98 (NtfsRunIsClearOrSet.c)
 *     NtfsTieredLcnLength @ 0x1C00BF240 (NtfsTieredLcnLength.c)
 *     NtfsAllocateBitmapRun @ 0x1C00EC6C4 (NtfsAllocateBitmapRun.c)
 *     NtfsScanEntireBitmap @ 0x1C00ECDB8 (NtfsScanEntireBitmap.c)
 *     NtfsGetNextHoleToFill @ 0x1C00EF820 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C00EFA10 (NtfsCountClustersToFill.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C00EFB3C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsGetNtfsTierForFcb @ 0x1C00EFCC4 (NtfsGetNtfsTierForFcb.c)
 *     NtfsInitializeMftZone @ 0x1C013CABC (NtfsInitializeMftZone.c)
 *     NtfsFindFreeBitmapRun @ 0x1C013CE0C (NtfsFindFreeBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C013D608 (NtfsReadAheadCachedBitmap.c)
 *     NtfsRemoveCachedRun @ 0x1C013D864 (NtfsRemoveCachedRun.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C013E958 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsQueryTPMappedRange @ 0x1C01CDF08 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C01CE268 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C01CEBD4 (NtfsSetTPMap.c)
 */

unsigned __int8 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        LONGLONG a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        LONGLONG *a11)
{
  BOOL v11; // r12d
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // r12
  unsigned __int8 v22; // r8
  LONGLONG v23; // r9
  __int64 v24; // r10
  __int64 NtfsTierForFcb; // r11
  __int64 v26; // rax
  __int64 v27; // rdi
  LONGLONG v28; // r15
  LONGLONG v29; // r14
  LONGLONG v30; // r10
  LONGLONG v31; // r8
  bool v32; // r14
  bool v33; // r12
  __int64 v34; // r10
  int v35; // r9d
  __int64 v36; // rcx
  bool v37; // cc
  char v38; // r15
  LONGLONG v39; // r14
  __int64 v40; // r8
  LONGLONG v41; // r14
  LARGE_MCB *v42; // rcx
  unsigned int v43; // r15d
  unsigned __int8 v44; // r14
  int v45; // r8d
  __int64 v46; // r14
  char v47; // al
  _QWORD *i; // rax
  __int64 v49; // rdx
  LONGLONG v50; // rcx
  LONGLONG v51; // r9
  LONGLONG v52; // r8
  char v53; // al
  __int64 v54; // rcx
  bool v55; // cc
  __int64 v56; // rcx
  char v57; // di
  __int64 v58; // r14
  bool v59; // al
  char FreeBitmapRun; // r14
  __int64 v61; // rax
  bool v62; // cc
  __int64 v63; // rcx
  LONGLONG v64; // r14
  bool v65; // al
  int v66; // eax
  bool v67; // r12
  int IsClearOrSet; // eax
  int v69; // edi
  LONGLONG v70; // rax
  LONGLONG v71; // r14
  __int64 TPMappedRange; // rax
  __int64 v73; // r15
  LONGLONG v74; // r8
  LONGLONG v75; // r14
  __int64 v76; // rax
  __int64 v77; // r15
  _QWORD *j; // rax
  int v79; // eax
  int v80; // r14d
  char v81; // cl
  __int64 v82; // r14
  LONGLONG v83; // r15
  __int64 v84; // r12
  __int64 v85; // rax
  unsigned int v86; // eax
  LONGLONG v87; // r14
  unsigned __int64 v88; // r15
  LONGLONG v89; // r14
  LONGLONG v90; // r14
  LONGLONG v92; // r10
  __int64 v93; // r10
  PVOID Buffer; // [rsp+20h] [rbp-178h]
  __int64 v95; // [rsp+28h] [rbp-170h]
  int v96; // [rsp+28h] [rbp-170h]
  int v97[2]; // [rsp+30h] [rbp-168h]
  int v98; // [rsp+30h] [rbp-168h]
  int v99; // [rsp+38h] [rbp-160h]
  int v100; // [rsp+40h] [rbp-158h]
  __int64 v101; // [rsp+48h] [rbp-150h]
  __int64 v102; // [rsp+58h] [rbp-140h]
  __int64 v103; // [rsp+60h] [rbp-138h]
  char v104; // [rsp+70h] [rbp-128h]
  char v105; // [rsp+72h] [rbp-126h]
  bool v106; // [rsp+75h] [rbp-123h]
  char v107; // [rsp+76h] [rbp-122h]
  char v108; // [rsp+77h] [rbp-121h]
  LONGLONG Lbn; // [rsp+78h] [rbp-120h] BYREF
  LONGLONG v110; // [rsp+80h] [rbp-118h] BYREF
  __int64 v111; // [rsp+88h] [rbp-110h]
  LONGLONG Vbn; // [rsp+90h] [rbp-108h] BYREF
  char v113; // [rsp+98h] [rbp-100h]
  unsigned int v114; // [rsp+9Ch] [rbp-FCh]
  __int64 v115; // [rsp+A0h] [rbp-F8h]
  __int64 v116; // [rsp+A8h] [rbp-F0h]
  BOOL v117; // [rsp+B0h] [rbp-E8h]
  int v118; // [rsp+B4h] [rbp-E4h]
  __int64 v119; // [rsp+B8h] [rbp-E0h] BYREF
  LONGLONG v120; // [rsp+C0h] [rbp-D8h]
  __int64 v121; // [rsp+C8h] [rbp-D0h] BYREF
  bool v122; // [rsp+D0h] [rbp-C8h]
  char v123; // [rsp+D1h] [rbp-C7h]
  bool v124; // [rsp+D2h] [rbp-C6h]
  char v125; // [rsp+D3h] [rbp-C5h]
  unsigned int v126; // [rsp+D4h] [rbp-C4h]
  __int16 v127; // [rsp+D8h] [rbp-C0h]
  int NextHoleToFill; // [rsp+DCh] [rbp-BCh]
  __int64 v129; // [rsp+E0h] [rbp-B8h]
  __int64 v130; // [rsp+E8h] [rbp-B0h] BYREF
  LONGLONG SectorCount; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v132; // [rsp+F8h] [rbp-A0h]
  __int64 v133; // [rsp+100h] [rbp-98h]
  int v134; // [rsp+108h] [rbp-90h]
  __int64 v135; // [rsp+110h] [rbp-88h]
  __int64 v136; // [rsp+118h] [rbp-80h] BYREF
  LONGLONG v137; // [rsp+120h] [rbp-78h]
  unsigned int v138; // [rsp+128h] [rbp-70h]
  __int64 v139; // [rsp+130h] [rbp-68h]
  _QWORD *v140; // [rsp+138h] [rbp-60h]
  __int64 v141; // [rsp+140h] [rbp-58h]
  LONGLONG k; // [rsp+148h] [rbp-50h]
  unsigned __int64 v143; // [rsp+150h] [rbp-48h]
  __int64 v144; // [rsp+158h] [rbp-40h]
  char v145; // [rsp+1B0h] [rbp+18h]

  v129 = a4;
  v16 = a3 + 384;
  v115 = 0LL;
  v135 = 0LL;
  v114 = 0;
  v126 = 0;
  v145 = 0;
  v107 = 0;
  LOBYTE(v11) = 0;
  v117 = v11;
  v108 = 0;
  v106 = 0;
  LOWORD(v118) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    if ( a7 )
      v92 = *a7;
    else
      v92 = -1LL;
    WPP_SF_qqqqiilill(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, a8, a1, a2, a3, v16, a4, a6, a5, v92, a8, a9);
    v16 = a3 + 384;
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    if ( a7 )
      v93 = *a7;
    else
      v93 = -1LL;
    LODWORD(v103) = a9;
    LODWORD(v102) = a8;
    LODWORD(v101) = a5;
    WPP_SF_qqqqiilill(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, a8, a1, a2, a3, v16, a4, a6, v101, v93, v102, v103);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0);
  if ( a7 )
  {
    Lbn = *a7;
    v65 = !NtfsAreClustersUnprotected(a2, Lbn, a6);
    v106 = v65;
    v122 = v65;
    if ( !a8 )
    {
      if ( v65 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 263712LL);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263712LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, a6, 0, 0LL);
      v69 = IsClearOrSet;
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IsClearOrSet, 263717LL);
        NtfsRaiseStatusInternal(a1, v69, 0, 0, 263717LL);
      }
    }
    Vbn = a4;
    v27 = a6;
    v110 = a6;
    v66 = (int)a11;
    *a11 = a6;
    LOBYTE(v66) = 0;
    NextHoleToFill = v66;
    v145 = 1;
    v107 = 1;
    v123 = 1;
    v38 = 0;
    v21 = v119;
    v111 = v119;
    v132 = v139;
    v120 = SectorCount;
    goto LABEL_41;
  }
  v141 = a4 + a6 - 1;
  if ( !a10 )
    a6 = NtfsCountClustersToFill(a1, a3, a4, a4 + a6 - 1);
  NtfsCheckForAvailableSpace(a1, a2, a3, a6, 1);
  if ( *(_QWORD *)(a2 + 304) < a6 + *(_QWORD *)(a2 + 312) )
  {
    *(_DWORD *)(a1 + 384) = 5;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 263763LL);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263763LL);
  }
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    v67 = a4 << *(_BYTE *)(a2 + 488) == *(_QWORD *)(a3 + 24);
    v117 = v67;
    v124 = v67;
  }
  v19 = *a11 + a4 - 1;
  v133 = v19;
  LOBYTE(v18) = a10;
  if ( a10 )
  {
    v20 = a6;
    v115 = a6;
    v137 = a6;
    v21 = -1LL;
    v119 = -1LL;
  }
  else
  {
    v20 = NtfsCountClustersToFill(a1, a3, a4, v19);
    v115 = v20;
    v137 = v20;
    v21 = v119;
    LOBYTE(v18) = 0;
  }
  v111 = v21;
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 168), v17, v18, v20);
  v116 = NtfsTierForFcb;
  v26 = *(_QWORD *)(a2 + 536);
  v132 = v26;
  if ( v26 == NtfsTierForFcb )
  {
    v26 = *(_QWORD *)(a2 + 528);
    v132 = v26;
  }
  v139 = v26;
  NextHoleToFill = v22 == 0;
  v27 = v110;
  v28 = SectorCount;
  v120 = SectorCount;
  v29 = v129;
  while ( 1 )
  {
    if ( v114 >= 0x80 && !a5 )
    {
LABEL_63:
      v43 = v114;
      goto LABEL_64;
    }
    if ( !v22 || v23 <= 0 )
    {
      NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v29, v24, &Vbn, &SectorCount, &v119, v99, v100);
      if ( !(_BYTE)NextHoleToFill )
        goto LABEL_63;
      v21 = v119;
      v111 = v119;
      v28 = SectorCount;
      v120 = SectorCount;
      v23 = v115;
      NtfsTierForFcb = v116;
      v22 = a10;
    }
    if ( v22 )
    {
      v30 = v29;
      Vbn = v29;
      v28 = v23;
      v120 = v23;
      SectorCount = v23;
      if ( !v23 )
        goto LABEL_63;
    }
    else
    {
      v30 = Vbn;
    }
    v31 = *(_QWORD *)(a3 + 536);
    if ( v30 < v31 )
    {
      v70 = v31 - v30;
      if ( v28 < v31 - v30 )
        v70 = v28;
      v28 = v70;
      v120 = v70;
      SectorCount = v70;
      v32 = 1;
      v104 = 1;
    }
    else
    {
      v32 = *(_BYTE *)(a3 + 534) == 0;
      v104 = v32;
    }
    if ( !v32 && (v30 < v31 || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (v30 - v31)) == 0) )
    {
      v21 = -1LL;
      v111 = -1LL;
      v119 = -1LL;
    }
    v105 = 1;
    if ( !v145 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 800) + 472LL) += v23;
      if ( v21 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 452LL);
    v33 = 0;
    v145 = 1;
    v34 = v111;
    if ( v111 != -1 )
    {
      NtfsTieredLcnLength(0LL, NtfsTierForFcb, v111, 1LL, &v121, &v130, 0LL);
      v34 = v111;
      if ( v111 != -1 && v121 != -1 )
      {
        v53 = NtfsLookupCachedLcnInTier(0LL, v116, v121, 0, &Lbn, &v110, 0LL);
        v27 = v110;
        if ( !v53 )
          goto LABEL_99;
        NtfsTieredLcnLength(v54, v116, v111, v110, &v121, &v130, 0LL);
        if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
        {
          v71 = Lbn;
          TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v27);
          v73 = TPMappedRange;
          if ( TPMappedRange < v27 )
          {
            NtfsRemoveCachedRun(a1, a2, TPMappedRange + v71, v27 - TPMappedRange);
            v27 = v73;
            v110 = v73;
          }
          v32 = v104;
          v28 = v120;
        }
        if ( !v27 )
          goto LABEL_99;
        ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 460LL);
        v55 = v115 < v27;
        if ( v115 > v27 )
        {
          if ( v27 < v28 )
          {
            v56 = v27;
LABEL_111:
            *(_QWORD *)(*(_QWORD *)(a2 + 800) + 480LL) += v56;
            if ( *(_DWORD *)(a3 + 240) != 160 || v27 * *(unsigned int *)(a2 + 356) >= *(unsigned int *)(a3 + 704) )
              v33 = 1;
LABEL_99:
            v34 = v111;
            goto LABEL_27;
          }
          v55 = v115 < v27;
        }
        if ( !v55 || (v56 = v115, v115 >= v28) )
          v56 = v28;
        goto LABEL_111;
      }
    }
LABEL_27:
    v35 = Vbn;
    if ( v32
      || (*(_BYTE *)(a3 + 532) & 1) == 0
      || (v74 = *(_QWORD *)(a3 + 536), Vbn < v74)
      || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v74)) == 0
      || v34 == -1 )
    {
      while ( !v33 && !v117 )
      {
        v45 = 0;
        if ( !v32 )
          v45 = a3;
        v46 = v116;
        v47 = NtfsLookupCachedLcnByLengthInTier(
                (unsigned int)&Lbn,
                v116,
                v45,
                v35,
                v28,
                *(_DWORD *)(a3 + 240) != 160,
                v34,
                (__int64)&Lbn,
                (__int64)&v110);
        v27 = v110;
        if ( !v47 )
          break;
        v140 = 0LL;
        v121 = -1LL;
        v130 = 0LL;
        if ( v46 && *(_QWORD *)(v46 + 32) && v110 )
        {
          for ( i = *(_QWORD **)(v46 + 72); i != (_QWORD *)(v46 + 72); i = (_QWORD *)*i )
          {
            if ( i[4] )
            {
              v49 = i[2];
              if ( Lbn + v110 > v49 )
              {
                v50 = i[3];
                if ( Lbn <= v50 )
                {
                  if ( Lbn >= v49 )
                    v49 = Lbn;
                  v121 = v49;
                  if ( Lbn + v110 - 1 <= v50 )
                    v50 = Lbn + v110 - 1;
                  v130 = v50 - v49 + 1;
                  v140 = i;
                  break;
                }
              }
            }
          }
        }
        v51 = *(_QWORD *)(a2 + 1488);
        if ( Lbn < v51 && (v52 = *(_QWORD *)(a2 + 1480), v110 + Lbn > v52) )
        {
          NtfsRemoveCachedRun(a1, a2, v52, v51 - v52);
        }
        else
        {
          v33 = 1;
          if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
          {
            v75 = Lbn;
            v76 = NtfsQueryTPMappedRange(a1, Lbn, v110);
            v77 = v76;
            if ( v76 < v27 )
            {
              NtfsRemoveCachedRun(a1, a2, v76 + v75, v27 - v76);
              v27 = v77;
              v110 = v77;
              v33 = v77 != 0;
            }
            v28 = v120;
          }
        }
        v32 = v104;
        v34 = v111;
        v35 = Vbn;
      }
    }
    else if ( !v33 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226661LL, 264023LL);
      NtfsRaiseStatusInternal(a1, -1073740635, 0, 0, 264023LL);
    }
    v36 = v115;
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 4) != 0 )
    {
      if ( !v33 )
        goto LABEL_120;
      if ( v27 < v115 >> 1 && (v135 <= 0 || v135 >= v115) )
        v33 = 0;
    }
    if ( v33 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 464LL);
      v37 = v36 < v27;
      if ( v36 > v27 )
      {
        if ( v27 < v28 )
        {
          v36 = v27;
LABEL_35:
          *(_QWORD *)(*(_QWORD *)(a2 + 800) + 488LL) += v36;
          v21 = v111;
          goto LABEL_36;
        }
        v37 = v36 < v27;
      }
      if ( !v37 || v36 >= v28 )
        v36 = v28;
      goto LABEL_35;
    }
LABEL_120:
    v105 = 0;
    v29 = v129;
    if ( v129 < 0 || v141 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 264193LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v129 > v141 )
    {
      if ( !*(_DWORD *)(a3 + 436) )
        break;
      v36 = v129 & (-1 << *(_BYTE *)(a3 + 446));
      if ( v36 > a4 )
        break;
    }
    v21 = v111;
    if ( v111 == -1 )
    {
      v21 = *(_QWORD *)(a2 + 4896);
      v111 = v21;
      v119 = v21;
      v57 = 0;
      v113 = 0;
      if ( v21 >= *(_QWORD *)(a2 + 1480) )
      {
        if ( v21 < *(_QWORD *)(a2 + 1488) )
          v21 = *(_QWORD *)(a2 + 1488);
        v111 = v21;
        v119 = v21;
      }
    }
    else
    {
      v57 = 1;
      v113 = 1;
    }
    v58 = v116;
    NtfsTieredLcnLength(v36, v116, v21, 1LL, &v121, &v130, 0LL);
    if ( v121 == -1 )
    {
      v21 = 0LL;
      v111 = 0LL;
      v119 = 0LL;
      for ( j = *(_QWORD **)(v58 + 72); j != (_QWORD *)(v58 + 72); j = (_QWORD *)*j )
      {
        if ( j[4] )
        {
          v21 = j[2];
          v111 = v21;
          v119 = v21;
          break;
        }
      }
    }
    v59 = !v132 || v58 == v132;
    LOBYTE(v99) = v59;
    LOBYTE(v98) = v117;
    LOBYTE(v96) = v57;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v58, v28, v21, v96, v98, v99, &Lbn, &v110);
    v27 = v110;
    v61 = v135;
    if ( !v135 )
      v61 = v110;
    v135 = v61;
    v144 = v61;
    v108 = 1;
    v125 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 468LL);
    v23 = v115;
    v62 = v115 < v27;
    if ( v115 > v27 )
    {
      if ( v27 < v28 )
      {
        v63 = v27;
        goto LABEL_133;
      }
      v62 = v115 < v27;
    }
    if ( !v62 || (v63 = v115, v115 >= v28) )
      v63 = v28;
LABEL_133:
    *(_QWORD *)(*(_QWORD *)(a2 + 800) + 496LL) += v63;
    if ( !v27 )
    {
      if ( (_WORD)v118 != 1 || !v132 )
      {
        NtfsAllocateDiskFullContext(a1, v28 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264307LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264307LL);
      }
      v118 = 2;
      v127 = 2;
      NtfsTierForFcb = v132;
      v116 = v132;
      goto LABEL_212;
    }
    NtfsTieredLcnLength(v63, v116, Lbn, v27, &v121, &v130, 0LL);
    if ( !v117 )
    {
      if ( !FreeBitmapRun )
        goto LABEL_36;
      if ( !(unsigned __int8)NtfsReduceMftZone(a1, a2) )
        goto LABEL_36;
      v110 = 0LL;
      LOBYTE(v99) = 1;
      LOBYTE(v97[0]) = 0;
      LOBYTE(v95) = 0;
      NtfsFindFreeBitmapRun(a1, a2, v116, v28, *(_QWORD *)(a2 + 1488), v95, v97[0], v99, &Lbn, &v110);
      v27 = v110;
      if ( v110 )
        goto LABEL_36;
      if ( (_WORD)v118 != 1 || !v132 )
      {
        NtfsAllocateDiskFullContext(a1, v28 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264368LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264368LL);
      }
      v118 = 2;
      v127 = 2;
      NtfsTierForFcb = v132;
      v116 = v132;
      v23 = v115;
LABEL_212:
      v29 = v129;
      goto LABEL_59;
    }
    if ( Lbn != v21 )
    {
      NtfsScanEntireBitmap(a1, a2, 1);
      v64 = NtfsInitializeMftZone(a1, a2, &v136);
      Lbn = v64;
      v27 = 0LL;
      v110 = 0LL;
      if ( v64 )
      {
        LOBYTE(v99) = 0;
        LOBYTE(v97[0]) = 1;
        LOBYTE(v95) = 1;
        NtfsFindFreeBitmapRun(a1, a2, v136, v28, v64, v95, v97[0], v99, &Lbn, &v110);
        v27 = v110;
      }
      if ( !v27 )
      {
        NtfsAllocateDiskFullContext(a1, v28 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264426LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264426LL);
      }
      NtfsTieredLcnLength(0LL, v136, Lbn, v27, &v121, &v130, 0LL);
    }
LABEL_36:
    if ( v27 > v115 )
      v27 = v115;
    v110 = v27;
    if ( v27 > v28 )
      v27 = v28;
    v110 = v27;
    v38 = v105;
LABEL_41:
    if ( v27 + Lbn > *(_QWORD *)(a2 + 5344) )
    {
      NtfsAllocateDiskFullContext(a1, v27 << *(_BYTE *)(a2 + 488));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264486LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264486LL);
    }
    if ( *(_QWORD *)(a2 + 8064) )
    {
      v79 = NtfsSetTPMap(a1, Lbn, v27, 0LL);
      v80 = v79;
      if ( v79 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v79, 264511LL);
        NtfsRaiseStatusInternal(a1, v80, 0, 0, 264511LL);
      }
    }
    if ( a9 )
    {
      v41 = Vbn;
      NtfsAddDelayedAllocation((_QWORD *)a1, a3, Vbn, v27, Lbn);
    }
    else
    {
      if ( !a8 || v106 )
      {
        v39 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v27, v38 != 0);
        if ( v21 == -1 )
          *(_QWORD *)(a2 + 4896) = v39;
      }
      if ( a10 || (*(_DWORD *)(a3 + 184) & 0x6000000) != 0 && *(int *)(a1 + 16) < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v100 = a10;
          v99 = *(_DWORD *)(a1 + 16);
          v97[0] = *(_DWORD *)(a3 + 184);
          v95 = *(_QWORD *)(a3 + 456);
          HIDWORD(Buffer) = HIDWORD(a3);
          WPP_SF_iqiDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      else
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 168), v27);
        v40 = *(_QWORD *)(a3 + 456) + (v27 << *(_BYTE *)(a2 + 488));
        *(_QWORD *)(a3 + 456) = v40;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v95 = v40;
          HIDWORD(Buffer) = HIDWORD(a3);
          WPP_SF_iqi(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      v41 = Vbn;
      if ( !a10 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(a3 + 384), Vbn, Lbn, v27, 0, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 264592LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264592LL);
        }
        if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 576) )
          NtfsFreeReservedClusters(a1, a3, v41 << *(_DWORD *)(a2 + 488), (_DWORD)v27 << *(_DWORD *)(a2 + 488), 0);
      }
      if ( a3 == *(_QWORD *)(a2 + 72) )
      {
        v81 = *(_BYTE *)(a2 + 488);
        v82 = v27 << v81;
        v129 = v27 << v81;
        v83 = Vbn << v81;
        for ( k = Vbn << v81; ; k = v83 )
        {
          v84 = v82;
          if ( v82 <= 0 )
            break;
          if ( v82 > 0x1000000 )
            LODWORD(v82) = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, (LARGE_INTEGER)v83, 0LL, v82, ((unsigned int)dword_1C008F250 >> 19) & 4);
          v85 = (unsigned int)v82;
          v82 = v84 - (unsigned int)v82;
          v129 = v82;
          v83 += v85;
        }
        v41 = Vbn;
      }
      v42 = *(LARGE_MCB **)(a2 + 48);
      if ( (LARGE_MCB *)(a3 + 384) == &v42[12] || (v42 = *(LARGE_MCB **)(a2 + 208), (LARGE_MCB *)(a3 + 384) == &v42[12]) )
        FsRtlAddLargeMcbEntry(v42 + 19, v41, Lbn, v27);
    }
    v29 = v27 + v41;
    v129 = v29;
    v143 = v29;
    v23 = v115 - v27;
    v115 = v23;
    v137 = v23;
    v43 = v114 + 1;
    v114 = v43;
    v134 = v43;
    v138 = ++v126;
    if ( v107 )
      goto LABEL_64;
    v28 = v120;
    v21 = v111;
    NtfsTierForFcb = v116;
LABEL_59:
    v22 = a10;
    v24 = v133;
  }
  v43 = 128;
  v134 = 128;
LABEL_64:
  if ( (_BYTE)NextHoleToFill
    && (unsigned __int8)NtfsGetNextHoleToFill(a1, a3, a4, v133, &Vbn, &SectorCount, 0LL, v99, v100) )
  {
    if ( v43 >= 0x80 && *(_DWORD *)(a3 + 436) )
    {
      v86 = (1 << *(_BYTE *)(a3 + 446)) - 1;
      v87 = Vbn;
      if ( ((unsigned int)Vbn & v86) != 0 )
      {
        v88 = Vbn & ~(unsigned __int64)v86;
        v143 = v88;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v86, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, a2, a3, v88, Vbn - 1, (ULONG *)(a3 + 456));
          *(_QWORD *)(a1 + 176) += v88 - v87;
        }
        v87 = v88;
        Vbn = v88;
      }
    }
    else
    {
      v87 = Vbn;
    }
    v89 = v87 - a4;
    *a11 = v89;
    if ( !v89 )
    {
      v44 = 0;
      goto LABEL_67;
    }
LABEL_66:
    v44 = v145;
    goto LABEL_67;
  }
  if ( !a10 )
    goto LABEL_66;
  v90 = v29 - a4;
  *a11 = v90;
  v44 = v90 != 0 ? v145 : 0;
LABEL_67:
  if ( v44 && (v126 > 1 || v108) && v27 + Lbn < *(_QWORD *)(a2 + 296) )
    NtfsReadAheadCachedBitmap(a1, a2, v27 + Lbn);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v44;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
      a1,
      Buffer,
      v95,
      *(_QWORD *)v97);
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v44;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
      a1,
      Buffer);
  }
  return v44;
}
