/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C00B8A68
 * Callers:
 *     NtfsAllocateClusters @ 0x1C00B8384 (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeReservedClusters @ 0x1C0001D14 (NtfsFreeReservedClusters.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0005CB8 (NtfsLookupCachedLcnInTier.c)
 *     NtfsAreClustersUnprotected @ 0x1C0005DB8 (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C000625C (NtfsCheckForAvailableSpace.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0008FC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsWriteBytes @ 0x1C0013ED8 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qqqqxxlxll @ 0x1C003BEAC (WPP_SF_qqqqxxlxll.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     NtfsRunIsClearOrSet @ 0x1C00B5EB8 (NtfsRunIsClearOrSet.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C00B7BE0 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsGetNtfsTierForFcb @ 0x1C00B80A8 (NtfsGetNtfsTierForFcb.c)
 *     NtfsRemoveCachedRun @ 0x1C00B84C0 (NtfsRemoveCachedRun.c)
 *     NtfsGetNextHoleToFill @ 0x1C00BA078 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C00BA1FC (NtfsCountClustersToFill.c)
 *     NtfsTieredLcnLength @ 0x1C00BA328 (NtfsTieredLcnLength.c)
 *     NtfsAllocateBitmapRun @ 0x1C00BA3F8 (NtfsAllocateBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C011934C (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddDelayedAllocation @ 0x1C01359C8 (NtfsAddDelayedAllocation.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01380A8 (NtfsFindFreeBitmapRun.c)
 *     NtfsInitializeMftZone @ 0x1C013C398 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C013C5EC (NtfsScanEntireBitmap.c)
 *     NtfsQueryTPMappedRange @ 0x1C01A1298 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C01A15DC (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
 */

unsigned __int8 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        unsigned __int8 a5,
        LONGLONG a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        char a10,
        LONGLONG *a11)
{
  BOOL v11; // r12d
  LONGLONG v12; // r15
  __int64 v16; // r10
  __int64 v17; // r12
  __int64 NtfsTierForFcb; // rcx
  LONGLONG v19; // r8
  char v20; // r9
  __int64 v21; // r10
  char *v22; // r11
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rsi
  LONGLONG v26; // r15
  LONGLONG v27; // rbx
  LONGLONG v28; // rdx
  LONGLONG v29; // rax
  bool v30; // r12
  __int64 v31; // rbx
  bool v32; // cl
  LONGLONG v33; // r9
  __int64 v34; // r15
  LONGLONG v35; // rcx
  bool v36; // cc
  int v37; // eax
  LONGLONG v38; // rbx
  BOOLEAN v39; // al
  LARGE_MCB *v40; // rcx
  unsigned int v41; // r15d
  unsigned __int8 v42; // bl
  __int64 v43; // r8
  char v44; // al
  int v45; // ecx
  LONGLONG v46; // rbx
  LONGLONG v47; // r9
  __int64 v48; // r8
  __int64 v49; // rcx
  char v50; // al
  int v51; // ecx
  bool v52; // cc
  __int64 v53; // rcx
  char v54; // bl
  bool v55; // al
  char FreeBitmapRun; // bl
  LONGLONG v57; // rax
  bool v58; // cc
  __int64 v59; // rcx
  int v60; // ecx
  bool v61; // al
  bool v62; // al
  int v63; // eax
  bool v64; // r12
  int IsClearOrSet; // eax
  int v66; // ebx
  LONGLONG v67; // rax
  int v68; // ebx
  __int64 TPMappedRange; // rax
  LONGLONG v70; // r15
  __int64 v71; // r8
  int v72; // ebx
  __int64 v73; // rax
  LONGLONG v74; // r15
  _QWORD *i; // rax
  char v76; // al
  int v77; // eax
  int v78; // ebx
  char v79; // cl
  __int64 v80; // rbx
  LARGE_INTEGER v81; // r15
  __int64 v82; // rcx
  unsigned int v83; // r12d
  __int64 v84; // rax
  char v85; // al
  unsigned int v86; // eax
  LONGLONG v87; // rbx
  char *v88; // r15
  LONGLONG v89; // rbx
  LONGLONG v90; // rbx
  LONGLONG v92; // r9
  PVOID Buffer; // [rsp+20h] [rbp-178h]
  int v94; // [rsp+28h] [rbp-170h]
  int v95; // [rsp+28h] [rbp-170h]
  int v96; // [rsp+30h] [rbp-168h]
  int v97; // [rsp+30h] [rbp-168h]
  int v98; // [rsp+38h] [rbp-160h]
  char v99; // [rsp+70h] [rbp-128h]
  char v100; // [rsp+72h] [rbp-126h]
  char v101; // [rsp+75h] [rbp-123h]
  char v102; // [rsp+76h] [rbp-122h]
  char v103; // [rsp+77h] [rbp-121h]
  LONGLONG Lbn; // [rsp+78h] [rbp-120h] BYREF
  LONGLONG v105; // [rsp+80h] [rbp-118h] BYREF
  LONGLONG Vbn; // [rsp+88h] [rbp-110h] BYREF
  char v107; // [rsp+90h] [rbp-108h]
  __int64 v108; // [rsp+98h] [rbp-100h]
  __int64 v109; // [rsp+A0h] [rbp-F8h]
  unsigned int v110; // [rsp+A8h] [rbp-F0h]
  __int64 v111; // [rsp+B0h] [rbp-E8h]
  LONGLONG SectorCount; // [rsp+B8h] [rbp-E0h]
  BOOL v113; // [rsp+C0h] [rbp-D8h]
  int v114; // [rsp+C4h] [rbp-D4h]
  __int64 v115; // [rsp+C8h] [rbp-D0h] BYREF
  bool v116; // [rsp+D0h] [rbp-C8h]
  char v117; // [rsp+D1h] [rbp-C7h]
  bool v118; // [rsp+D2h] [rbp-C6h]
  char v119; // [rsp+D3h] [rbp-C5h]
  __int16 v120; // [rsp+D4h] [rbp-C4h]
  unsigned int v121; // [rsp+D8h] [rbp-C0h]
  int NextHoleToFill; // [rsp+DCh] [rbp-BCh]
  __int64 v123; // [rsp+E0h] [rbp-B8h] BYREF
  LONGLONG v124; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v125; // [rsp+F0h] [rbp-A8h]
  char v126[8]; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v127; // [rsp+100h] [rbp-98h]
  __int64 v128; // [rsp+108h] [rbp-90h]
  int v129; // [rsp+110h] [rbp-88h]
  __int64 v130; // [rsp+118h] [rbp-80h]
  __int64 v131; // [rsp+120h] [rbp-78h] BYREF
  __int64 v132; // [rsp+128h] [rbp-70h]
  unsigned int v133; // [rsp+130h] [rbp-68h]
  __int64 v134; // [rsp+138h] [rbp-60h]
  __int64 v135; // [rsp+140h] [rbp-58h]
  LARGE_INTEGER v136; // [rsp+148h] [rbp-50h]
  char *v137; // [rsp+150h] [rbp-48h]
  LONGLONG v138; // [rsp+158h] [rbp-40h]
  bool v139; // [rsp+1B0h] [rbp+18h]

  v12 = a4;
  v127 = a4;
  v109 = 0LL;
  v130 = 0LL;
  v110 = 0;
  v121 = 0;
  v99 = 0;
  v102 = 0;
  LOBYTE(v11) = 0;
  v113 = v11;
  v103 = 0;
  v101 = 0;
  LOWORD(v114) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    if ( a7 )
      v92 = *a7;
    else
      v92 = -1LL;
    WPP_SF_qqqqxxlxll(*((_QWORD *)WPP_GLOBAL_Control + 3), a8, a5, a1, a2, a3, a3 + 384, v12, a6, a5, v92, a8, a9);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  if ( a7 )
  {
    Lbn = *a7;
    v61 = NtfsAreClustersUnprotected((BASE_MCB *)a2, Lbn, a6);
    v22 = 0LL;
    v62 = !v61;
    v101 = v62;
    v116 = v62;
    if ( !a8 )
    {
      if ( v62 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 263673LL);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263673LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, a6, 0, 0LL);
      v66 = IsClearOrSet;
      v22 = 0LL;
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IsClearOrSet, 263678LL);
        NtfsRaiseStatusInternal(a1, v66, 0, 0, 263678LL);
      }
    }
    Vbn = v12;
    v25 = a6;
    v105 = a6;
    v63 = (int)a11;
    *a11 = a6;
    LOBYTE(v63) = 0;
    NextHoleToFill = v63;
    v99 = 1;
    v102 = 1;
    v117 = 1;
    v100 = 0;
    v17 = v115;
    v108 = v115;
    v125 = v134;
    SectorCount = v124;
    goto LABEL_42;
  }
  v135 = v12 + a6 - 1;
  if ( !a10 )
    a6 = NtfsCountClustersToFill(a1, a3, v12, v12 + a6 - 1);
  NtfsCheckForAvailableSpace(a1, a2, a3, a6, 1);
  if ( *(_QWORD *)(a2 + 296) < a6 + *(_QWORD *)(a2 + 304) )
  {
    *(_DWORD *)(a1 + 352) = 5;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 263724LL);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263724LL);
  }
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    v64 = v12 << *(_BYTE *)(a2 + 480) == *(_QWORD *)(a3 + 24);
    v113 = v64;
    v118 = v64;
  }
  v16 = *a11 + v12 - 1;
  v128 = v16;
  if ( a10 )
  {
    v109 = a6;
    v132 = a6;
    v17 = -1LL;
    v115 = -1LL;
  }
  else
  {
    v109 = NtfsCountClustersToFill(a1, a3, v12, v16);
    v132 = v109;
    v17 = v115;
  }
  v108 = v17;
  NtfsTierForFcb = NtfsGetNtfsTierForFcb(*(_QWORD *)(a3 + 168));
  v111 = NtfsTierForFcb;
  v23 = *(_QWORD *)(a2 + 528);
  v125 = v23;
  if ( v23 == NtfsTierForFcb )
  {
    v23 = *(_QWORD *)(a2 + 520);
    v125 = v23;
  }
  v134 = v23;
  v24 = 1;
  if ( v20 )
    v24 = (int)v22;
  NextHoleToFill = v24;
  v25 = v105;
  v26 = v124;
  SectorCount = v124;
  v27 = v127;
  while ( 1 )
  {
    if ( v110 >= 0x80 && a5 == (_BYTE)v22 )
    {
LABEL_62:
      v41 = v110;
      goto LABEL_63;
    }
    if ( !v20 || v19 <= 0 )
    {
      NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v27, v21, &Vbn, &v124, &v115);
      v22 = 0LL;
      if ( !(_BYTE)NextHoleToFill )
        goto LABEL_62;
      v17 = v115;
      v108 = v115;
      v26 = v124;
      SectorCount = v124;
      v19 = v109;
      LODWORD(NtfsTierForFcb) = v111;
      v20 = a10;
    }
    if ( v20 )
    {
      v28 = v27;
      Vbn = v27;
      v26 = v19;
      SectorCount = v19;
      v124 = v19;
      if ( !v19 )
        goto LABEL_62;
    }
    else
    {
      v28 = Vbn;
    }
    v29 = *(_QWORD *)(a3 + 536);
    if ( v28 < v29 )
    {
      v67 = v29 - v28;
      if ( v26 < v67 )
        v67 = v26;
      v26 = v67;
      SectorCount = v67;
      v124 = v67;
      v139 = 1;
    }
    else
    {
      v139 = *(_BYTE *)(a3 + 534) == (unsigned __int8)v22;
    }
    v100 = 1;
    if ( v99 == (_BYTE)v22 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 448LL);
      *(_QWORD *)(*(_QWORD *)(a2 + 792) + 472LL) += v19;
      if ( v17 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 452LL);
    v30 = (char)v22;
    v99 = 1;
    v31 = v108;
    if ( v108 != -1 )
    {
      NtfsTieredLcnLength(NtfsTierForFcb, NtfsTierForFcb, v108, 1, (__int64)&v123, (__int64)v126, (__int64)v22);
      v22 = 0LL;
      if ( v123 != -1 )
      {
        v50 = NtfsLookupCachedLcnInTier(v49, v111, v123, 0, &Lbn, &v105, 0LL);
        v22 = 0LL;
        v25 = v105;
        if ( v50 )
        {
          NtfsTieredLcnLength(v51, v111, v31, v105, (__int64)&v123, (__int64)v126, 0LL);
          if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
          {
            v68 = Lbn;
            TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v25);
            v70 = TPMappedRange;
            if ( TPMappedRange < v25 )
            {
              NtfsRemoveCachedRun(a1, a2, TPMappedRange + v68, v25 - TPMappedRange);
              v25 = v70;
              v105 = v70;
            }
            v31 = v108;
            v26 = SectorCount;
          }
          v22 = 0LL;
          if ( v25 )
          {
            ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 460LL);
            v52 = v109 < v25;
            if ( v109 > v25 )
            {
              if ( v25 < v26 )
              {
                v53 = v25;
LABEL_89:
                *(_QWORD *)(*(_QWORD *)(a2 + 792) + 480LL) += v53;
                if ( *(_DWORD *)(a3 + 240) != 160 || v25 * *(unsigned int *)(a2 + 348) >= *(unsigned int *)(a3 + 704) )
                  v30 = 1;
                goto LABEL_27;
              }
              v52 = v109 < v25;
            }
            if ( !v52 || (v53 = v109, v109 >= v26) )
              v53 = v26;
            goto LABEL_89;
          }
        }
      }
    }
LABEL_27:
    v32 = v139;
    v33 = Vbn;
    if ( !v139 && (*(_BYTE *)(a3 + 532) & 1) != 0 )
    {
      v71 = *(_QWORD *)(a3 + 536);
      if ( Vbn >= v71 )
      {
        if ( (((1LL << *(_BYTE *)(a3 + 535)) - 1) & (Vbn - v71)) != 0 && v31 != -1 && !v30 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226661LL, 263968LL);
          NtfsRaiseStatusInternal(a1, -1073740635, 0, 0, 263968LL);
        }
        v32 = 0;
      }
    }
    v34 = v111;
    while ( !v30 && v113 == (_BYTE)v22 )
    {
      v43 = (__int64)v22;
      if ( !v32 )
        v43 = a3;
      v44 = NtfsLookupCachedLcnByLengthInTier(
              (__int64)&Lbn,
              v34,
              v43,
              v33,
              v109,
              *(_DWORD *)(a3 + 240) != 160,
              v31,
              (__int64)&Lbn,
              (__int64)&v105);
      v22 = 0LL;
      v25 = v105;
      if ( !v44 )
        break;
      v46 = Lbn;
      NtfsTieredLcnLength(v45, v34, Lbn, v105, (__int64)&v123, (__int64)v126, 0LL);
      v47 = *(_QWORD *)(a2 + 1480);
      if ( v46 < v47 && (v48 = *(_QWORD *)(a2 + 1472), v25 + v46 > v48) )
      {
        NtfsRemoveCachedRun(a1, a2, v48, v47 - v48);
      }
      else
      {
        v30 = 1;
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v72 = Lbn;
          v73 = NtfsQueryTPMappedRange(a1, Lbn, v25);
          v74 = v73;
          if ( v73 < v25 )
          {
            NtfsRemoveCachedRun(a1, a2, v73 + v72, v25 - v73);
            v25 = v74;
            v105 = v74;
            v30 = v74 != 0;
          }
          v34 = v111;
        }
      }
      v31 = v108;
      v32 = v139;
      v33 = Vbn;
      v22 = 0LL;
    }
    v35 = v109;
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 4) != 0 )
    {
      if ( !v30 )
        goto LABEL_104;
      if ( v25 < v109 >> 1 && (v130 <= 0 || v130 >= v109) )
        v30 = (char)v22;
    }
    if ( v30 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 464LL);
      v26 = SectorCount;
      v36 = v35 < v25;
      if ( v35 > v25 )
      {
        if ( v25 < SectorCount )
        {
          v35 = v25;
LABEL_36:
          *(_QWORD *)(*(_QWORD *)(a2 + 792) + 488LL) += v35;
          v17 = v108;
          goto LABEL_37;
        }
        v36 = v35 < v25;
      }
      if ( !v36 || v35 >= SectorCount )
        v35 = SectorCount;
      goto LABEL_36;
    }
LABEL_104:
    v100 = (char)v22;
    v27 = v127;
    if ( v127 < 0 || v135 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 264138LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v127 > v135 )
    {
      if ( *(_DWORD *)(a3 + 436) == (_DWORD)v22 )
        break;
      LOBYTE(v35) = *(_BYTE *)(a3 + 446);
      if ( (v127 & ~((1 << v35) - 1)) > a4 )
        break;
    }
    v17 = v108;
    if ( v108 == -1 )
    {
      v17 = *(_QWORD *)(a2 + 4880);
      v108 = v17;
      v115 = v17;
      v54 = (char)v22;
      v107 = (char)v22;
      if ( v17 >= *(_QWORD *)(a2 + 1472) )
      {
        if ( v17 < *(_QWORD *)(a2 + 1480) )
          v17 = *(_QWORD *)(a2 + 1480);
        v108 = v17;
        v115 = v17;
      }
    }
    else
    {
      v54 = 1;
      v107 = 1;
    }
    NtfsTieredLcnLength(v35, v34, v17, 1, (__int64)&v123, (__int64)v126, (__int64)v22);
    if ( v123 == -1 )
    {
      v17 = 0LL;
      v108 = 0LL;
      v115 = 0LL;
      for ( i = *(_QWORD **)(v34 + 72); i != (_QWORD *)(v34 + 72); i = (_QWORD *)*i )
      {
        if ( i[4] )
        {
          v17 = i[2];
          v108 = v17;
          v115 = v17;
          break;
        }
      }
    }
    v55 = !v125 || v34 == v125;
    LOBYTE(v98) = v55;
    LOBYTE(v96) = v113;
    LOBYTE(v94) = v54;
    v26 = SectorCount;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, a2, v111, SectorCount, v17, v94, v96, v98, &Lbn, &v105);
    v25 = v105;
    v57 = v130;
    v22 = 0LL;
    if ( !v130 )
      v57 = v105;
    v130 = v57;
    v138 = v57;
    v103 = 1;
    v119 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 792) + 468LL);
    v19 = v109;
    v58 = v109 < v25;
    if ( v109 <= v25 )
      goto LABEL_115;
    if ( v25 >= v26 )
    {
      v58 = v109 < v25;
LABEL_115:
      if ( !v58 || (v59 = v109, v109 >= v26) )
        v59 = v26;
      goto LABEL_117;
    }
    v59 = v25;
LABEL_117:
    *(_QWORD *)(*(_QWORD *)(a2 + 792) + 496LL) += v59;
    if ( !v25 )
    {
      if ( (_WORD)v114 != 1 || !v125 )
      {
        NtfsAllocateDiskFullContext(a1, v26 << *(_BYTE *)(a2 + 480));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264252LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264252LL);
      }
      v114 = 2;
      v120 = 2;
      LODWORD(NtfsTierForFcb) = v125;
      v111 = v125;
      goto LABEL_190;
    }
    NtfsTieredLcnLength(v59, v111, Lbn, v25, (__int64)&v123, (__int64)v126, 0LL);
    v22 = 0LL;
    if ( v113 )
    {
      if ( Lbn != v17 )
      {
        NtfsScanEntireBitmap(a1, a2, 1LL);
        Lbn = NtfsInitializeMftZone(a1, a2, &v131);
        LOBYTE(v98) = 0;
        LOBYTE(v97) = 1;
        LOBYTE(v95) = 1;
        NtfsFindFreeBitmapRun(a1, a2, v131, v26, Lbn, v95, v97, v98, &Lbn, &v105);
        v25 = v105;
        v22 = 0LL;
        if ( v105 )
        {
          NtfsTieredLcnLength(v60, v131, Lbn, v105, (__int64)&v123, (__int64)v126, 0LL);
          v22 = 0LL;
        }
      }
      goto LABEL_37;
    }
    if ( FreeBitmapRun )
    {
      v76 = NtfsReduceMftZone(a1, a2);
      v22 = 0LL;
      if ( v76 )
      {
        v105 = 0LL;
        LOBYTE(v98) = 1;
        LOBYTE(v97) = 0;
        LOBYTE(v95) = 0;
        NtfsFindFreeBitmapRun(a1, a2, v111, v26, *(_QWORD *)(a2 + 1480), v95, v97, v98, &Lbn, &v105);
        v25 = v105;
        v22 = 0LL;
        if ( !v105 )
        {
          if ( (_WORD)v114 != 1 || !v125 )
          {
            NtfsAllocateDiskFullContext(a1, v26 << *(_BYTE *)(a2 + 480));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264313LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264313LL);
          }
          v114 = 2;
          v120 = 2;
          LODWORD(NtfsTierForFcb) = v125;
          v111 = v125;
          v19 = v109;
LABEL_190:
          v27 = v127;
          goto LABEL_58;
        }
      }
    }
LABEL_37:
    if ( v25 > v109 )
      v25 = v109;
    v105 = v25;
    if ( v25 > v26 )
      v25 = v26;
    v105 = v25;
    v12 = Vbn;
LABEL_42:
    if ( v25 + Lbn > *(_QWORD *)(a2 + 5048) )
    {
      NtfsAllocateDiskFullContext(a1, v25 << *(_BYTE *)(a2 + 480));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 264421LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264421LL);
    }
    if ( *(char **)(a2 + 7784) != v22 )
    {
      v77 = NtfsSetTPMap(a1, Lbn, v25, 0LL);
      v78 = v77;
      v22 = 0LL;
      if ( v77 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v77, 264446LL);
        NtfsRaiseStatusInternal(a1, v78, 0, 0, 264446LL);
      }
    }
    if ( a9 == (_BYTE)v22 )
    {
      if ( a8 == (_BYTE)v22 || v101 != (_BYTE)v22 )
      {
        v37 = (int)v22;
        LOBYTE(v37) = v100 != (char)v22;
        v38 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v25, v37);
        v22 = 0LL;
        if ( v17 == -1 )
          *(_QWORD *)(a2 + 4880) = v38;
      }
      if ( !a10 )
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x6000000) == 0 || (*(_DWORD *)(a1 + 16) & 2) == 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
          *(_QWORD *)(a3 + 456) += v25 << *(_BYTE *)(a2 + 480);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
          LOBYTE(v22) = 0;
        }
        v39 = NtfsAddNtfsMcbEntry((_QWORD *)(a3 + 384), v12, Lbn, v25, (char)v22, 1);
        v22 = 0LL;
        if ( !v39 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 264507LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264507LL);
        }
        if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 576) )
        {
          NtfsFreeReservedClusters(a1, a3, v12 << *(_DWORD *)(a2 + 480), (_DWORD)v25 << *(_DWORD *)(a2 + 480), 0);
          v22 = 0LL;
        }
      }
      if ( a3 == *(_QWORD *)(a2 + 72) )
      {
        v79 = *(_BYTE *)(a2 + 480);
        v81.QuadPart = v12 << v79;
        v136 = v81;
        v82 = v25 << v79;
        v80 = v82;
        v83 = v82;
        while ( v82 > 0 )
        {
          if ( v80 > 0x1000000 )
            v83 = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, v81, v22, v83, ((unsigned int)dword_1C0087210 >> 19) & 4);
          v84 = v83;
          v80 -= v83;
          v82 = v80;
          v83 = v80;
          v81.QuadPart += v84;
          v136 = v81;
          v22 = 0LL;
        }
      }
      v40 = *(LARGE_MCB **)(a2 + 48);
      v12 = Vbn;
      if ( (LARGE_MCB *)(a3 + 384) != &v40[12] )
      {
        v40 = *(LARGE_MCB **)(a2 + 200);
        if ( (LARGE_MCB *)(a3 + 384) != &v40[12] )
          goto LABEL_56;
      }
      FsRtlAddLargeMcbEntry(v40 + 19, Vbn, Lbn, v25);
    }
    else
    {
      NtfsAddDelayedAllocation(a1, a3, v12, v25, Lbn);
    }
    v22 = 0LL;
LABEL_56:
    v27 = v25 + v12;
    v127 = v25 + v12;
    v137 = (char *)(v25 + v12);
    v19 = v109 - v25;
    v109 = v19;
    v132 = v19;
    v41 = v110 + 1;
    v110 = v41;
    v129 = v41;
    v133 = ++v121;
    if ( v102 != (_BYTE)v22 )
      goto LABEL_63;
    v26 = SectorCount;
    v17 = v108;
    LODWORD(NtfsTierForFcb) = v111;
LABEL_58:
    v20 = a10;
    v21 = v128;
  }
  v41 = 128;
  v129 = 128;
LABEL_63:
  if ( (_BYTE)NextHoleToFill != (_BYTE)v22 )
  {
    v85 = NtfsGetNextHoleToFill(a1, a3, a4, v128, &Vbn, &v124, v22);
    LOBYTE(v22) = 0;
    if ( v85 )
    {
      if ( v41 >= 0x80 && *(_DWORD *)(a3 + 436) )
      {
        v86 = (1 << *(_BYTE *)(a3 + 446)) - 1;
        v87 = Vbn;
        if ( ((unsigned int)Vbn & v86) != 0 )
        {
          v88 = (char *)(Vbn & ~(unsigned __int64)v86);
          v137 = v88;
          if ( a9 )
          {
            NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v86, Vbn - 1, 0LL);
          }
          else
          {
            NtfsDeallocateClusters(a1, a2, a3, v88, Vbn - 1, (_QWORD *)(a3 + 456));
            *(_QWORD *)(a1 + 144) += &v88[-v87];
          }
          v87 = (LONGLONG)v88;
          Vbn = (LONGLONG)v88;
          LOBYTE(v22) = 0;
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
        v42 = 0;
        goto LABEL_66;
      }
LABEL_65:
      v42 = v99;
      goto LABEL_66;
    }
  }
  if ( a10 == (_BYTE)v22 )
    goto LABEL_65;
  v90 = v27 - a4;
  *a11 = v90;
  v42 = v90 != 0 ? v99 : 0;
LABEL_66:
  if ( v42 && (v121 > 1 || v103 != (_BYTE)v22) && v25 + Lbn < *(_QWORD *)(a2 + 288) )
    NtfsReadAheadCachedBitmap(a1, a2, v25 + Lbn);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(Buffer) = v42;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
      a1,
      Buffer);
  }
  return v42;
}
