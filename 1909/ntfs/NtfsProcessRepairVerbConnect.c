/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1C0219FB8
 * Callers:
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001AB50 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsQueryMftRecord @ 0x1C001B1D0 (NtfsQueryMftRecord.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BCF0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D6A4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00E9FE4 (NtfsPinMftRecord.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsRestartChangeValue @ 0x1C013C284 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C021F658 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C021F7A8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C021FB34 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairDeleteAttribute @ 0x1C021FB64 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C0221BD4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0222FFC (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02233F4 (NtfsRepairSetFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C0224B5C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C0227B30 (NtfsVerifyFileNameInIndex.c)
 */

void __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // r9d
  _QWORD *v8; // rdi
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int16 *v12; // rbx
  __int64 v13; // rsi
  int v14; // eax
  int v15; // esi
  unsigned int v16; // r9d
  __int64 v17; // rax
  _QWORD *v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  bool v23; // zf
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rdx
  unsigned int v27; // ecx
  unsigned int v28; // eax
  __int64 v29; // rsi
  int v30; // edx
  PVOID *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rbx
  __int16 *Scb; // rbx
  char v39; // al
  char v40; // cl
  char v41; // al
  __int64 v42; // rcx
  __int64 *v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // r8
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rsi
  int v49; // eax
  __int16 *v50; // rsi
  int v51; // eax
  __int64 v52; // rbx
  __int64 v53; // r8
  __int64 v54; // r8
  unsigned int v55; // esi
  LARGE_INTEGER v56; // rax
  int v57; // eax
  __int16 *v58; // rsi
  unsigned int v59; // ecx
  unsigned int v60; // eax
  __int64 v61; // rcx
  int v62; // eax
  char v63; // al
  PVOID v64; // rcx
  PVOID *v65; // [rsp+20h] [rbp-218h]
  char v66; // [rsp+70h] [rbp-1C8h]
  char v67; // [rsp+71h] [rbp-1C7h]
  char v68; // [rsp+72h] [rbp-1C6h]
  char v69; // [rsp+73h] [rbp-1C5h]
  char v70; // [rsp+74h] [rbp-1C4h]
  char v71; // [rsp+75h] [rbp-1C3h]
  char v72; // [rsp+76h] [rbp-1C2h]
  unsigned int v73; // [rsp+78h] [rbp-1C0h]
  int v74; // [rsp+78h] [rbp-1C0h]
  char v75; // [rsp+7Ch] [rbp-1BCh]
  char v76; // [rsp+7Dh] [rbp-1BBh]
  __int64 v77; // [rsp+80h] [rbp-1B8h] BYREF
  char v78; // [rsp+88h] [rbp-1B0h]
  char v79; // [rsp+89h] [rbp-1AFh]
  _WORD v80[7]; // [rsp+8Ah] [rbp-1AEh] BYREF
  unsigned int v81; // [rsp+98h] [rbp-1A0h] BYREF
  char v82; // [rsp+9Ch] [rbp-19Ch] BYREF
  char v83; // [rsp+9Dh] [rbp-19Bh] BYREF
  char v84; // [rsp+9Eh] [rbp-19Ah] BYREF
  bool v85; // [rsp+9Fh] [rbp-199h]
  char v86; // [rsp+A0h] [rbp-198h]
  unsigned int v87; // [rsp+A4h] [rbp-194h]
  int v88[2]; // [rsp+A8h] [rbp-190h]
  unsigned int v89; // [rsp+B0h] [rbp-188h]
  __int64 v90; // [rsp+B8h] [rbp-180h]
  _QWORD *v91; // [rsp+C0h] [rbp-178h]
  int v92; // [rsp+C8h] [rbp-170h] BYREF
  __int16 *v93; // [rsp+D0h] [rbp-168h]
  int v94[2]; // [rsp+D8h] [rbp-160h] BYREF
  __int16 v95; // [rsp+E0h] [rbp-158h]
  unsigned int v96; // [rsp+E4h] [rbp-154h]
  unsigned int v97; // [rsp+E8h] [rbp-150h]
  __int64 v98; // [rsp+F0h] [rbp-148h]
  int v99[2]; // [rsp+100h] [rbp-138h] BYREF
  PVOID v100; // [rsp+108h] [rbp-130h] BYREF
  char v101; // [rsp+110h] [rbp-128h]
  int v102[2]; // [rsp+118h] [rbp-120h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp-118h] BYREF
  unsigned int *v104; // [rsp+128h] [rbp-110h]
  unsigned int v105; // [rsp+130h] [rbp-108h]
  unsigned int v106; // [rsp+134h] [rbp-104h] BYREF
  unsigned int v107; // [rsp+138h] [rbp-100h]
  unsigned int v108; // [rsp+13Ch] [rbp-FCh]
  unsigned int v109; // [rsp+144h] [rbp-F4h]
  __int64 v110; // [rsp+148h] [rbp-F0h]
  __int64 v111; // [rsp+150h] [rbp-E8h]
  __int64 v112; // [rsp+158h] [rbp-E0h] BYREF
  __int64 v113; // [rsp+160h] [rbp-D8h]
  _QWORD v114[12]; // [rsp+170h] [rbp-C8h] BYREF
  __int64 v115; // [rsp+1D0h] [rbp-68h]
  __int64 v116; // [rsp+1D8h] [rbp-60h]
  __int64 v117; // [rsp+1E0h] [rbp-58h]
  __int64 v118; // [rsp+1E8h] [rbp-50h]
  PVOID *v119; // [rsp+1F0h] [rbp-48h]
  __int64 v120; // [rsp+1F8h] [rbp-40h]
  char v121; // [rsp+248h] [rbp+10h] BYREF
  char v122; // [rsp+258h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v118 = v6;
  v116 = v6;
  *(_QWORD *)v99 = *(_QWORD *)(v6 + 32);
  *(_QWORD *)v102 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v104 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v97 = *v104;
  v108 = v97;
  v8 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
  v91 = v8;
  *(_QWORD *)v88 = *(_QWORD *)(a1 + 96);
  v117 = *(_QWORD *)v88;
  Bcb = 0LL;
  *(_QWORD *)v94 = 0LL;
  v70 = 0;
  v9 = 0LL;
  *(_QWORD *)&v80[3] = 0LL;
  memset(v114, 0, 0x58uLL);
  v77 = 0LL;
  v93 = 0LL;
  v90 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v71 = 0;
  v66 = 0;
  v67 = 0;
  v69 = 0;
  v68 = 0;
  v76 = 0;
  v106 = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v112) = 2 * *(unsigned __int8 *)(v6 + 45);
    LOWORD(v112) = WORD1(v112);
    v113 = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      *(_QWORD *)v99,
      &v112,
      *(_QWORD *)v102,
      v97,
      *v8,
      v8[v97 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v104 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032213LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032213LL);
  }
  v10 = *(_QWORD *)v99;
  v11 = v90;
  if ( *(_QWORD *)v99 == v90 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032226LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032226LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 )
  {
    LOBYTE(v12) = 0;
LABEL_12:
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v10 = *(_QWORD *)v99;
    goto LABEL_13;
  }
  LOBYTE(v12) = 0;
  if ( *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
    goto LABEL_12;
LABEL_13:
  v85 = v10 == *(_QWORD *)v102;
  if ( v10 != *(_QWORD *)v102 && *(_QWORD *)v102 != v11 )
  {
    v76 = 1;
    v13 = *(_QWORD *)v88;
    v14 = NtfsTryOpenFcb(a1, *(__int64 *)v88, 13, &v77, *(_QWORD *)v102);
    v73 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != -1073741275 && v14 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 3032322LL);
        NtfsRaiseStatusInternal(a1, v73, 0, 0, 3032322LL);
      }
      goto LABEL_26;
    }
    v12 = (__int16 *)v77;
    if ( (*(_DWORD *)(v77 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v77, 0LL, 0LL);
    v15 = *((_DWORD *)v12 + 44) & 0x10000000;
    ExAcquirePushLockSharedEx(*((_QWORD *)v12 + 12) + 648LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)v12 + 7);
    ExReleasePushLockEx(*((_QWORD *)v12 + 12) + 648LL, 0LL);
    NtfsTeardownStructures(a1, v77, 0LL, 0, &v82);
    LOBYTE(v12) = 0;
    if ( !v82 )
      NtfsReleaseFcbEx(a1, v77, 0);
    v77 = 0LL;
    if ( v15 )
    {
      *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032310LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032310LL);
    }
    v9 = *(_QWORD *)&v80[3];
  }
  v13 = *(_QWORD *)v88;
LABEL_26:
  v81 = 0;
  while ( 1 )
  {
    v16 = *v104;
    if ( *v104 <= v81 )
      break;
    v72 = (char)v12;
    v17 = v16 - 1;
    v87 = v16 - 1;
    v18 = v91;
    v19 = v91[v17];
    *(_QWORD *)v94 = v19;
    if ( (_DWORD)v19 == 6
      || (v20 = *(_QWORD *)(v13 + 176)) != 0 && (_DWORD)v19 == *(_DWORD *)(*(_QWORD *)(v20 + 168) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C008E7F0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17706;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v18, v87, &v81);
      goto LABEL_205;
    }
    v115 = (unsigned __int64)(unsigned int)v19 << *(_BYTE *)(v13 + 492);
    v21 = v115;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), 0LL, 0);
    v71 = 1;
    v22 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL);
    v23 = v21 == v22;
    if ( v21 >= v22 )
      goto LABEL_198;
    if ( LOWORD(v94[1]) )
    {
      v23 = v21 == v22;
LABEL_198:
      if ( v23 )
      {
        LOBYTE(v12) = 0;
        if ( LOWORD(v94[1]) )
        {
          _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
          v9 = *(_QWORD *)&v80[3];
        }
      }
      else
      {
        LOBYTE(v12) = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17751;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_203:
      --*v104;
      goto LABEL_206;
    }
    LOBYTE(v12) = 0;
    NtfsQueryMftRecord(a1, v13, (int)v94);
    if ( (v101 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17781;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      goto LABEL_35;
    }
    if ( (v101 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C008E7F0, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17800;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_36;
    }
    if ( v95 != HIWORD(v94[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17817;
LABEL_46:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_36;
    }
    v24 = NtfsCreateFcb(a1, v13, 0LL, *(__int64 *)v94, 34, &v92);
    v25 = v24;
    *(_QWORD *)&v80[3] = v24;
    v69 = 1;
    v12 = *(__int16 **)v88;
    v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 48LL) + 168LL);
    if ( v24 == v26 || v24 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 56LL) + 168LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C008E7F0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17858;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v91, v87, &v81);
      LOBYTE(v12) = 0;
      goto LABEL_205;
    }
    NtfsReleaseFcbEx(a1, v26, 0);
    v71 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v25, 0LL, 0);
    v67 = 1;
    ExAcquirePushLockSharedEx(v12 + 324, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 28));
    ExReleasePushLockEx(v12 + 324, 0LL);
    LOBYTE(v12) = 0;
    v69 = 0;
    v27 = 0;
    v109 = 0;
    v9 = *(_QWORD *)&v80[3];
    while ( v27 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v27 + 40) == *(_QWORD *)&v80[3] )
      {
        v70 = 1;
        goto LABEL_55;
      }
      v109 = ++v27;
    }
    v70 = 0;
LABEL_55:
    if ( a1 )
    {
      v28 = 0;
      v105 = 0;
      while ( v28 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v28 + 40) == v9 )
          *(_QWORD *)(a1 + 8LL * v28 + 40) = 0LL;
        v105 = ++v28;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v9 + 4) |= 0x400000u;
    v29 = *(_QWORD *)v88;
    NtfsPinMftRecord(a1, *(__int64 *)v88, v94, 0, &Bcb, &v100, 0LL);
    v30 = *(_DWORD *)(v9 + 4);
    if ( (v30 & 1) != 0 || (v92 & 2) != 0 || (*((_BYTE *)v100 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17938;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_35:
      *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_36:
      v9 = *(_QWORD *)&v80[3];
      goto LABEL_203;
    }
    if ( *((_WORD *)v100 + 8) != HIWORD(v94[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17955;
      goto LABEL_46;
    }
    if ( (v30 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C008E7F0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17969;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      goto LABEL_68;
    }
    if ( (v30 & 4) != 0 && (v92 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C008E7F0 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17985;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
LABEL_68:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v91, v87, &v81);
LABEL_205:
      v9 = *(_QWORD *)&v80[3];
      goto LABEL_206;
    }
    if ( *(_QWORD *)v102 != v11 )
      goto LABEL_135;
    v31 = (PVOID *)v11;
    v119 = (PVOID *)v11;
    v78 = 0;
    LOBYTE(v29) = 0;
    v89 = v29;
    v79 = 0;
    v75 = 0;
    memset(v114, 0, 0x58uLL);
    while ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v114) )
    {
      LOBYTE(v29) = 0;
      v34 = v114[0];
      v90 = v114[0];
      v110 = v114[0];
      if ( *(_BYTE *)(v114[0] + 8LL) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3032707, v33, (int *)(v9 + 8), v9, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v90, (_LIST_ENTRY *)0x145002E4683LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3032707LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, *(int *)&v80[3], 3032707LL);
      }
      v35 = v114[0] + *(unsigned __int16 *)(v114[0] + 20LL);
      v98 = v35;
      v111 = v35;
      if ( *(_QWORD *)v35 == v11 )
      {
        v76 = 1;
        goto LABEL_98;
      }
      if ( *(PVOID **)v35 == v31 )
      {
        LOBYTE(v29) = v78;
      }
      else
      {
        v65 = *(PVOID **)v35;
        v36 = NtfsTryOpenFcb(a1, *(__int64 *)v88, 13, &v77);
        v73 = v36;
        if ( v36 < 0 )
        {
          if ( v36 != -1073741275 && v36 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v36, 3032819LL);
            NtfsRaiseStatusInternal(a1, v73, 0, 0, 3032819LL);
          }
          v34 = v90;
          v35 = v98;
        }
        else
        {
          v37 = v77;
          v98 = v77;
          if ( (*(_DWORD *)(v77 + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v77, 0LL, 0LL);
          LODWORD(v29) = *(_DWORD *)(v37 + 176) >> 28;
          LOBYTE(v29) = (*(_DWORD *)(v37 + 176) & 0x10000000) != 0;
          if ( (*(_DWORD *)(v37 + 176) & 0x10000000) != 0 )
          {
            Scb = NtfsCreateScb(a1, v37, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v93 = Scb;
            NtfsAcquireSharedFcb(a1, *((_QWORD *)Scb + 21), (__int64)Scb, 0);
            v39 = NtfsVerifyFileNameInIndex(a1);
            v40 = v72;
            if ( v39 )
              v40 = 1;
            v72 = v40;
            NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 21), 0);
            v66 = 0;
            v37 = v98;
          }
          ExAcquirePushLockSharedEx(*(_QWORD *)(v37 + 96) + 648LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v37 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v37 + 96) + 648LL, 0LL);
          NtfsTeardownStructures(a1, v77, 0LL, 0, &v83);
          if ( !v83 )
            NtfsReleaseFcbEx(a1, v77, 0);
          v77 = 0LL;
          v9 = *(_QWORD *)&v80[3];
          v34 = v110;
          v35 = v111;
        }
        v31 = *(PVOID **)v35;
        v119 = *(PVOID **)v35;
        v78 = v29;
      }
      if ( (_BYTE)v29 )
      {
LABEL_98:
        if ( !v72 )
          goto LABEL_103;
        v41 = *(_BYTE *)(v35 + 65);
        LODWORD(v29) = (unsigned __int8)v89;
        if ( (v41 & 2) != 0 )
          LODWORD(v29) = 1;
        v89 = v29;
        v79 = v29;
        if ( (v41 & 1) != 0 )
          v75 = 1;
      }
      else
      {
LABEL_103:
        NtfsRepairDeleteAttribute(a1, v9, 0, (unsigned int)v114, (_DWORD)v65, v34, a2, a3);
        NtfsCleanupAttributeContext(v42, v114);
        memset(v114, 0, 0x58uLL);
        v72 = 0;
        v75 = 0;
        LOBYTE(v29) = 0;
        v89 = v29;
        v79 = 0;
      }
    }
    NtfsCleanupAttributeContext(v32, v114);
    LOBYTE(v12) = 0;
    v68 = 0;
    if ( (_BYTE)v29 != v75 )
    {
      memset(v114, 0, 0x58uLL);
      do
      {
        if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v114) )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags && v73 )
            NtfsStatusTraceAndDebugInternal(a1, v73, 3032912LL);
          NtfsRaiseStatusInternal(a1, v73, 0, 0, 3032912LL);
        }
        v98 = v114[0];
        v110 = v114[0];
        v43 = (__int64 *)(v114[0] + *(unsigned __int16 *)(v114[0] + 20LL));
        v111 = (__int64)v43;
      }
      while ( (!(_BYTE)v29 || (*((_BYTE *)v43 + 65) & 2) == 0) && (!v75 || (*((_BYTE *)v43 + 65) & 1) == 0) );
      v44 = *v43;
      v120 = v44;
      v100 = (PVOID)v114[1];
      if ( v114[6] )
        v45 = *(unsigned int *)(v114[4] + 16LL);
      else
        v45 = *(unsigned int *)(v9 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
        (LARGE_INTEGER)(v45 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v9 + 96) + 360LL),
        (PVOID *)&v114[2]);
      NtfsRepairSetFileNameFlags(a1, v9, (_DWORD)v100, v98, (__int64)v114, a3, 0);
      NtfsCleanupAttributeContext(v46, v114);
      v68 = 0;
      if ( v44 == v11 )
      {
        LOBYTE(v12) = 0;
      }
      else
      {
        v47 = NtfsTryOpenFcb(a1, *(__int64 *)v88, 12, &v77, v44);
        v73 = v47;
        if ( v47 == -1073741275 || v47 == -1073741807 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v47, 3032961LL);
          NtfsRaiseStatusInternal(a1, v73, 0, 0, 3032961LL);
        }
        if ( v47 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v47, 3032971LL);
          NtfsRaiseStatusInternal(a1, v73, 0, 0, 3032971LL);
        }
        v48 = v77;
        v12 = NtfsCreateScb(a1, v77, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v93 = v12;
        NtfsAcquireExclusiveScbEx(a1, (__int64)v12, 0);
        NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v80);
        NtfsReleaseFcbEx(a1, *((_QWORD *)v12 + 21), 0);
        LOBYTE(v12) = 0;
        v66 = 0;
        ExAcquirePushLockSharedEx(*(_QWORD *)(v48 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v48 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v48 + 96) + 648LL, 0LL);
        NtfsTeardownStructures(a1, v77, 0LL, 0, &v84);
        if ( !v84 )
          NtfsReleaseFcbEx(a1, v77, 0);
        v77 = 0LL;
        v9 = *(_QWORD *)&v80[3];
      }
    }
    v29 = *(_QWORD *)v88;
LABEL_135:
    if ( v85 || v76 )
    {
      memset(v114, 0, 0x58uLL);
      v68 = 1;
      v86 = 0;
      while ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v114) )
      {
        v52 = v114[0];
        v110 = v114[0];
        v100 = (PVOID)v114[1];
        if ( *(_BYTE *)(v114[0] + 8LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3033068, 0LL, (int *)(v9 + 8), v9, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v52, (_LIST_ENTRY *)0x112002E47ECLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3033068LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, *(int *)&v80[3], 3033068LL);
        }
        v53 = *(unsigned __int16 *)(v114[0] + 20LL);
        v111 = v114[0] + v53;
        if ( *(_QWORD *)(v114[0] + v53) == *(_QWORD *)v102 )
        {
          if ( v76 )
          {
            LODWORD(v90) = LODWORD(v114[0]) - LODWORD(v114[1]);
            v89 = v53;
            if ( v114[6] )
              v54 = *(unsigned int *)(v114[4] + 16LL);
            else
              v54 = *(unsigned int *)(v9 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
              (LARGE_INTEGER)(v54 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL)),
              *(_DWORD *)(*(_QWORD *)(v9 + 96) + 360LL),
              (PVOID *)&v114[2]);
            v55 = v90;
            v56 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v88 + 48LL),
                    (void *)v114[2],
                    7,
                    (__int64 *)v99,
                    8,
                    7,
                    (__int64 *)v102,
                    8,
                    v115,
                    v90,
                    v89,
                    *(_DWORD *)(*(_QWORD *)v88 + 360LL));
            *((LARGE_INTEGER *)v100 + 1) = v56;
            NtfsRestartChangeValue((__int64)v100, v55, v89, v99, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( !v77 )
          {
            v57 = NtfsTryOpenFcb(a1, *(__int64 *)v88, 12, &v77, *(_QWORD *)v99);
            v73 = v57;
            if ( v57 == -1073741275 || v57 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033134LL);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033134LL);
            }
            if ( v57 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v57, 3033144LL);
              NtfsRaiseStatusInternal(a1, v73, 0, 0, 3033144LL);
            }
            v93 = NtfsCreateScb(a1, v77, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          }
          v58 = v93;
          NtfsAcquireExclusiveScbEx(a1, (__int64)v93, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v80);
          NtfsReleaseFcbEx(a1, *((_QWORD *)v58 + 21), 0);
          LOBYTE(v12) = 0;
          v66 = 0;
          if ( LOBYTE(v80[0]) )
          {
            *(_QWORD *)(a2 + 112) |= 0x400000040uLL;
            goto LABEL_184;
          }
        }
        LOBYTE(v12) = 1;
        v86 = 1;
      }
      if ( !(_BYTE)v12 )
      {
        *(_QWORD *)(a2 + 112) |= 0x800000040uLL;
        NtfsRepairDeferRedirectFRNArray(v91, v87, &v81);
        LOBYTE(v12) = 0;
        goto LABEL_206;
      }
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      LOBYTE(v12) = 0;
      goto LABEL_203;
    }
    if ( v72 )
    {
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      goto LABEL_203;
    }
    if ( !v77 )
    {
      v49 = NtfsTryOpenFcb(a1, v29, 12, &v77, *(_QWORD *)v99);
      v74 = v49;
      if ( v49 == -1073741275 || v49 == -1073741807 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033306LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033306LL);
      }
      if ( v49 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v49, 3033316LL);
        NtfsRaiseStatusInternal(a1, v74, 0, 0, 3033316LL);
      }
      if ( (*(_DWORD *)(v77 + 176) & 0x10000000) == 0 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033325LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033325LL);
      }
      v93 = NtfsCreateScb(a1, v77, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    }
    v50 = v93;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v93, 0);
    v66 = 1;
    v51 = NtfsRepairRecoverOrphanFile(a1, v9, (__int64)v50, &v106, a3, a2);
    v73 = v51;
    if ( v51 != 1073743879 )
    {
      if ( v51 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v51, 3033371LL);
        NtfsRaiseStatusInternal(a1, v73, 0, 0, 3033371LL);
      }
      NtfsReleaseFcbEx(a1, *((_QWORD *)v93 + 21), 0);
      v66 = 0;
      goto LABEL_203;
    }
LABEL_184:
    NtfsRepairDeferRedirectFRNArray(v91, v87, &v81);
LABEL_206:
    if ( v66 != (_BYTE)v12 )
    {
      NtfsReleaseFcbEx(a1, *((_QWORD *)v93 + 21), 0);
      v66 = (char)v12;
    }
    v12 = (__int16 *)v77;
    if ( v77 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v77 + 96) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)v12 + 7);
      ExReleasePushLockEx(*((_QWORD *)v12 + 12) + 648LL, 0LL);
      NtfsTeardownStructures(a1, v77, 0LL, 0, &v121);
      v12 = 0LL;
      if ( !v121 )
        NtfsReleaseFcbEx(a1, v77, 0);
      v77 = 0LL;
      v9 = *(_QWORD *)&v80[3];
    }
    if ( v9 )
    {
      if ( v69 != (_BYTE)v12 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 648LL, 0LL);
        v69 = (char)v12;
        v9 = *(_QWORD *)&v80[3];
      }
      if ( v67 != (_BYTE)v12 )
      {
        if ( v70 != (_BYTE)v12 )
        {
          v59 = (unsigned int)v12;
          v107 = (unsigned int)v12;
          while ( v59 < 2 )
          {
            if ( *(__int16 **)(a1 + 8LL * v59 + 40) != v12 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v107 = ++v59;
          }
          v60 = (unsigned int)v12;
          v96 = (unsigned int)v12;
          while ( v60 < 2 )
          {
            v61 = *(_QWORD *)(a1 + 8LL * v60 + 40);
            if ( !v61 || v61 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v60 + 40) = v9;
              break;
            }
            v96 = ++v60;
          }
          v70 = (char)v12;
        }
        if ( v67 != (_BYTE)v12 )
        {
          v62 = *(_DWORD *)(v9 + 8);
          if ( (!v62 || v62 == 6) && *(_WORD *)(v9 + 12) == (_WORD)v12 )
          {
            NtfsReleaseFcbWithPaging(a1, v9);
            v67 = (char)v12;
          }
        }
      }
      if ( !v67 || (v92 & 1) != 0 || *(_DWORD *)(v9 + 24) )
      {
        v12 = 0LL;
      }
      else
      {
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v122);
        v63 = v67;
        v12 = 0LL;
        if ( v122 )
          v63 = 0;
        v67 = v63;
      }
      if ( v67 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v67 = 0;
      }
    }
    v64 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = v12;
    }
    if ( v68 != (_BYTE)v12 )
    {
      NtfsCleanupAttributeContext((__int64)v64, v114);
      v68 = (char)v12;
    }
    v13 = *(_QWORD *)v88;
    if ( v71 != (_BYTE)v12 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 48LL) + 168LL), 0);
      v71 = (char)v12;
    }
  }
  if ( v16 )
  {
    NtfsReduceFRNArray(v118, v91, v97);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v104 = v97;
  }
}
