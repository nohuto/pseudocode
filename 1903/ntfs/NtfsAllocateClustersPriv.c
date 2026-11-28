/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C00BC01C
 * Callers:
 *     NtfsAllocateClusters @ 0x1C00BBF40 (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsAreClustersUnprotected @ 0x1C00047EC (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C00050DC (NtfsCheckForAvailableSpace.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0011798 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeReservedClusters @ 0x1C001BC70 (NtfsFreeReservedClusters.c)
 *     NtfsWriteBytes @ 0x1C001CDE8 (NtfsWriteBytes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0024D5C (NtfsLookupCachedLcnInTier.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_iqi @ 0x1C0041B10 (WPP_SF_iqi.c)
 *     WPP_SF_iqiDDd @ 0x1C0041B74 (WPP_SF_iqiDDd.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     WPP_SF_qqqqiilill @ 0x1C0042110 (WPP_SF_qqqqiilill.c)
 *     NtfsAddDelayedAllocation @ 0x1C00AE64C (NtfsAddDelayedAllocation.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C00B8F4C (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsGetNtfsTierForFcb @ 0x1C00BBED8 (NtfsGetNtfsTierForFcb.c)
 *     NtfsGetNextHoleToFill @ 0x1C00BD85C (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C00BDA4C (NtfsCountClustersToFill.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C00BDB78 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAllocateBitmapRun @ 0x1C00C02FC (NtfsAllocateBitmapRun.c)
 *     NtfsScanEntireBitmap @ 0x1C00C09F0 (NtfsScanEntireBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x1C00C4404 (NtfsRunIsClearOrSet.c)
 *     NtfsTieredLcnLength @ 0x1C00C4F74 (NtfsTieredLcnLength.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     NtfsInitializeMftZone @ 0x1C0140748 (NtfsInitializeMftZone.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0140A98 (NtfsFindFreeBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0141294 (NtfsReadAheadCachedBitmap.c)
 *     NtfsRemoveCachedRun @ 0x1C01414F0 (NtfsRemoveCachedRun.c)
 *     NtfsQueryTPMappedRange @ 0x1C01CEDC8 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C01CF128 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C01CFA94 (NtfsSetTPMap.c)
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
  __int64 v17; // r10
  __int64 v18; // r12
  unsigned __int8 v19; // r8
  LONGLONG v20; // r9
  __int64 v21; // r10
  __int64 NtfsTierForFcb; // r11
  __int64 v23; // rax
  __int64 v24; // rdi
  LONGLONG v25; // r15
  LONGLONG v26; // r14
  LONGLONG v27; // r10
  LONGLONG v28; // r8
  bool v29; // r14
  bool v30; // r12
  __int64 v31; // r10
  LONGLONG v32; // r9
  LONGLONG v33; // rcx
  bool v34; // cc
  char v35; // r15
  LONGLONG v36; // r14
  __int64 v37; // r8
  LONGLONG v38; // r14
  LARGE_MCB *v39; // rcx
  unsigned int v40; // r15d
  unsigned __int8 v41; // r14
  __int64 v42; // r8
  __int64 v43; // r14
  char v44; // al
  _QWORD *i; // rax
  __int64 v46; // rdx
  LONGLONG v47; // rcx
  LONGLONG v48; // r9
  LONGLONG v49; // r8
  char v50; // al
  int v51; // ecx
  bool v52; // cc
  __int64 v53; // rcx
  char v54; // di
  __int64 v55; // r14
  bool v56; // al
  char FreeBitmapRun; // r14
  LONGLONG v58; // rax
  bool v59; // cc
  __int64 v60; // rcx
  LONGLONG v61; // r14
  bool v62; // al
  int v63; // eax
  bool v64; // r12
  int IsClearOrSet; // eax
  int v66; // edi
  LONGLONG v67; // rax
  LONGLONG v68; // r14
  __int64 TPMappedRange; // rax
  LONGLONG v70; // r15
  LONGLONG v71; // r8
  LONGLONG v72; // r14
  __int64 v73; // rax
  LONGLONG v74; // r15
  _QWORD *j; // rax
  int v76; // eax
  int v77; // r14d
  char v78; // cl
  __int64 v79; // r14
  LONGLONG v80; // r15
  __int64 v81; // r12
  __int64 v82; // rax
  unsigned int v83; // eax
  LONGLONG v84; // r14
  LONGLONG v85; // r15
  LONGLONG v86; // r14
  LONGLONG v87; // r14
  LONGLONG v89; // r10
  __int64 v90; // r10
  PVOID Buffer; // [rsp+20h] [rbp-178h]
  __int64 v92; // [rsp+28h] [rbp-170h]
  int v93; // [rsp+28h] [rbp-170h]
  int v94[2]; // [rsp+30h] [rbp-168h]
  int v95; // [rsp+30h] [rbp-168h]
  int v96; // [rsp+38h] [rbp-160h]
  int v97; // [rsp+40h] [rbp-158h]
  __int64 v98; // [rsp+48h] [rbp-150h]
  __int64 v99; // [rsp+58h] [rbp-140h]
  __int64 v100; // [rsp+60h] [rbp-138h]
  char v101; // [rsp+70h] [rbp-128h]
  char v102; // [rsp+72h] [rbp-126h]
  bool v103; // [rsp+75h] [rbp-123h]
  char v104; // [rsp+76h] [rbp-122h]
  char v105; // [rsp+77h] [rbp-121h]
  LONGLONG Lbn; // [rsp+78h] [rbp-120h] BYREF
  LONGLONG v107; // [rsp+80h] [rbp-118h] BYREF
  __int64 v108; // [rsp+88h] [rbp-110h]
  LONGLONG Vbn; // [rsp+90h] [rbp-108h] BYREF
  char v110; // [rsp+98h] [rbp-100h]
  unsigned int v111; // [rsp+9Ch] [rbp-FCh]
  __int64 v112; // [rsp+A0h] [rbp-F8h]
  __int64 v113; // [rsp+A8h] [rbp-F0h]
  BOOL v114; // [rsp+B0h] [rbp-E8h]
  int v115; // [rsp+B4h] [rbp-E4h]
  __int64 v116; // [rsp+B8h] [rbp-E0h] BYREF
  LONGLONG v117; // [rsp+C0h] [rbp-D8h]
  __int64 v118; // [rsp+C8h] [rbp-D0h] BYREF
  bool v119; // [rsp+D0h] [rbp-C8h]
  char v120; // [rsp+D1h] [rbp-C7h]
  bool v121; // [rsp+D2h] [rbp-C6h]
  char v122; // [rsp+D3h] [rbp-C5h]
  unsigned int v123; // [rsp+D4h] [rbp-C4h]
  __int16 v124; // [rsp+D8h] [rbp-C0h]
  int NextHoleToFill; // [rsp+DCh] [rbp-BCh]
  __int64 v126; // [rsp+E0h] [rbp-B8h]
  __int64 v127; // [rsp+E8h] [rbp-B0h] BYREF
  LONGLONG SectorCount; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v129; // [rsp+F8h] [rbp-A0h]
  __int64 v130; // [rsp+100h] [rbp-98h]
  int v131; // [rsp+108h] [rbp-90h]
  __int64 v132; // [rsp+110h] [rbp-88h]
  __int64 v133; // [rsp+118h] [rbp-80h] BYREF
  LONGLONG v134; // [rsp+120h] [rbp-78h]
  unsigned int v135; // [rsp+128h] [rbp-70h]
  __int64 v136; // [rsp+130h] [rbp-68h]
  _QWORD *v137; // [rsp+138h] [rbp-60h]
  __int64 v138; // [rsp+140h] [rbp-58h]
  LONGLONG k; // [rsp+148h] [rbp-50h]
  LONGLONG v140; // [rsp+150h] [rbp-48h]
  LONGLONG v141; // [rsp+158h] [rbp-40h]
  char v142; // [rsp+1B0h] [rbp+18h]

  v126 = a4;
  v16 = a3 + 384;
  v112 = 0LL;
  v132 = 0LL;
  v111 = 0;
  v123 = 0;
  v142 = 0;
  v104 = 0;
  LOBYTE(v11) = 0;
  v114 = v11;
  v105 = 0;
  v103 = 0;
  LOWORD(v115) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    if ( a7 )
      v89 = *a7;
    else
      v89 = -1LL;
    WPP_SF_qqqqiilill(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, a8, a1, a2, a3, v16, a4, a6, a5, v89, a8, a9);
    v16 = a3 + 384;
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    if ( a7 )
      v90 = *a7;
    else
      v90 = -1LL;
    LODWORD(v100) = a9;
    LODWORD(v99) = a8;
    LODWORD(v98) = a5;
    WPP_SF_qqqqiilill(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, a8, a1, a2, a3, v16, a4, a6, v98, v90, v99, v100);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  if ( a7 )
  {
    Lbn = *a7;
    v62 = !NtfsAreClustersUnprotected(a2, Lbn, a6);
    v103 = v62;
    v119 = v62;
    if ( !a8 )
    {
      if ( v62 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 263712LL);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263712LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, 0, 0LL);
      v66 = IsClearOrSet;
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IsClearOrSet, 263717LL);
        NtfsRaiseStatusInternal(a1, v66, 0, 0, 263717LL);
      }
    }
    Vbn = a4;
    v24 = a6;
    v107 = a6;
    v63 = (int)a11;
    *a11 = a6;
    LOBYTE(v63) = 0;
    NextHoleToFill = v63;
    v142 = 1;
    v104 = 1;
    v120 = 1;
    v35 = 0;
    v18 = v116;
    v108 = v116;
    v129 = v136;
    v117 = SectorCount;
    goto LABEL_41;
  }
  v138 = a4 + a6 - 1;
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
    v64 = a4 << *(_BYTE *)(a2 + 488) == *(_QWORD *)(a3 + 24);
    v114 = v64;
    v121 = v64;
  }
  v17 = *a11 + a4 - 1;
  v130 = v17;
  if ( a10 )
  {
    v112 = a6;
    v134 = a6;
    v18 = -1LL;
    v116 = -1LL;
  }
  else
  {
    v112 = NtfsCountClustersToFill(a1, a3, a4, v17);
    v134 = v112;
    v18 = v116;
  }
  v108 = v18;
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 168));
  v113 = NtfsTierForFcb;
  v23 = *(_QWORD *)(a2 + 536);
  v129 = v23;
  if ( v23 == NtfsTierForFcb )
  {
    v23 = *(_QWORD *)(a2 + 528);
    v129 = v23;
  }
  v136 = v23;
  NextHoleToFill = v19 == 0;
  v24 = v107;
  v25 = SectorCount;
  v117 = SectorCount;
  v26 = v126;
  while ( 1 )
  {
    if ( v111 >= 0x80 && !a5 )
    {
LABEL_63:
      v40 = v111;
      goto LABEL_64;
    }
    if ( !v19 || v20 <= 0 )
    {
      NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v26, v21, &Vbn, &SectorCount, &v116, v96, v97);
      if ( !(_BYTE)NextHoleToFill )
        goto LABEL_63;
      v18 = v116;
      v108 = v116;
      v25 = SectorCount;
      v117 = SectorCount;
      v20 = v112;
      LODWORD(NtfsTierForFcb) = v113;
      v19 = a10;
    }
    if ( v19 )
    {
      v27 = v26;
      Vbn = v26;
      v25 = v20;
      v117 = v20;
      SectorCount = v20;
      if ( !v20 )
        goto LABEL_63;
    }
    else
    {
      v27 = Vbn;
    }
    v28 = *(_QWORD *)(a3 + 536);
    if ( v27 < v28 )
    {
      v67 = v28 - v27;
      if ( v25 < v28 - v27 )
        v67 = v25;
      v25 = v67;
      v117 = v67;
      SectorCount = v67;
      v29 = 1;
      v101 = 1;
    }
    else
    {
      v29 = *(_BYTE *)(a3 + 534) == 0;
      v101 = v29;
    }
    if ( !v29 && (v27 < v28 || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (v27 - v28)) == 0) )
    {
      v18 = -1LL;
      v108 = -1LL;
      v116 = -1LL;
    }
    v102 = 1;
    if ( !v142 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 800) + 472LL) += v20;
      if ( v18 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 452LL);
    v30 = 0;
    v142 = 1;
    v31 = v108;
    if ( v108 != -1 )
    {
      NtfsTieredLcnLength(0, NtfsTierForFcb, v108, 1, (__int64)&v118, (__int64)&v127, 0LL);
      v31 = v108;
      if ( v108 != -1 && v118 != -1 )
      {
        v50 = NtfsLookupCachedLcnInTier(0LL, v113, v118, 0, &Lbn, &v107, 0LL);
        v24 = v107;
        if ( !v50 )
          goto LABEL_99;
        NtfsTieredLcnLength(v51, v113, v108, v107, (__int64)&v118, (__int64)&v127, 0LL);
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v68 = Lbn;
          TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v24);
          v70 = TPMappedRange;
          if ( TPMappedRange < v24 )
          {
            NtfsRemoveCachedRun(a1, a2, TPMappedRange + v68, v24 - TPMappedRange);
            v24 = v70;
            v107 = v70;
          }
          v29 = v101;
          v25 = v117;
        }
        if ( !v24 )
          goto LABEL_99;
        ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 460LL);
        v52 = v112 < v24;
        if ( v112 > v24 )
        {
          if ( v24 < v25 )
          {
            v53 = v24;
LABEL_111:
            *(_QWORD *)(*(_QWORD *)(a2 + 800) + 480LL) += v53;
            if ( *(_DWORD *)(a3 + 240) != 160 || v24 * *(unsigned int *)(a2 + 356) >= *(unsigned int *)(a3 + 704) )
              v30 = 1;
LABEL_99:
            v31 = v108;
            goto LABEL_27;
          }
          v52 = v112 < v24;
        }
        if ( !v52 || (v53 = v112, v112 >= v25) )
          v53 = v25;
        goto LABEL_111;
      }
    }
LABEL_27:
    v32 = Vbn;
    if ( v29
      || (*(_BYTE *)(a3 + 532) & 1) == 0
      || (v71 = *(_QWORD *)(a3 + 536), Vbn < v71)
      || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v71)) == 0
      || v31 == -1 )
    {
      while ( !v30 && !v114 )
      {
        v42 = 0LL;
        if ( !v29 )
          v42 = a3;
        v43 = v113;
        v44 = NtfsLookupCachedLcnByLengthInTier(
                (__int64)&Lbn,
                v113,
                v42,
                v32,
                v25,
                *(_DWORD *)(a3 + 240) != 160,
                v31,
                &Lbn,
                &v107);
        v24 = v107;
        if ( !v44 )
          break;
        v137 = 0LL;
        v118 = -1LL;
        v127 = 0LL;
        if ( v43 && *(_QWORD *)(v43 + 32) && v107 )
        {
          for ( i = *(_QWORD **)(v43 + 72); i != (_QWORD *)(v43 + 72); i = (_QWORD *)*i )
          {
            if ( i[4] )
            {
              v46 = i[2];
              if ( Lbn + v107 > v46 )
              {
                v47 = i[3];
                if ( Lbn <= v47 )
                {
                  if ( Lbn >= v46 )
                    v46 = Lbn;
                  v118 = v46;
                  if ( Lbn + v107 - 1 <= v47 )
                    v47 = Lbn + v107 - 1;
                  v127 = v47 - v46 + 1;
                  v137 = i;
                  break;
                }
              }
            }
          }
        }
        v48 = *(_QWORD *)(a2 + 1488);
        if ( Lbn < v48 && (v49 = *(_QWORD *)(a2 + 1480), v107 + Lbn > v49) )
        {
          NtfsRemoveCachedRun(a1, a2, v49, v48 - v49);
        }
        else
        {
          v30 = 1;
          if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
          {
            v72 = Lbn;
            v73 = NtfsQueryTPMappedRange(a1, Lbn, v107);
            v74 = v73;
            if ( v73 < v24 )
            {
              NtfsRemoveCachedRun(a1, a2, v73 + v72, v24 - v73);
              v24 = v74;
              v107 = v74;
              v30 = v74 != 0;
            }
            v25 = v117;
          }
        }
        v29 = v101;
        v31 = v108;
        v32 = Vbn;
      }
    }
    else if ( !v30 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226661LL, 264023LL);
      NtfsRaiseStatusInternal(a1, -1073740635, 0, 0, 264023LL);
    }
    v33 = v112;
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 4) != 0 )
    {
      if ( !v30 )
        goto LABEL_120;
      if ( v24 < v112 >> 1 && (v132 <= 0 || v132 >= v112) )
        v30 = 0;
    }
    if ( v30 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 464LL);
      v34 = v33 < v24;
      if ( v33 > v24 )
      {
        if ( v24 < v25 )
        {
          v33 = v24;
LABEL_35:
          *(_QWORD *)(*(_QWORD *)(a2 + 800) + 488LL) += v33;
          v18 = v108;
          goto LABEL_36;
        }
        v34 = v33 < v24;
      }
      if ( !v34 || v33 >= v25 )
        v33 = v25;
      goto LABEL_35;
    }
LABEL_120:
    v102 = 0;
    v26 = v126;
    if ( v126 < 0 || v138 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 264193LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v126 > v138 )
    {
      if ( !*(_DWORD *)(a3 + 436) )
        break;
      v33 = v126 & (-1 << *(_BYTE *)(a3 + 446));
      if ( v33 > a4 )
        break;
    }
    v18 = v108;
    if ( v108 == -1 )
    {
      v18 = *(_QWORD *)(a2 + 4896);
      v108 = v18;
      v116 = v18;
      v54 = 0;
      v110 = 0;
      if ( v18 >= *(_QWORD *)(a2 + 1480) )
      {
        if ( v18 < *(_QWORD *)(a2 + 1488) )
          v18 = *(_QWORD *)(a2 + 1488);
        v108 = v18;
        v116 = v18;
      }
    }
    else
    {
      v54 = 1;
      v110 = 1;
    }
    v55 = v113;
    NtfsTieredLcnLength(v33, v113, v18, 1, (__int64)&v118, (__int64)&v127, 0LL);
    if ( v118 == -1 )
    {
      v18 = 0LL;
      v108 = 0LL;
      v116 = 0LL;
      for ( j = *(_QWORD **)(v55 + 72); j != (_QWORD *)(v55 + 72); j = (_QWORD *)*j )
      {
        if ( j[4] )
        {
          v18 = j[2];
          v108 = v18;
          v116 = v18;
          break;
        }
      }
    }
    v56 = !v129 || v55 == v129;
    LOBYTE(v96) = v56;
    LOBYTE(v95) = v114;
    LOBYTE(v93) = v54;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v55, v25, v18, v93, v95, v96, &Lbn, &v107);
    v24 = v107;
    v58 = v132;
    if ( !v132 )
      v58 = v107;
    v132 = v58;
    v141 = v58;
    v105 = 1;
    v122 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 800) + 468LL);
    v20 = v112;
    v59 = v112 < v24;
    if ( v112 > v24 )
    {
      if ( v24 < v25 )
      {
        v60 = v24;
        goto LABEL_133;
      }
      v59 = v112 < v24;
    }
    if ( !v59 || (v60 = v112, v112 >= v25) )
      v60 = v25;
LABEL_133:
    *(_QWORD *)(*(_QWORD *)(a2 + 800) + 496LL) += v60;
    if ( !v24 )
    {
      if ( (_WORD)v115 != 1 || !v129 )
      {
        NtfsAllocateDiskFullContext(a1, v25 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264307LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264307LL);
      }
      v115 = 2;
      v124 = 2;
      LODWORD(NtfsTierForFcb) = v129;
      v113 = v129;
      goto LABEL_212;
    }
    NtfsTieredLcnLength(v60, v113, Lbn, v24, (__int64)&v118, (__int64)&v127, 0LL);
    if ( !v114 )
    {
      if ( !FreeBitmapRun )
        goto LABEL_36;
      if ( !(unsigned __int8)NtfsReduceMftZone(a1, a2) )
        goto LABEL_36;
      v107 = 0LL;
      LOBYTE(v96) = 1;
      LOBYTE(v94[0]) = 0;
      LOBYTE(v92) = 0;
      NtfsFindFreeBitmapRun(a1, a2, v113, v25, *(_QWORD *)(a2 + 1488), v92, v94[0], v96, &Lbn, &v107);
      v24 = v107;
      if ( v107 )
        goto LABEL_36;
      if ( (_WORD)v115 != 1 || !v129 )
      {
        NtfsAllocateDiskFullContext(a1, v25 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264368LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264368LL);
      }
      v115 = 2;
      v124 = 2;
      LODWORD(NtfsTierForFcb) = v129;
      v113 = v129;
      v20 = v112;
LABEL_212:
      v26 = v126;
      goto LABEL_59;
    }
    if ( Lbn != v18 )
    {
      NtfsScanEntireBitmap(a1, a2, 1LL);
      v61 = NtfsInitializeMftZone(a1, a2, &v133);
      Lbn = v61;
      v24 = 0LL;
      v107 = 0LL;
      if ( v61 )
      {
        LOBYTE(v96) = 0;
        LOBYTE(v94[0]) = 1;
        LOBYTE(v92) = 1;
        NtfsFindFreeBitmapRun(a1, a2, v133, v25, v61, v92, v94[0], v96, &Lbn, &v107);
        v24 = v107;
      }
      if ( !v24 )
      {
        NtfsAllocateDiskFullContext(a1, v25 << *(_BYTE *)(a2 + 488));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264426LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264426LL);
      }
      NtfsTieredLcnLength(0, v133, Lbn, v24, (__int64)&v118, (__int64)&v127, 0LL);
    }
LABEL_36:
    if ( v24 > v112 )
      v24 = v112;
    v107 = v24;
    if ( v24 > v25 )
      v24 = v25;
    v107 = v24;
    v35 = v102;
LABEL_41:
    if ( v24 + Lbn > *(_QWORD *)(a2 + 5344) )
    {
      NtfsAllocateDiskFullContext(a1, v24 << *(_BYTE *)(a2 + 488));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264486LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264486LL);
    }
    if ( *(_QWORD *)(a2 + 8064) )
    {
      v76 = NtfsSetTPMap(a1, Lbn, v24, 0LL);
      v77 = v76;
      if ( v76 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v76, 264511LL);
        NtfsRaiseStatusInternal(a1, v77, 0, 0, 264511LL);
      }
    }
    if ( a9 )
    {
      v38 = Vbn;
      NtfsAddDelayedAllocation((_QWORD *)a1, a3, Vbn, v24, Lbn);
    }
    else
    {
      if ( !a8 || v103 )
      {
        v36 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v24, v35 != 0);
        if ( v18 == -1 )
          *(_QWORD *)(a2 + 4896) = v36;
      }
      if ( a10 || (*(_DWORD *)(a3 + 184) & 0x6000000) != 0 && *(int *)(a1 + 12) < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v97 = a10;
          v96 = *(_DWORD *)(a1 + 12);
          v94[0] = *(_DWORD *)(a3 + 184);
          v92 = *(_QWORD *)(a3 + 456);
          HIDWORD(Buffer) = HIDWORD(a3);
          WPP_SF_iqiDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      else
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 168), v24);
        v37 = *(_QWORD *)(a3 + 456) + (v24 << *(_BYTE *)(a2 + 488));
        *(_QWORD *)(a3 + 456) = v37;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v92 = v37;
          HIDWORD(Buffer) = HIDWORD(a3);
          WPP_SF_iqi(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      v38 = Vbn;
      if ( !a10 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(a3 + 384), Vbn, Lbn, v24, 0, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 264592LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264592LL);
        }
        if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 576) )
          NtfsFreeReservedClusters(a1, a3, v38 << *(_DWORD *)(a2 + 488), (_DWORD)v24 << *(_DWORD *)(a2 + 488), 0);
      }
      if ( a3 == *(_QWORD *)(a2 + 72) )
      {
        v78 = *(_BYTE *)(a2 + 488);
        v79 = v24 << v78;
        v126 = v24 << v78;
        v80 = Vbn << v78;
        for ( k = Vbn << v78; ; k = v80 )
        {
          v81 = v79;
          if ( v79 <= 0 )
            break;
          if ( v79 > 0x1000000 )
            LODWORD(v79) = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, (LARGE_INTEGER)v80, 0LL, v79, ((unsigned int)dword_1C008F250 >> 19) & 4);
          v82 = (unsigned int)v79;
          v79 = v81 - (unsigned int)v79;
          v126 = v79;
          v80 += v82;
        }
        v38 = Vbn;
      }
      v39 = *(LARGE_MCB **)(a2 + 48);
      if ( (LARGE_MCB *)(a3 + 384) == &v39[12] || (v39 = *(LARGE_MCB **)(a2 + 208), (LARGE_MCB *)(a3 + 384) == &v39[12]) )
        FsRtlAddLargeMcbEntry(v39 + 19, v38, Lbn, v24);
    }
    v26 = v24 + v38;
    v126 = v26;
    v140 = v26;
    v20 = v112 - v24;
    v112 = v20;
    v134 = v20;
    v40 = v111 + 1;
    v111 = v40;
    v131 = v40;
    v135 = ++v123;
    if ( v104 )
      goto LABEL_64;
    v25 = v117;
    v18 = v108;
    LODWORD(NtfsTierForFcb) = v113;
LABEL_59:
    v19 = a10;
    v21 = v130;
  }
  v40 = 128;
  v131 = 128;
LABEL_64:
  if ( (_BYTE)NextHoleToFill
    && (unsigned __int8)NtfsGetNextHoleToFill(a1, a3, a4, v130, &Vbn, &SectorCount, 0LL, v96, v97) )
  {
    if ( v40 >= 0x80 && *(_DWORD *)(a3 + 436) )
    {
      v83 = (1 << *(_BYTE *)(a3 + 446)) - 1;
      v84 = Vbn;
      if ( ((unsigned int)Vbn & v83) != 0 )
      {
        v85 = Vbn & ~(unsigned __int64)v83;
        v140 = v85;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v83, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, a2, Vbn - 1, a3 + 456);
          *(_QWORD *)(a1 + 176) += v85 - v84;
        }
        v84 = v85;
        Vbn = v85;
      }
    }
    else
    {
      v84 = Vbn;
    }
    v86 = v84 - a4;
    *a11 = v86;
    if ( !v86 )
    {
      v41 = 0;
      goto LABEL_67;
    }
LABEL_66:
    v41 = v142;
    goto LABEL_67;
  }
  if ( !a10 )
    goto LABEL_66;
  v87 = v26 - a4;
  *a11 = v87;
  v41 = v87 != 0 ? v142 : 0;
LABEL_67:
  if ( v41 && (v123 > 1 || v105) && v24 + Lbn < *(_QWORD *)(a2 + 296) )
    NtfsReadAheadCachedBitmap(a1, a2, v24 + Lbn);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v41;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
      a1,
      Buffer,
      v92,
      *(_QWORD *)v94);
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v41;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
      a1,
      Buffer);
  }
  return v41;
}
