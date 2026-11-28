/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C010E9F4
 * Callers:
 *     NtfsAllocateClusters @ 0x1C010E918 (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsFreeReservedClusters @ 0x1C0012434 (NtfsFreeReservedClusters.c)
 *     NtfsWriteBytes @ 0x1C0013A88 (NtfsWriteBytes.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00152DC (NtfsReleaseDelayedAllocation.c)
 *     NtfsAreClustersUnprotected @ 0x1C001BFEC (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001C0E4 (NtfsCheckForAvailableSpace.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0023A50 (NtfsLookupCachedLcnInTier.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     WPP_SF_qqqqiilill @ 0x1C0040134 (WPP_SF_qqqqiilill.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsRunIsClearOrSet @ 0x1C010C198 (NtfsRunIsClearOrSet.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C010E16C (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsGetNtfsTierForFcb @ 0x1C010E8B0 (NtfsGetNtfsTierForFcb.c)
 *     NtfsGetNextHoleToFill @ 0x1C01100D4 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C01102C4 (NtfsCountClustersToFill.c)
 *     NtfsTieredLcnLength @ 0x1C01103F0 (NtfsTieredLcnLength.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C01104C0 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAllocateBitmapRun @ 0x1C0111144 (NtfsAllocateBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0126598 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddDelayedAllocation @ 0x1C012CE58 (NtfsAddDelayedAllocation.c)
 *     NtfsRemoveCachedRun @ 0x1C012D0D0 (NtfsRemoveCachedRun.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0148298 (NtfsFindFreeBitmapRun.c)
 *     NtfsInitializeMftZone @ 0x1C0168FB8 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 *     NtfsQueryTPMappedRange @ 0x1C01BC754 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C01BCAB4 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C01BD40C (NtfsSetTPMap.c)
 */

unsigned __int8 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        LONGLONG SectorCount,
        LONGLONG *a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        char a10,
        _QWORD *a11)
{
  BOOL v11; // r12d
  LONGLONG v16; // r14
  __int64 v17; // r11
  LONGLONG v18; // r10
  __int64 v19; // r10
  bool v20; // al
  int IsClearOrSet; // eax
  int v22; // edi
  __int64 v23; // rdi
  int v24; // eax
  __int64 v25; // r12
  __int64 v26; // r15
  bool v27; // r12
  __int64 v28; // r10
  char v29; // r8
  __int64 v30; // r9
  __int64 v31; // r10
  __int64 NtfsTierForFcb; // r11
  __int64 v33; // rax
  unsigned int v34; // eax
  LONGLONG v35; // r10
  unsigned int v36; // r15d
  LONGLONG v37; // r12
  unsigned int v38; // eax
  LONGLONG v39; // r14
  ULONG *v40; // r15
  LONGLONG v41; // r8
  __int64 v42; // rax
  bool v43; // al
  bool v44; // r14
  char v45; // al
  int v46; // ecx
  LONGLONG v47; // r14
  __int64 TPMappedRange; // rax
  __int64 v49; // r12
  bool v50; // cc
  __int64 v51; // rcx
  char v52; // cl
  LONGLONG v53; // r9
  __int64 v54; // r8
  __int64 v55; // r8
  char v56; // al
  int v57; // ecx
  LONGLONG v58; // r14
  LONGLONG v59; // r9
  __int64 v60; // r8
  LONGLONG v61; // r14
  __int64 v62; // rax
  __int64 v63; // r12
  __int64 v64; // rcx
  bool v65; // cc
  char v66; // di
  __int64 v67; // r14
  _QWORD *i; // rax
  bool v69; // al
  char FreeBitmapRun; // r14
  LONGLONG v71; // rax
  bool v72; // cc
  __int64 v73; // rcx
  int v74; // eax
  int v75; // r14d
  LONGLONG v76; // r14
  LONGLONG v77; // r14
  char v78; // r12
  char v79; // cl
  __int64 v80; // r14
  LONGLONG v81; // r12
  __int64 v82; // rcx
  __int64 v83; // rax
  int v84; // edx
  __int64 v85; // rax
  LARGE_MCB *v86; // rcx
  LONGLONG v87; // r14
  unsigned __int8 v88; // r14
  LONGLONG v89; // r14
  PVOID Buffer; // [rsp+20h] [rbp-168h]
  int v92; // [rsp+28h] [rbp-160h]
  int v93; // [rsp+28h] [rbp-160h]
  int v94; // [rsp+30h] [rbp-158h]
  int v95; // [rsp+30h] [rbp-158h]
  int v96; // [rsp+38h] [rbp-150h]
  __int64 v97; // [rsp+48h] [rbp-140h]
  __int64 v98; // [rsp+58h] [rbp-130h]
  __int64 v99; // [rsp+60h] [rbp-128h]
  char v100; // [rsp+70h] [rbp-118h]
  char v101; // [rsp+71h] [rbp-117h]
  char v102; // [rsp+72h] [rbp-116h]
  bool v103; // [rsp+75h] [rbp-113h]
  char v104; // [rsp+76h] [rbp-112h]
  char v105; // [rsp+77h] [rbp-111h]
  unsigned int v106; // [rsp+78h] [rbp-110h]
  LONGLONG Lbn; // [rsp+80h] [rbp-108h] BYREF
  LONGLONG v108; // [rsp+88h] [rbp-100h] BYREF
  LONGLONG Vbn; // [rsp+90h] [rbp-F8h] BYREF
  char v110; // [rsp+98h] [rbp-F0h]
  __int64 v111; // [rsp+A0h] [rbp-E8h]
  __int64 v112; // [rsp+A8h] [rbp-E0h]
  __int64 v113; // [rsp+B0h] [rbp-D8h]
  BOOL v114; // [rsp+B8h] [rbp-D0h]
  int v115; // [rsp+BCh] [rbp-CCh]
  __int64 v116; // [rsp+C0h] [rbp-C8h] BYREF
  bool v117; // [rsp+C8h] [rbp-C0h]
  char v118; // [rsp+C9h] [rbp-BFh]
  bool v119; // [rsp+CAh] [rbp-BEh]
  char v120; // [rsp+CBh] [rbp-BDh]
  __int16 v121; // [rsp+CCh] [rbp-BCh]
  int NextHoleToFill; // [rsp+D0h] [rbp-B8h]
  unsigned int v123; // [rsp+D4h] [rbp-B4h]
  __int64 v124; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v125; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v126; // [rsp+E8h] [rbp-A0h]
  __int64 v127; // [rsp+F0h] [rbp-98h]
  char v128[8]; // [rsp+F8h] [rbp-90h] BYREF
  __int64 v129; // [rsp+100h] [rbp-88h]
  int v130; // [rsp+108h] [rbp-80h]
  __int64 v131; // [rsp+110h] [rbp-78h]
  LONGLONG v132; // [rsp+118h] [rbp-70h]
  unsigned int v133; // [rsp+120h] [rbp-68h]
  __int64 v134; // [rsp+128h] [rbp-60h]
  __int64 v135; // [rsp+130h] [rbp-58h]
  LONGLONG v136; // [rsp+138h] [rbp-50h]
  LONGLONG v137; // [rsp+140h] [rbp-48h]
  LONGLONG v138; // [rsp+148h] [rbp-40h]
  __int64 v139; // [rsp+1A0h] [rbp+18h] BYREF
  LONGLONG v140; // [rsp+1A8h] [rbp+20h]

  v140 = a4;
  v16 = a4;
  v129 = a4;
  v17 = a3 + 384;
  v112 = 0LL;
  v131 = 0LL;
  v106 = 0;
  v123 = 0;
  v101 = 0;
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
      v18 = *a7;
    else
      v18 = -1LL;
    WPP_SF_qqqqiilill(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, a8, a1, a2, a3, v17, a4, SectorCount, a5, v18, a8, a9);
    v17 = a3 + 384;
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    if ( a7 )
      v19 = *a7;
    else
      v19 = -1LL;
    LODWORD(v99) = a9;
    LODWORD(v98) = a8;
    LODWORD(v97) = a5;
    WPP_SF_qqqqiilill(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      a8,
      a1,
      a2,
      a3,
      v17,
      a4,
      SectorCount,
      v97,
      v19,
      v98,
      v99);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  if ( a7 )
  {
    Lbn = *a7;
    v20 = !NtfsAreClustersUnprotected((BASE_MCB *)a2, Lbn, SectorCount);
    v103 = v20;
    v117 = v20;
    if ( !a8 )
    {
      if ( v20 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 263710LL);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263710LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, SectorCount, 0, 0LL);
      v22 = IsClearOrSet;
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IsClearOrSet, 263715LL);
        NtfsRaiseStatusInternal(a1, v22, 0, 0, 263715LL);
      }
    }
    Vbn = a4;
    v23 = SectorCount;
    v108 = SectorCount;
    v24 = (int)a11;
    *a11 = SectorCount;
    LOBYTE(v24) = 0;
    NextHoleToFill = v24;
    v101 = 1;
    v104 = 1;
    v118 = 1;
    v102 = 0;
    v25 = v116;
    v111 = v116;
    v126 = v134;
    v26 = v125;
    goto LABEL_130;
  }
  v135 = a4 + SectorCount - 1;
  if ( !a10 )
    SectorCount = NtfsCountClustersToFill(a1, a3, a4, a4 + SectorCount - 1);
  NtfsCheckForAvailableSpace(a1, a2, a3, SectorCount, 1);
  if ( *(_QWORD *)(a2 + 296) < SectorCount + *(_QWORD *)(a2 + 304) )
  {
    *(_DWORD *)(a1 + 352) = 5;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 263761LL);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263761LL);
  }
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    v27 = a4 << *(_BYTE *)(a2 + 480) == *(_QWORD *)(a3 + 24);
    v114 = v27;
    v119 = v27;
  }
  v28 = *a11 + a4 - 1;
  v127 = v28;
  if ( a10 )
  {
    v112 = SectorCount;
    v132 = SectorCount;
    v25 = -1LL;
    v116 = -1LL;
  }
  else
  {
    v112 = NtfsCountClustersToFill(a1, a3, a4, v28);
    v132 = v112;
    v25 = v116;
  }
  v111 = v25;
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 168));
  v113 = NtfsTierForFcb;
  v33 = *(_QWORD *)(a2 + 528);
  v126 = v33;
  if ( v33 == NtfsTierForFcb )
  {
    v33 = *(_QWORD *)(a2 + 520);
    v126 = v33;
  }
  v134 = v33;
  NextHoleToFill = v29 == 0;
  v23 = v108;
  v26 = v125;
LABEL_39:
  v34 = v106;
  while ( 1 )
  {
    if ( !a5 && v34 >= 0x80 )
    {
LABEL_48:
      v36 = v106;
      goto LABEL_49;
    }
    if ( !v29 || v30 <= 0 )
    {
      NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v16, v31, &Vbn, &v125, &v116);
      if ( !(_BYTE)NextHoleToFill )
        goto LABEL_48;
      v25 = v116;
      v111 = v116;
      v26 = v125;
      v30 = v112;
      LODWORD(NtfsTierForFcb) = v113;
      v29 = a10;
    }
    if ( v29 )
    {
      v35 = v16;
      Vbn = v16;
      v26 = v30;
      v125 = v30;
      if ( !v30 )
        goto LABEL_48;
    }
    else
    {
      v35 = Vbn;
    }
    v41 = *(_QWORD *)(a3 + 536);
    if ( v35 >= v41 )
    {
      v43 = *(_BYTE *)(a3 + 534) == 0;
    }
    else
    {
      v42 = v41 - v35;
      if ( v26 < v41 - v35 )
        v42 = v26;
      v26 = v42;
      v125 = v42;
      v43 = 1;
    }
    LOBYTE(v139) = v43;
    if ( !v43 && (v35 < v41 || (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (v35 - v41)) == 0) )
    {
      v25 = -1LL;
      v111 = -1LL;
      v116 = -1LL;
    }
    v102 = 1;
    if ( !v101 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 792) + 472LL) += v30;
      if ( v25 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 452LL);
    v44 = 0;
    v100 = 0;
    v101 = 1;
    if ( v25 != -1 )
    {
      NtfsTieredLcnLength(0, NtfsTierForFcb, v25, 1, (__int64)&v124, (__int64)v128, 0LL);
      if ( v124 != -1 )
      {
        v45 = NtfsLookupCachedLcnInTier(0LL, v113, v124, 0, &Lbn, &v108, 0LL);
        v23 = v108;
        if ( v45 )
        {
          NtfsTieredLcnLength(v46, v113, v25, v108, (__int64)&v124, (__int64)v128, 0LL);
          if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
          {
            v47 = Lbn;
            TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v23);
            v49 = TPMappedRange;
            if ( TPMappedRange < v23 )
            {
              NtfsRemoveCachedRun(a1, a2, TPMappedRange + v47, v23 - TPMappedRange);
              v23 = v49;
              v108 = v49;
            }
            v25 = v111;
            v44 = 0;
          }
          if ( v23 )
          {
            ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 460LL);
            v50 = v112 < v23;
            if ( v112 > v23 )
            {
              if ( v23 < v26 )
              {
                v51 = v23;
LABEL_84:
                *(_QWORD *)(*(_QWORD *)(a2 + 792) + 480LL) += v51;
                if ( *(_DWORD *)(a3 + 240) != 160 || v23 * *(unsigned int *)(a2 + 348) >= *(unsigned int *)(a3 + 704) )
                {
                  v44 = 1;
                  v100 = 1;
                }
                goto LABEL_87;
              }
              v50 = v112 < v23;
            }
            if ( !v50 || (v51 = v112, v112 >= v26) )
              v51 = v26;
            goto LABEL_84;
          }
        }
      }
    }
LABEL_87:
    v52 = v139;
    v53 = Vbn;
    if ( !(_BYTE)v139 && (*(_BYTE *)(a3 + 532) & 1) != 0 )
    {
      v54 = *(_QWORD *)(a3 + 536);
      if ( Vbn >= v54 )
      {
        if ( (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v54)) != 0 && v25 != -1 && !v44 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226661LL, 264021LL);
          NtfsRaiseStatusInternal(a1, -1073740635, 0, 0, 264021LL);
        }
        goto LABEL_93;
      }
    }
    while ( !v44 && !v114 )
    {
      v55 = 0LL;
      if ( !v52 )
        v55 = a3;
      v56 = NtfsLookupCachedLcnByLengthInTier(
              (__int64)&Lbn,
              v113,
              v55,
              v53,
              v26,
              *(_DWORD *)(a3 + 240) != 160,
              v25,
              (__int64)&Lbn,
              (__int64)&v108);
      v23 = v108;
      if ( !v56 )
        break;
      v58 = Lbn;
      NtfsTieredLcnLength(v57, v113, Lbn, v108, (__int64)&v124, (__int64)v128, 0LL);
      v59 = *(_QWORD *)(a2 + 1480);
      if ( v58 >= v59 || (v60 = *(_QWORD *)(a2 + 1472), v23 + v58 <= v60) )
      {
        v44 = 1;
        v100 = 1;
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v61 = Lbn;
          v62 = NtfsQueryTPMappedRange(a1, Lbn, v23);
          v63 = v62;
          if ( v62 >= v23 )
          {
            v44 = 1;
          }
          else
          {
            NtfsRemoveCachedRun(a1, a2, v62 + v61, v23 - v62);
            v23 = v63;
            v108 = v63;
            v44 = v63 != 0;
            v100 = v44;
          }
          v25 = v111;
        }
      }
      else
      {
        NtfsRemoveCachedRun(a1, a2, v60, v59 - v60);
        v44 = v100;
      }
      v53 = Vbn;
LABEL_93:
      v52 = v139;
    }
    v64 = v112;
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 4) != 0 )
    {
      if ( !v44 )
        goto LABEL_132;
      if ( v23 < v112 >> 1 && (v131 <= 0 || v131 >= v112) )
        v44 = 0;
    }
    if ( v44 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 464LL);
      v65 = v64 < v23;
      if ( v64 > v23 )
      {
        if ( v23 < v26 )
        {
          v64 = v23;
LABEL_124:
          *(_QWORD *)(*(_QWORD *)(a2 + 792) + 488LL) += v64;
          goto LABEL_125;
        }
        v65 = v64 < v23;
      }
      if ( !v65 || v64 >= v26 )
        v64 = v26;
      goto LABEL_124;
    }
LABEL_132:
    v102 = 0;
    v16 = v129;
    if ( v129 < 0 || v135 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 264191LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v129 > v135 )
    {
      if ( !*(_DWORD *)(a3 + 436) )
        break;
      v64 = v129 & (-1 << *(_BYTE *)(a3 + 446));
      if ( v64 > v140 )
        break;
    }
    if ( v25 == -1 )
    {
      v25 = *(_QWORD *)(a2 + 4880);
      v111 = v25;
      v116 = v25;
      v66 = 0;
      v110 = 0;
      if ( v25 >= *(_QWORD *)(a2 + 1472) )
      {
        if ( v25 < *(_QWORD *)(a2 + 1480) )
          v25 = *(_QWORD *)(a2 + 1480);
        v111 = v25;
        v116 = v25;
      }
    }
    else
    {
      v66 = 1;
      v110 = 1;
    }
    v67 = v113;
    NtfsTieredLcnLength(v64, v113, v25, 1, (__int64)&v124, (__int64)v128, 0LL);
    if ( v124 == -1 )
    {
      v25 = 0LL;
      v111 = 0LL;
      v116 = 0LL;
      for ( i = *(_QWORD **)(v67 + 72); i != (_QWORD *)(v67 + 72); i = (_QWORD *)*i )
      {
        if ( i[4] )
        {
          v25 = i[2];
          v111 = v25;
          v116 = v25;
          break;
        }
      }
    }
    v69 = !v126 || v67 == v126;
    LOBYTE(v96) = v69;
    LOBYTE(v94) = v114;
    LOBYTE(v92) = v66;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v67, v26, v25, v92, v94, v96, &Lbn, &v108);
    v23 = v108;
    v71 = v131;
    if ( !v131 )
      v71 = v108;
    v131 = v71;
    v138 = v71;
    v105 = 1;
    v120 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 468LL);
    v30 = v112;
    v72 = v112 < v23;
    if ( v112 <= v23 )
      goto LABEL_160;
    if ( v23 >= v26 )
    {
      v72 = v112 < v23;
LABEL_160:
      if ( !v72 || (v73 = v112, v112 >= v26) )
        v73 = v26;
      goto LABEL_163;
    }
    v73 = v23;
LABEL_163:
    *(_QWORD *)(*(_QWORD *)(a2 + 792) + 496LL) += v73;
    if ( !v23 )
    {
      if ( (_WORD)v115 != 1 || !v126 )
      {
        NtfsAllocateDiskFullContext(a1, v26 << *(_BYTE *)(a2 + 480));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264305LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264305LL);
      }
      v115 = 2;
      v121 = 2;
      LODWORD(NtfsTierForFcb) = v126;
      v113 = v126;
LABEL_167:
      v16 = v129;
      v29 = a10;
      v31 = v127;
      goto LABEL_39;
    }
    NtfsTieredLcnLength(v73, v113, Lbn, v23, (__int64)&v124, (__int64)v128, 0LL);
    if ( v114 )
    {
      if ( Lbn != v25 )
      {
        NtfsScanEntireBitmap(a1, a2, *(__int64 *)(a2 + 288) >> 4 > *(_QWORD *)(a2 + 296));
        Lbn = NtfsInitializeMftZone(a1, a2, &v139, &v108);
        v23 = v108;
        if ( !v108 )
        {
          NtfsAllocateDiskFullContext(a1, v26 << *(_BYTE *)(a2 + 480));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264428LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264428LL);
        }
      }
      goto LABEL_125;
    }
    if ( FreeBitmapRun )
    {
      if ( (unsigned __int8)NtfsReduceMftZone(a1, a2) )
      {
        v108 = 0LL;
        LOBYTE(v96) = 1;
        LOBYTE(v95) = 0;
        LOBYTE(v93) = 0;
        NtfsFindFreeBitmapRun(a1, a2, v113, v26, *(_QWORD *)(a2 + 1480), v93, v95, v96, &Lbn, &v108);
        v23 = v108;
        if ( !v108 )
        {
          if ( (_WORD)v115 != 1 || !v126 )
          {
            NtfsAllocateDiskFullContext(a1, v26 << *(_BYTE *)(a2 + 480));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264366LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264366LL);
          }
          v115 = v108 + 2;
          v121 = v108 + 2;
          LODWORD(NtfsTierForFcb) = v126;
          v113 = v126;
          v30 = v112;
          goto LABEL_167;
        }
      }
    }
LABEL_125:
    if ( v23 > v112 )
      v23 = v112;
    v108 = v23;
    if ( v23 > v26 )
      v23 = v26;
    v108 = v23;
LABEL_130:
    if ( v23 + Lbn > *(_QWORD *)(a2 + 5328) )
    {
      NtfsAllocateDiskFullContext(a1, v23 << *(_BYTE *)(a2 + 480));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264488LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264488LL);
    }
    if ( *(_QWORD *)(a2 + 8064) )
    {
      v74 = NtfsSetTPMap(a1, Lbn, v23, 0LL);
      v75 = v74;
      if ( v74 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v74, 264513LL);
        NtfsRaiseStatusInternal(a1, v75, 0, 0, 264513LL);
      }
    }
    if ( a9 )
    {
      HIDWORD(Buffer) = HIDWORD(Lbn);
      v76 = Vbn;
      NtfsAddDelayedAllocation(a1);
    }
    else
    {
      if ( !a8 || v103 )
      {
        v77 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v23, v102 != 0);
        if ( v25 == -1 )
          *(_QWORD *)(a2 + 4880) = v77;
      }
      v78 = a10;
      if ( a10 )
      {
        v76 = Vbn;
      }
      else
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x6000000) == 0 || *(int *)(a1 + 12) >= 0 )
        {
          NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 168), v23);
          *(_QWORD *)(a3 + 456) += v23 << *(_BYTE *)(a2 + 480);
        }
        v76 = Vbn;
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(a3 + 384), Vbn, Lbn, v23, 0, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 264573LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264573LL);
        }
      }
      if ( !v78 && *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 576) )
        NtfsFreeReservedClusters(a1, a3, v76 << *(_DWORD *)(a2 + 480), (_DWORD)v23 << *(_DWORD *)(a2 + 480), 0);
      if ( a3 == *(_QWORD *)(a2 + 72) )
      {
        v79 = *(_BYTE *)(a2 + 480);
        v80 = v23 << v79;
        v139 = v80;
        v81 = Vbn << v79;
        v136 = Vbn << v79;
        v82 = v23 << v79;
        v83 = v80;
        v84 = v80;
        while ( v82 > 0 )
        {
          if ( v83 > 0x1000000 )
            v84 = 0x1000000;
          LODWORD(v139) = v84;
          NtfsWriteBytes(a1, a2, a3, (LARGE_INTEGER)v81, 0LL, v84, ((unsigned int)dword_1C0090350 >> 19) & 4);
          v85 = (unsigned int)v139;
          v80 -= (unsigned int)v139;
          v82 = v80;
          v139 = v80;
          v84 = v80;
          v81 += v85;
          v136 = v81;
          v83 = v80;
        }
        v76 = Vbn;
      }
      v86 = *(LARGE_MCB **)(a2 + 48);
      if ( (LARGE_MCB *)(a3 + 384) == &v86[12] || (v86 = *(LARGE_MCB **)(a2 + 200), (LARGE_MCB *)(a3 + 384) == &v86[12]) )
        FsRtlAddLargeMcbEntry(v86 + 19, v76, Lbn, v23);
    }
    v16 = v23 + v76;
    v129 = v16;
    v137 = v16;
    v30 = v112 - v23;
    v112 = v30;
    v132 = v30;
    v34 = v106 + 1;
    v106 = v34;
    v130 = v34;
    v133 = ++v123;
    if ( v104 )
      goto LABEL_48;
    v25 = v111;
    LODWORD(NtfsTierForFcb) = v113;
    v29 = a10;
    v31 = v127;
  }
  v36 = 128;
  v130 = 128;
LABEL_49:
  v37 = v140;
  if ( (_BYTE)NextHoleToFill && (unsigned __int8)NtfsGetNextHoleToFill(a1, a3, v140, v127, &Vbn, &v125, 0LL) )
  {
    if ( v36 >= 0x80 && *(_DWORD *)(a3 + 436) )
    {
      v38 = (1 << *(_BYTE *)(a3 + 446)) - 1;
      v39 = Vbn;
      if ( ((unsigned int)Vbn & v38) != 0 )
      {
        v40 = (ULONG *)(Vbn & ~(unsigned __int64)v38);
        v137 = (LONGLONG)v40;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v38, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, a2, a3, v40, Vbn - 1, (_QWORD *)(a3 + 456));
          *(_QWORD *)(a1 + 144) += (char *)v40 - v39;
        }
        v39 = (LONGLONG)v40;
        Vbn = (LONGLONG)v40;
      }
    }
    else
    {
      v39 = Vbn;
    }
    v87 = v39 - v37;
    *a11 = v87;
    if ( !v87 )
    {
      v88 = 0;
      goto LABEL_221;
    }
LABEL_220:
    v88 = v101;
  }
  else
  {
    if ( !a10 )
      goto LABEL_220;
    v89 = v16 - v37;
    *a11 = v89;
    v88 = v89 != 0 ? v101 : 0;
  }
LABEL_221:
  if ( v88 && (v123 > 1 || v105) && v23 + Lbn < *(_QWORD *)(a2 + 288) )
    NtfsReadAheadCachedBitmap(a1, a2, v23 + Lbn);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v88;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
      a1,
      Buffer);
  }
  if ( *(_QWORD *)(a3 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(a3 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v88;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
      a1,
      Buffer);
  }
  return v88;
}
