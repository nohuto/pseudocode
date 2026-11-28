/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1C01E8C00
 * Callers:
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0002DD8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsQueryMftRecord @ 0x1C001EF00 (NtfsQueryMftRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0049898 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     NtfsRestartChangeValue @ 0x1C013B540 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C01EE09C (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EE1E8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01EE558 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EE588 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01F1AD0 (NtfsRepairSetFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01F3198 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01F60C4 (NtfsVerifyFileNameInIndex.c)
 */

__int64 __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // edx
  unsigned int *v8; // rdi
  int v9; // r9d
  _QWORD *v10; // r8
  __int64 v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int16 *v14; // rbx
  __int64 v15; // rsi
  int v16; // eax
  int v17; // esi
  unsigned int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rdx
  unsigned int v28; // ecx
  unsigned int v29; // eax
  __int64 v30; // rsi
  int v31; // edx
  PVOID *v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rbx
  __int16 *Scb; // rbx
  char v40; // al
  char v41; // cl
  char v42; // al
  __int64 v43; // rcx
  __int64 *v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // r8
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rsi
  int v50; // eax
  __int16 *v51; // rsi
  int v52; // eax
  __int64 v53; // rbx
  __int64 v54; // r8
  __int64 v55; // r8
  unsigned int v56; // esi
  LARGE_INTEGER v57; // rax
  int v58; // eax
  __int16 *v59; // rsi
  unsigned int v60; // ecx
  unsigned int v61; // eax
  __int64 v62; // rcx
  int v63; // eax
  char v64; // al
  PVOID v65; // rcx
  __int64 result; // rax
  PVOID *v67; // [rsp+20h] [rbp-218h]
  char v68; // [rsp+70h] [rbp-1C8h]
  char v69; // [rsp+71h] [rbp-1C7h]
  char v70; // [rsp+72h] [rbp-1C6h]
  char v71; // [rsp+73h] [rbp-1C5h]
  char v72; // [rsp+74h] [rbp-1C4h]
  char v73; // [rsp+75h] [rbp-1C3h]
  char v74; // [rsp+76h] [rbp-1C2h]
  unsigned int v75; // [rsp+78h] [rbp-1C0h]
  int v76; // [rsp+78h] [rbp-1C0h]
  char v77; // [rsp+7Ch] [rbp-1BCh]
  char v78; // [rsp+7Dh] [rbp-1BBh]
  __int64 v79; // [rsp+80h] [rbp-1B8h] BYREF
  char v80; // [rsp+88h] [rbp-1B0h]
  char v81; // [rsp+89h] [rbp-1AFh]
  _WORD v82[7]; // [rsp+8Ah] [rbp-1AEh] BYREF
  unsigned int v83; // [rsp+98h] [rbp-1A0h] BYREF
  char v84; // [rsp+9Ch] [rbp-19Ch] BYREF
  char v85; // [rsp+9Dh] [rbp-19Bh] BYREF
  char v86; // [rsp+9Eh] [rbp-19Ah] BYREF
  bool v87; // [rsp+9Fh] [rbp-199h]
  char v88; // [rsp+A0h] [rbp-198h]
  unsigned int v89; // [rsp+A4h] [rbp-194h]
  int v90[2]; // [rsp+A8h] [rbp-190h]
  unsigned int v91; // [rsp+B0h] [rbp-188h]
  __int64 v92; // [rsp+B8h] [rbp-180h]
  __int64 v93; // [rsp+C0h] [rbp-178h]
  int v94; // [rsp+C8h] [rbp-170h] BYREF
  __int16 *v95; // [rsp+D0h] [rbp-168h]
  __int16 v96; // [rsp+DCh] [rbp-15Ch]
  unsigned int v97; // [rsp+E0h] [rbp-158h]
  int v98[2]; // [rsp+E8h] [rbp-150h] BYREF
  __int64 v99; // [rsp+F0h] [rbp-148h]
  int v100[2]; // [rsp+F8h] [rbp-140h] BYREF
  PVOID v101; // [rsp+100h] [rbp-138h] BYREF
  char v102; // [rsp+108h] [rbp-130h]
  unsigned int v103; // [rsp+10Ch] [rbp-12Ch]
  int v104[2]; // [rsp+110h] [rbp-128h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp-120h] BYREF
  unsigned int v106; // [rsp+120h] [rbp-118h] BYREF
  unsigned int v107; // [rsp+124h] [rbp-114h]
  int v108; // [rsp+128h] [rbp-110h]
  unsigned int v109; // [rsp+130h] [rbp-108h]
  unsigned int v110; // [rsp+134h] [rbp-104h]
  __int64 v111; // [rsp+138h] [rbp-100h]
  __int64 v112; // [rsp+140h] [rbp-F8h]
  unsigned int *v113; // [rsp+148h] [rbp-F0h]
  __int64 v114; // [rsp+150h] [rbp-E8h]
  _QWORD v115[12]; // [rsp+160h] [rbp-D8h] BYREF
  __int64 v116; // [rsp+1C0h] [rbp-78h]
  __int64 v117; // [rsp+1C8h] [rbp-70h]
  __int64 v118; // [rsp+1D0h] [rbp-68h]
  __int64 v119; // [rsp+1D8h] [rbp-60h]
  __int16 v120; // [rsp+1E0h] [rbp-58h] BYREF
  __int16 v121; // [rsp+1E2h] [rbp-56h]
  __int64 v122; // [rsp+1E8h] [rbp-50h]
  PVOID *v123; // [rsp+1F0h] [rbp-48h]
  __int64 v124; // [rsp+1F8h] [rbp-40h]
  char v125; // [rsp+248h] [rbp+10h] BYREF
  char v126; // [rsp+258h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v119 = v6;
  v117 = v6;
  *(_QWORD *)v100 = *(_QWORD *)(v6 + 32);
  *(_QWORD *)v104 = *(_QWORD *)(2 * (unsigned int)*(unsigned __int8 *)(v6 + 45) + 14 + v6 + 32);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v8 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v113 = v8;
  v9 = *v8;
  v103 = v9;
  v108 = v9;
  v93 = (unsigned int)(2 * v7 + 26) + v6 + 32;
  *(_QWORD *)v90 = *(_QWORD *)(a1 + 64);
  v118 = *(_QWORD *)v90;
  Bcb = 0LL;
  v72 = 0;
  v11 = 0LL;
  *(_QWORD *)&v82[3] = 0LL;
  v79 = 0LL;
  v95 = 0LL;
  v92 = 0LL;
  v73 = 0;
  v68 = 0;
  v69 = 0;
  v71 = 0;
  v70 = 0;
  v78 = 0;
  v106 = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v121 = 2 * *(unsigned __int8 *)(v6 + 45);
    v120 = v121;
    v122 = v6 + 46;
    v10 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      *(_QWORD *)v100,
      &v120,
      *(_QWORD *)v104,
      v9,
      *v10,
      v10[v9 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v8 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032158LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032158LL);
  }
  v12 = *(_QWORD *)v100;
  v13 = v92;
  if ( *(_QWORD *)v100 == v92 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032171LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032171LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 )
  {
    LOBYTE(v14) = 0;
LABEL_12:
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = *(_QWORD *)v100;
    goto LABEL_13;
  }
  LOBYTE(v14) = 0;
  if ( *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
    goto LABEL_12;
LABEL_13:
  v87 = v12 == *(_QWORD *)v104;
  if ( v12 != *(_QWORD *)v104 && *(_QWORD *)v104 != v13 )
  {
    v78 = 1;
    v15 = *(_QWORD *)v90;
    v16 = NtfsTryOpenFcb(a1, *(__int64 *)v90, 13, &v79, *(_QWORD *)v104);
    v75 = v16;
    if ( v16 < 0 )
    {
      if ( v16 != -1073741275 && v16 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 3032267LL);
        NtfsRaiseStatusInternal(a1, v75, 0, 0, 3032267LL);
      }
      goto LABEL_26;
    }
    v14 = (__int16 *)v79;
    if ( (*(_DWORD *)(v79 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v79, 0LL, 0LL);
    v17 = *((_DWORD *)v14 + 40) & 0x10000000;
    ExAcquirePushLockSharedEx(*((_QWORD *)v14 + 11) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)v14 + 7);
    ExReleasePushLockEx(*((_QWORD *)v14 + 11) + 640LL, 0LL);
    NtfsTeardownStructures(a1, v79, 0LL, 0, &v84);
    LOBYTE(v14) = 0;
    if ( !v84 )
      NtfsReleaseFcbEx(a1, v79, 0);
    v79 = 0LL;
    if ( v17 )
    {
      *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032255LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032255LL);
    }
    v11 = *(_QWORD *)&v82[3];
  }
  v15 = *(_QWORD *)v90;
LABEL_26:
  v83 = 0;
  while ( 1 )
  {
    v18 = *v113;
    if ( *v113 <= v83 )
      break;
    v74 = (char)v14;
    v89 = v18 - 1;
    v19 = v93;
    v20 = *(_QWORD *)(v93 + 8LL * (v18 - 1));
    *(_QWORD *)v98 = v20;
    if ( (_DWORD)v20 == 6
      || (v21 = *(_QWORD *)(v15 + 168)) != 0 && (_DWORD)v20 == *(_DWORD *)(*(_QWORD *)(v21 + 168) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0086810 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17651;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v19, v89, &v83);
      goto LABEL_205;
    }
    v116 = (unsigned __int64)(unsigned int)v20 << *(_BYTE *)(v15 + 484);
    v22 = v116;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v15 + 48) + 168LL), 0LL, 0);
    v73 = 1;
    v23 = *(_QWORD *)(*(_QWORD *)(v15 + 48) + 32LL);
    v24 = v22 == v23;
    if ( v22 >= v23 )
      goto LABEL_198;
    if ( LOWORD(v98[1]) )
    {
      v24 = v22 == v23;
LABEL_198:
      if ( v24 )
      {
        LOBYTE(v14) = 0;
        if ( LOWORD(v98[1]) )
        {
          _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
          v11 = *(_QWORD *)&v82[3];
        }
      }
      else
      {
        LOBYTE(v14) = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17696;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_203:
      --*v113;
      goto LABEL_206;
    }
    LOBYTE(v14) = 0;
    NtfsQueryMftRecord(a1, v15, (int)v98);
    if ( (v102 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17726;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      goto LABEL_35;
    }
    if ( (v102 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C0086810, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17745;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_36;
    }
    if ( v96 != HIWORD(v98[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17762;
LABEL_46:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_36;
    }
    v25 = NtfsCreateFcb(a1, v15, 0LL, *(__int64 *)v98, 34, &v94);
    v26 = v25;
    v114 = v25;
    *(_QWORD *)&v82[3] = v25;
    v71 = 1;
    v14 = *(__int16 **)v90;
    v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 48LL) + 168LL);
    if ( v25 == v27 || v25 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 56LL) + 168LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0086810 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17803;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v93, v89, &v83);
      LOBYTE(v14) = 0;
      goto LABEL_205;
    }
    NtfsReleaseFcbEx(a1, v27, 0);
    v73 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v26, 0LL, 0);
    v69 = 1;
    ExAcquirePushLockSharedEx(v14 + 320, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 28));
    ExReleasePushLockEx(v14 + 320, 0LL);
    LOBYTE(v14) = 0;
    v71 = 0;
    v28 = 0;
    v109 = 0;
    v11 = *(_QWORD *)&v82[3];
    while ( v28 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v28 + 40) == *(_QWORD *)&v82[3] )
      {
        v72 = 1;
        goto LABEL_55;
      }
      v109 = ++v28;
    }
    v72 = 0;
LABEL_55:
    if ( a1 )
    {
      v29 = 0;
      v110 = 0;
      while ( v29 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v29 + 40) == v11 )
          *(_QWORD *)(a1 + 8LL * v29 + 40) = 0LL;
        v110 = ++v29;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v11 + 4) |= 0x400000u;
    v30 = *(_QWORD *)v90;
    NtfsPinMftRecord(a1, *(__int64 *)v90, v98, 0, &Bcb, &v101, 0LL);
    v31 = *(_DWORD *)(v11 + 4);
    if ( (v31 & 1) != 0 || (v94 & 2) != 0 || (*((_BYTE *)v101 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17883;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_35:
      *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_36:
      v11 = *(_QWORD *)&v82[3];
      goto LABEL_203;
    }
    if ( *((_WORD *)v101 + 8) != HIWORD(v98[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17900;
      goto LABEL_46;
    }
    if ( (v31 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0086810 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17914;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      goto LABEL_68;
    }
    if ( (v31 & 4) != 0 && (v94 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0086810 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17930;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
LABEL_68:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v93, v89, &v83);
LABEL_205:
      v11 = *(_QWORD *)&v82[3];
      goto LABEL_206;
    }
    if ( *(_QWORD *)v104 != v13 )
      goto LABEL_135;
    v32 = (PVOID *)v13;
    v123 = (PVOID *)v13;
    v80 = 0;
    LOBYTE(v30) = 0;
    v91 = v30;
    v81 = 0;
    v77 = 0;
    memset(v115, 0, 0x58uLL);
    while ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0x30u, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v115) )
    {
      LOBYTE(v30) = 0;
      v35 = v115[0];
      v92 = v115[0];
      v111 = v115[0];
      if ( *(_BYTE *)(v115[0] + 8LL) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3032652, v34, (int *)(v11 + 8), v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v92, (_LIST_ENTRY *)0x145002E464CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3032652LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, *(int *)&v82[3], 3032652LL);
      }
      v36 = v115[0] + *(unsigned __int16 *)(v115[0] + 20LL);
      v99 = v36;
      v112 = v36;
      if ( *(_QWORD *)v36 == v13 )
      {
        v78 = 1;
        goto LABEL_98;
      }
      if ( *(PVOID **)v36 == v32 )
      {
        LOBYTE(v30) = v80;
      }
      else
      {
        v67 = *(PVOID **)v36;
        v37 = NtfsTryOpenFcb(a1, *(__int64 *)v90, 13, &v79);
        v75 = v37;
        if ( v37 < 0 )
        {
          if ( v37 != -1073741275 && v37 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v37, 3032764LL);
            NtfsRaiseStatusInternal(a1, v75, 0, 0, 3032764LL);
          }
          v35 = v92;
          v36 = v99;
        }
        else
        {
          v38 = v79;
          v99 = v79;
          if ( (*(_DWORD *)(v79 + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v79, 0LL, 0LL);
          LODWORD(v30) = *(_DWORD *)(v38 + 160) >> 28;
          LOBYTE(v30) = (*(_DWORD *)(v38 + 160) & 0x10000000) != 0;
          if ( (*(_DWORD *)(v38 + 160) & 0x10000000) != 0 )
          {
            Scb = NtfsCreateScb(a1, v38, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v95 = Scb;
            NtfsAcquireSharedFcb(a1, *((_QWORD *)Scb + 21), (__int64)Scb, 0);
            v40 = NtfsVerifyFileNameInIndex(a1);
            v41 = v74;
            if ( v40 )
              v41 = 1;
            v74 = v41;
            NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 21), 0);
            v68 = 0;
            v38 = v99;
          }
          ExAcquirePushLockSharedEx(*(_QWORD *)(v38 + 88) + 640LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v38 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v38 + 88) + 640LL, 0LL);
          NtfsTeardownStructures(a1, v79, 0LL, 0, &v85);
          if ( !v85 )
            NtfsReleaseFcbEx(a1, v79, 0);
          v79 = 0LL;
          v11 = *(_QWORD *)&v82[3];
          v35 = v111;
          v36 = v112;
        }
        v32 = *(PVOID **)v36;
        v123 = *(PVOID **)v36;
        v80 = v30;
      }
      if ( (_BYTE)v30 )
      {
LABEL_98:
        if ( !v74 )
          goto LABEL_103;
        v42 = *(_BYTE *)(v36 + 65);
        LODWORD(v30) = (unsigned __int8)v91;
        if ( (v42 & 2) != 0 )
          LODWORD(v30) = 1;
        v91 = v30;
        v81 = v30;
        if ( (v42 & 1) != 0 )
          v77 = 1;
      }
      else
      {
LABEL_103:
        NtfsRepairDeleteAttribute(a1, v11, 0, (unsigned int)v115, (_DWORD)v67, v35, a2, a3);
        NtfsCleanupAttributeContext(v43, v115);
        memset(v115, 0, 0x58uLL);
        v74 = 0;
        v77 = 0;
        LOBYTE(v30) = 0;
        v91 = v30;
        v81 = 0;
      }
    }
    NtfsCleanupAttributeContext(v33, v115);
    LOBYTE(v14) = 0;
    v70 = 0;
    if ( (_BYTE)v30 != v77 )
    {
      memset(v115, 0, 0x58uLL);
      do
      {
        if ( !NtfsLookupInFileRecord(
                a1,
                v11,
                (_DWORD *)(v11 + 8),
                0x30u,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                0,
                (__int64)v115) )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags && v75 )
            NtfsStatusTraceAndDebugInternal(a1, v75, 3032857LL);
          NtfsRaiseStatusInternal(a1, v75, 0, 0, 3032857LL);
        }
        v99 = v115[0];
        v111 = v115[0];
        v44 = (__int64 *)(v115[0] + *(unsigned __int16 *)(v115[0] + 20LL));
        v112 = (__int64)v44;
      }
      while ( (!(_BYTE)v30 || (*((_BYTE *)v44 + 65) & 2) == 0) && (!v77 || (*((_BYTE *)v44 + 65) & 1) == 0) );
      v45 = *v44;
      v124 = v45;
      v101 = (PVOID)v115[1];
      if ( v115[6] )
        v46 = *(unsigned int *)(v115[4] + 16LL);
      else
        v46 = *(unsigned int *)(v11 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v114 + 88) + 48LL),
        (LARGE_INTEGER)(v46 << *(_BYTE *)(*(_QWORD *)(v114 + 88) + 484LL)),
        *(_DWORD *)(*(_QWORD *)(v114 + 88) + 352LL),
        (PVOID *)&v115[2]);
      NtfsRepairSetFileNameFlags(a1, v11, (_DWORD)v101, v99, (__int64)v115, a3, 0);
      NtfsCleanupAttributeContext(v47, v115);
      v70 = 0;
      if ( v45 == v13 )
      {
        LOBYTE(v14) = 0;
      }
      else
      {
        v48 = NtfsTryOpenFcb(a1, *(__int64 *)v90, 12, &v79, v45);
        v75 = v48;
        if ( v48 == -1073741275 || v48 == -1073741807 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v48, 3032906LL);
          NtfsRaiseStatusInternal(a1, v75, 0, 0, 3032906LL);
        }
        if ( v48 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v48, 3032916LL);
          NtfsRaiseStatusInternal(a1, v75, 0, 0, 3032916LL);
        }
        v49 = v79;
        v14 = NtfsCreateScb(a1, v79, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v95 = v14;
        NtfsAcquireExclusiveScbEx(a1, (__int64)v14, 0);
        NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v82);
        NtfsReleaseFcbEx(a1, *((_QWORD *)v14 + 21), 0);
        LOBYTE(v14) = 0;
        v68 = 0;
        ExAcquirePushLockSharedEx(*(_QWORD *)(v49 + 88) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v49 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v49 + 88) + 640LL, 0LL);
        NtfsTeardownStructures(a1, v79, 0LL, 0, &v86);
        if ( !v86 )
          NtfsReleaseFcbEx(a1, v79, 0);
        v79 = 0LL;
        v11 = *(_QWORD *)&v82[3];
      }
    }
    v30 = *(_QWORD *)v90;
LABEL_135:
    if ( v87 || v78 )
    {
      memset(v115, 0, 0x58uLL);
      v70 = 1;
      v88 = 0;
      while ( NtfsLookupInFileRecord(
                a1,
                v11,
                (_DWORD *)(v11 + 8),
                0x30u,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                0,
                (__int64)v115) )
      {
        v53 = v115[0];
        v111 = v115[0];
        v101 = (PVOID)v115[1];
        if ( *(_BYTE *)(v115[0] + 8LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3033013, 0LL, (int *)(v11 + 8), v11, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v53, (_LIST_ENTRY *)0x112002E47B5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3033013LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, *(int *)&v82[3], 3033013LL);
        }
        v54 = *(unsigned __int16 *)(v115[0] + 20LL);
        v112 = v115[0] + v54;
        if ( *(_QWORD *)(v115[0] + v54) == *(_QWORD *)v104 )
        {
          if ( v78 )
          {
            LODWORD(v92) = LODWORD(v115[0]) - LODWORD(v115[1]);
            v91 = v54;
            if ( v115[6] )
              v55 = *(unsigned int *)(v115[4] + 16LL);
            else
              v55 = *(unsigned int *)(v11 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v114 + 88) + 48LL),
              (LARGE_INTEGER)(v55 << *(_BYTE *)(*(_QWORD *)(v114 + 88) + 484LL)),
              *(_DWORD *)(*(_QWORD *)(v114 + 88) + 352LL),
              (PVOID *)&v115[2]);
            v56 = v92;
            v57 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v90 + 48LL),
                    (void *)v115[2],
                    7,
                    (__int64 *)v100,
                    8,
                    7,
                    (__int64 *)v104,
                    8,
                    v116,
                    v92,
                    v91,
                    *(_DWORD *)(*(_QWORD *)v90 + 352LL));
            *((LARGE_INTEGER *)v101 + 1) = v57;
            NtfsRestartChangeValue((__int64)v101, v56, v91, v100, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( !v79 )
          {
            v58 = NtfsTryOpenFcb(a1, *(__int64 *)v90, 12, &v79, *(_QWORD *)v100);
            v75 = v58;
            if ( v58 == -1073741275 || v58 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033079LL);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033079LL);
            }
            if ( v58 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v58, 3033089LL);
              NtfsRaiseStatusInternal(a1, v75, 0, 0, 3033089LL);
            }
            v95 = NtfsCreateScb(a1, v79, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          }
          v59 = v95;
          NtfsAcquireExclusiveScbEx(a1, (__int64)v95, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v82);
          NtfsReleaseFcbEx(a1, *((_QWORD *)v59 + 21), 0);
          LOBYTE(v14) = 0;
          v68 = 0;
          if ( LOBYTE(v82[0]) )
          {
            *(_QWORD *)(a2 + 112) |= 0x400000040uLL;
            goto LABEL_184;
          }
        }
        LOBYTE(v14) = 1;
        v88 = 1;
      }
      if ( !(_BYTE)v14 )
      {
        *(_QWORD *)(a2 + 112) |= 0x800000040uLL;
        NtfsRepairDeferRedirectFRNArray(v93, v89, &v83);
        LOBYTE(v14) = 0;
        goto LABEL_206;
      }
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      LOBYTE(v14) = 0;
      goto LABEL_203;
    }
    if ( v74 )
    {
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      goto LABEL_203;
    }
    if ( !v79 )
    {
      v50 = NtfsTryOpenFcb(a1, v30, 12, &v79, *(_QWORD *)v100);
      v76 = v50;
      if ( v50 == -1073741275 || v50 == -1073741807 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033251LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033251LL);
      }
      if ( v50 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v50, 3033261LL);
        NtfsRaiseStatusInternal(a1, v76, 0, 0, 3033261LL);
      }
      if ( (*(_DWORD *)(v79 + 160) & 0x10000000) == 0 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033270LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033270LL);
      }
      v95 = NtfsCreateScb(a1, v79, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    }
    v51 = v95;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v95, 0);
    v68 = 1;
    v52 = NtfsRepairRecoverOrphanFile(a1, v11, (__int64)v51, &v106, a3, a2);
    v75 = v52;
    if ( v52 != 1073743879 )
    {
      if ( v52 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v52, 3033316LL);
        NtfsRaiseStatusInternal(a1, v75, 0, 0, 3033316LL);
      }
      NtfsReleaseFcbEx(a1, *((_QWORD *)v95 + 21), 0);
      v68 = 0;
      goto LABEL_203;
    }
LABEL_184:
    NtfsRepairDeferRedirectFRNArray(v93, v89, &v83);
LABEL_206:
    if ( v68 != (_BYTE)v14 )
    {
      NtfsReleaseFcbEx(a1, *((_QWORD *)v95 + 21), 0);
      v68 = (char)v14;
    }
    v14 = (__int16 *)v79;
    if ( v79 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v79 + 88) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)v14 + 7);
      ExReleasePushLockEx(*((_QWORD *)v14 + 11) + 640LL, 0LL);
      NtfsTeardownStructures(a1, v79, 0LL, 0, &v125);
      v14 = 0LL;
      if ( !v125 )
        NtfsReleaseFcbEx(a1, v79, 0);
      v79 = 0LL;
      v11 = *(_QWORD *)&v82[3];
    }
    if ( v11 )
    {
      if ( v71 != (_BYTE)v14 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v11 + 88) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v11 + 88) + 640LL, 0LL);
        v71 = (char)v14;
        v11 = *(_QWORD *)&v82[3];
      }
      if ( v69 != (_BYTE)v14 )
      {
        if ( v72 != (_BYTE)v14 )
        {
          v60 = (unsigned int)v14;
          v107 = (unsigned int)v14;
          while ( v60 < 2 )
          {
            if ( *(__int16 **)(a1 + 8LL * v60 + 40) != v14 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v107 = ++v60;
          }
          v61 = (unsigned int)v14;
          v97 = (unsigned int)v14;
          while ( v61 < 2 )
          {
            v62 = *(_QWORD *)(a1 + 8LL * v61 + 40);
            if ( !v62 || v62 == v11 )
            {
              *(_QWORD *)(a1 + 8LL * v61 + 40) = v11;
              break;
            }
            v97 = ++v61;
          }
          v72 = (char)v14;
        }
        if ( v69 != (_BYTE)v14 )
        {
          v63 = *(_DWORD *)(v11 + 8);
          if ( (!v63 || v63 == 6) && *(_WORD *)(v11 + 12) == (_WORD)v14 )
          {
            NtfsReleaseFcbWithPaging(a1, v11);
            v69 = (char)v14;
          }
        }
      }
      if ( !v69 || (v94 & 1) != 0 || *(_DWORD *)(v11 + 24) )
      {
        v14 = 0LL;
      }
      else
      {
        NtfsTeardownStructures(a1, v11, 0LL, 1u, &v126);
        v64 = v69;
        v14 = 0LL;
        if ( v126 )
          v64 = 0;
        v69 = v64;
      }
      if ( v69 )
      {
        NtfsReleaseFcbWithPaging(a1, v11);
        v69 = 0;
      }
    }
    v65 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = v14;
    }
    if ( v70 != (_BYTE)v14 )
    {
      NtfsCleanupAttributeContext((__int64)v65, v115);
      v70 = (char)v14;
    }
    v15 = *(_QWORD *)v90;
    if ( v73 != (_BYTE)v14 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 48LL) + 168LL), 0);
      v73 = (char)v14;
    }
  }
  if ( v18 )
  {
    NtfsReduceFRNArray(v119, v93, v103);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v103;
    *v113 = v103;
  }
  return result;
}
