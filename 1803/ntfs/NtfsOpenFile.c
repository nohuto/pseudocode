/*
 * XREFs of NtfsOpenFile @ 0x1C00F19D0
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0015604 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsHandlePagingFile @ 0x1C00189F0 (NtfsHandlePagingFile.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseScbWithPaging @ 0x1C001B8D0 (NtfsReleaseScbWithPaging.c)
 *     TxfLinksVisibleToTransaction @ 0x1C001EDC8 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsNameIsStillPresent @ 0x1C00ACDD4 (NtfsNameIsStillPresent.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00F10FC (NtfsUpdateScbFromMemory.c)
 *     NtfsInsertPrefix @ 0x1C00F1444 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2EF0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00F3EE0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateAllInformation @ 0x1C0113290 (NtfsUpdateAllInformation.c)
 *     NtfsCheckValidFileAccess @ 0x1C01197F4 (NtfsCheckValidFileAccess.c)
 *     NtfsPrepareForCriticalIo @ 0x1C011F95C (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C (NtfsAttachCorruption_IndexEntry.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01AFE90 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        const void **a6,
        _WORD *a7,
        int a8,
        _OWORD *a9,
        __int64 a10,
        _QWORD *a11,
        char *a12)
{
  __int64 v15; // rbx
  __int64 v16; // rsi
  char *v17; // r15
  __int64 v18; // r11
  int v19; // r10d
  __int64 result; // rax
  int v21; // esi
  int v22; // r8d
  __int64 v23; // r15
  __int64 v24; // rcx
  __int64 Fcb; // rdi
  __int64 v26; // r9
  char v27; // r14
  int v28; // r15d
  int v29; // edx
  __int64 v31; // r12
  char v32; // al
  char v33; // r14
  unsigned __int8 v34; // r14
  int *v35; // rdi
  int v36; // eax
  int v37; // esi
  __int64 v38; // r12
  _OWORD *v39; // rdi
  bool v40; // zf
  __int64 v41; // r15
  int *v42; // rsi
  int *v43; // rsi
  int v44; // edx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // r9d
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rsi
  const void **v53; // r9
  _QWORD *Lcb; // rax
  __int64 v55; // rdi
  __int64 v56; // rcx
  PVOID *v57; // rsi
  __int64 v59; // rcx
  int v60; // r12d
  int v61; // eax
  int v62; // edx
  __int64 v63; // r8
  __int64 v64; // r15
  __int64 v65; // rcx
  int *v66; // r12
  __int64 v67; // r15
  _OWORD *v68; // rax
  __int64 v69; // rdi
  __int64 v70; // rax
  __int64 v71; // r8
  int v72; // ecx
  unsigned __int16 v73; // ax
  int v74; // edx
  int v75; // ecx
  unsigned __int16 v76; // ax
  int v77; // edx
  _DWORD *v78; // r9
  __int64 v79; // r14
  __int64 v80; // rsi
  PVOID *v81; // rdi
  char v82; // di
  int v83; // edx
  BOOL v84; // eax
  unsigned __int8 v85; // al
  __int64 v86; // r12
  __int64 v87; // r12
  int v88; // r9d
  __int64 v89; // r8
  int v90; // r9d
  int v91; // ebx
  __int64 v92; // rcx
  int v93; // [rsp+78h] [rbp-278h]
  unsigned __int8 v94; // [rsp+A8h] [rbp-248h]
  char v95; // [rsp+A8h] [rbp-248h]
  char v96; // [rsp+A8h] [rbp-248h]
  char v97; // [rsp+ACh] [rbp-244h]
  int v98; // [rsp+B0h] [rbp-240h]
  char v99; // [rsp+B4h] [rbp-23Ch]
  char v100[3]; // [rsp+B5h] [rbp-23Bh] BYREF
  __int64 v101; // [rsp+B8h] [rbp-238h]
  __int64 v102; // [rsp+C0h] [rbp-230h]
  char v103; // [rsp+C8h] [rbp-228h] BYREF
  __int64 v104; // [rsp+D0h] [rbp-220h]
  __int64 v105; // [rsp+D8h] [rbp-218h]
  int v106; // [rsp+E0h] [rbp-210h] BYREF
  int *v107; // [rsp+E8h] [rbp-208h]
  int v108; // [rsp+F4h] [rbp-1FCh] BYREF
  __int64 v109; // [rsp+F8h] [rbp-1F8h] BYREF
  unsigned __int64 v110; // [rsp+100h] [rbp-1F0h]
  _OWORD *v111; // [rsp+108h] [rbp-1E8h]
  int v112; // [rsp+110h] [rbp-1E0h]
  const void **v113; // [rsp+118h] [rbp-1D8h]
  __int64 v114; // [rsp+120h] [rbp-1D0h]
  int v115; // [rsp+128h] [rbp-1C8h]
  const void **v116; // [rsp+130h] [rbp-1C0h]
  _QWORD *v117; // [rsp+138h] [rbp-1B8h]
  __int64 v118; // [rsp+140h] [rbp-1B0h]
  _QWORD *v119; // [rsp+148h] [rbp-1A8h]
  PVOID *v120; // [rsp+150h] [rbp-1A0h]
  __int64 v121; // [rsp+158h] [rbp-198h]
  __int64 v122; // [rsp+160h] [rbp-190h]
  LONGLONG v123; // [rsp+168h] [rbp-188h] BYREF
  int v124; // [rsp+170h] [rbp-180h] BYREF
  __int64 v125; // [rsp+178h] [rbp-178h]
  const void **v126; // [rsp+180h] [rbp-170h]
  char v127; // [rsp+188h] [rbp-168h]
  __int16 v128; // [rsp+190h] [rbp-160h] BYREF
  char *v129; // [rsp+198h] [rbp-158h]
  int v130; // [rsp+1A0h] [rbp-150h] BYREF
  __int64 v131; // [rsp+1A8h] [rbp-148h]
  const void **v132; // [rsp+1B0h] [rbp-140h]
  char v133; // [rsp+1B8h] [rbp-138h]
  LONGLONG v134; // [rsp+1C0h] [rbp-130h] BYREF
  __int64 v135[12]; // [rsp+1C8h] [rbp-128h] BYREF
  __int64 v136[6]; // [rsp+228h] [rbp-C8h] BYREF
  _OWORD v137[4]; // [rsp+258h] [rbp-98h] BYREF
  int v138; // [rsp+298h] [rbp-58h]

  v105 = a3;
  v110 = a2;
  v121 = a1;
  v104 = a3;
  v116 = (const void **)a4;
  v120 = a5;
  v113 = a6;
  v109 = (__int64)a7;
  v15 = a10;
  v122 = a10;
  v117 = a11;
  v106 = 0;
  v16 = *(_QWORD *)(a3 + 176);
  v102 = v16;
  v118 = v16;
  v114 = 0LL;
  v101 = 0LL;
  v103 = 1;
  v17 = a12;
  if ( !a12 )
    v17 = &v103;
  v100[0] = 0;
  v108 = 0;
  v97 = 0;
  v18 = *(_QWORD *)(a10 + 160);
  v112 = *(unsigned __int8 *)(v18 + 19);
  v111 = (_OWORD *)(a4 + 16);
  v19 = *(_DWORD *)(a10 + 140);
  if ( (v19 & 1) != 0 )
    v106 = 0x20000;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(*(_QWORD *)(v16 + 48) + 32LL) >> *(_BYTE *)(v16 + 484),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry(a1, a2, 663440, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x171000A1F90LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 663440LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 663440LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 != 3 )
  {
    result = NtfsCheckValidAttributeAccess(
               -1,
               v18,
               v16,
               (int)a4 + 24,
               (__int64)&v109,
               (__int64)&a8,
               v19,
               (__int64)&v106,
               (__int64)v100);
    if ( (int)result < 0 )
      return result;
    v21 = *(_DWORD *)(a4 + 72) & 0x10000000;
    v94 = v21 != 0 ? 0x10 : 0;
    v99 = *(_BYTE *)(a4 + 81);
    if ( *v17 )
      v22 = 0;
    else
      v22 = 128;
    v23 = v102;
    Fcb = NtfsCreateFcb(
            a1,
            v102,
            0,
            *(_QWORD *)a4,
            v22 | (v21 != 0 ? 2 : 0) | ((unsigned int)((*(_BYTE *)(*(_QWORD *)(v15 + 160) + 2LL) & 2) != 0) + 32),
            (__int64)&v108);
    v101 = Fcb;
    if ( !Fcb )
    {
      v37 = -1073741792;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225504LL, 663550LL);
      v98 = -1073741792;
      v38 = v101;
      v34 = v94;
      goto LABEL_224;
    }
    v27 = 32;
    if ( v21 )
      v27 = 48;
    v95 = v27;
    v28 = v108 & 1;
    if ( (v108 & 1) != 0 )
    {
      *v117 = 0LL;
      *(_QWORD *)(v15 + 72) = *(_QWORD *)(v15 + 80);
      *(_QWORD *)(v15 + 80) = Fcb;
    }
    else
    {
      v114 = Fcb;
    }
    v98 = 0;
    v107 = (int *)(Fcb + 4);
    v29 = *(_DWORD *)(Fcb + 4);
    if ( (v29 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) == 0 || (v29 & 0x8000) != 0) )
    {
      NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 8);
      v31 = v102 + 640;
      ExAcquirePushLockSharedEx(v102 + 640, 0LL);
      v33 = v27 | 1;
    }
    else if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
    {
      v31 = v102 + 640;
      ExAcquirePushLockSharedEx(v102 + 640, 0LL);
      v32 = 33;
      if ( v21 )
        v32 = 49;
      v33 = v32;
    }
    else
    {
      v79 = v105;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v105 + 176) + 640LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v79 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v79 + 176) + 640LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v79 + 192));
      v80 = v101;
      if ( *(_QWORD *)(v101 + 104) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      v137[0] = *v111;
      v137[1] = v111[1];
      v137[2] = v111[2];
      v137[3] = v111[3];
      v138 = *((_DWORD *)v111 + 16);
      v111 = v137;
      v81 = v120;
      if ( *v120 )
      {
        CcUnpinData(*v120);
        *v81 = 0LL;
      }
      v116 = 0LL;
      NtfsReleaseScbWithPaging(a1, v79);
      *(_DWORD *)(v15 + 140) &= ~0x400u;
      v82 = v95 | 4;
      v96 = v95 | 4;
      NtfsAcquireFcbWithPaging(a1, v80, 0LL, 0);
      v83 = *v107;
      if ( (*v107 & 0x20000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 663659LL);
        v98 = -1073741790;
        v82 = v96;
      }
      else
      {
        v84 = (v83 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v79 + 168) + 4LL) & 0x100) == 0 || (v83 & 0x8000) != 0);
        if ( v84 || v112 == 1 || v112 == 2 && !*(_WORD *)v109 )
        {
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(v79 + 168), v79, 0);
          *(_DWORD *)(v15 + 140) |= 0x400u;
        }
        else
        {
          NtfsAcquireExclusiveScbEx(a1, v79, 0);
        }
      }
      v31 = v102 + 640;
      ExAcquirePushLockSharedEx(v102 + 640, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v79 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v79 + 168) + 28LL));
      v33 = v82 | 1;
      Fcb = v101;
    }
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(v31, 0LL);
    v34 = v33 & 0xDE;
    v94 = v34;
    v35 = v107;
    v36 = *v107;
    if ( (*v107 & 1) != 0 )
    {
      v37 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 663718LL);
      v98 = -1073741533;
      v36 = *v35;
    }
    else
    {
      v37 = v98;
    }
    if ( (v36 & 0x80u) != 0 )
    {
      v37 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_192;
      v71 = 663723LL;
      goto LABEL_105;
    }
    if ( v37 < 0 )
    {
      v38 = v101;
      goto LABEL_90;
    }
    *(_DWORD *)(a1 + 4) |= 0x20000000u;
    if ( (((*(_DWORD *)(v15 + 140) & 0x100000) == 0) & (v34 >> 2)) != 0 )
    {
      v130 = 1;
      v131 = v105;
      v132 = v113;
      v133 = v99;
      v39 = v111;
      v78 = (_DWORD *)(*(_QWORD *)(v105 + 168) + 8LL);
      v93 = *((unsigned __int8 *)v111 + 65);
      v38 = v101;
      v104 = v101;
      if ( !NtfsNameIsStillPresent(a1, v101, v113, v78, v93, (__int64)&v130) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 663769LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663769LL);
      }
    }
    else
    {
      v38 = v101;
      v104 = v101;
      v39 = v111;
    }
    v40 = v28 == 0;
    v41 = v110;
    if ( !v40 )
    {
      v37 = NtfsHandlePagingFile(a1, v110, v38);
      v98 = v37;
      if ( v37 < 0 )
        goto LABEL_90;
    }
    v42 = v107;
    if ( (*v107 & 0x20100) != 0 && *(_DWORD *)(v38 + 8) != 3 )
    {
      v85 = NtfsEffectiveMode(v41);
      if ( !(unsigned __int8)NtfsCheckValidFileAccess(v38, *(_QWORD *)(v15 + 160), v85, &v106) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 663817LL);
        v37 = -1073741790;
        v98 = -1073741790;
        v38 = v101;
        v23 = v102;
        goto LABEL_224;
      }
    }
    if ( (*v42 & 8) == 0 )
    {
      if ( (v34 & 4) != 0 )
      {
        v124 = 1;
        v125 = v105;
        v126 = v113;
        v127 = v99;
      }
      else
      {
        v124 = 8;
        v125 = v105;
        v126 = v116;
      }
      v34 ^= (v34 ^ (8 * NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v38, &v124, (__int64)v136))) & 8;
      v94 = v34;
      *(_QWORD *)(v38 + 136) = *((_QWORD *)v39 + 4);
      if ( (*(_DWORD *)(*(_QWORD *)(v38 + 88) + 4432LL) & 0x10) != 0 )
        NtfsFixupQuota(a1);
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        if ( *(_WORD *)(a1 + 30) )
          NtfsReleaseSharedResources(a1);
      }
    }
    if ( (((v108 & 1) != 0) & (v34 >> 2)) != 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v38, *(_QWORD *)(v15 + 168), 0LL, 0) )
    {
      v37 = -1073741738;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_192;
      v71 = 663888LL;
      goto LABEL_105;
    }
    v43 = (int *)(v38 + 168);
    v44 = *(_DWORD *)(v38 + 168);
    v115 = v44;
    v45 = *((_QWORD *)v39 + 1);
    v46 = *(_QWORD *)(v38 + 112) - v45;
    if ( !v46 )
    {
      v46 = *(_QWORD *)(v38 + 120) - *((_QWORD *)v39 + 2);
      if ( !v46 )
        v46 = *(_QWORD *)(v38 + 128) - *((_QWORD *)v39 + 3);
    }
    if ( v46 )
    {
      v34 |= 2u;
      v94 = v34;
      v72 = v44;
      if ( *(_QWORD *)(v38 + 112) != v45 )
      {
        v72 = v44 | 0x40;
        *v43 = v44 | 0x40;
      }
      v44 = v72;
      if ( *(_QWORD *)(v38 + 120) != *((_QWORD *)v39 + 2) )
      {
        v44 = v72 | 0x10;
        *v43 = v72 | 0x10;
      }
      if ( *(_QWORD *)(v38 + 128) != *((_QWORD *)v39 + 3) )
      {
        v44 |= 0x80000000;
        *v43 = v44;
      }
    }
    v47 = *((_QWORD *)v39 + 5);
    v48 = *(_QWORD *)(v38 + 144) - v47;
    if ( !v48 )
    {
      v48 = *(_QWORD *)(v38 + 152) - *((_QWORD *)v39 + 6);
      if ( !v48 )
        v48 = *(_QWORD *)(v38 + 160) - *((_QWORD *)v39 + 7);
    }
    if ( v48 )
    {
      v34 |= 2u;
      v94 = v34;
      if ( *(_QWORD *)(v38 + 144) != v47 )
      {
        v44 |= 0x40000000u;
        *v43 = v44;
      }
      if ( *(_QWORD *)(v38 + 152) != *((_QWORD *)v39 + 6) )
      {
        v44 |= 8u;
        *v43 = v44;
      }
      if ( *(_DWORD *)(v38 + 160) != *((_DWORD *)v39 + 14) )
      {
        *v43 = v44 | 4;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 663956LL);
        v38 = v101;
        v39 = v111;
        v104 = v101;
      }
      v73 = *((_WORD *)v39 + 31);
      if ( v73 > 4u )
        v74 = v73;
      else
        v74 = 4;
      v75 = v74 + *((unsigned __int16 *)v39 + 30);
      v76 = *(_WORD *)(v38 + 166);
      if ( v76 <= 4u )
        v77 = 4;
      else
        v77 = v76;
      if ( v77 + *(unsigned __int16 *)(v38 + 164) != v75 )
        *v43 |= 0x80u;
    }
    v49 = *v43;
    if ( *v43 != v115 )
    {
      v49 |= 0x10000000u;
      *v43 = v49;
    }
    v50 = *(_QWORD *)(v38 + 136);
    v51 = *(_QWORD *)(v38 + 176);
    if ( v50 + NtfsLastAccess < v51 || v51 < v50 )
    {
      *v43 = v49 | 0x20;
      v34 |= 2u;
      v94 = v34;
    }
    v52 = v105;
    if ( (*(_DWORD *)(v15 + 140) & 0x100000) != 0 )
    {
      v128 = 2 * *((unsigned __int8 *)v39 + 64);
      v129 = (char *)v39 + 66;
      v53 = (const void **)&v128;
    }
    else
    {
      v53 = v113;
    }
    Lcb = NtfsCreateLcb(a1, v105, v38, v53, *((_BYTE *)v39 + 65), 0LL);
    v119 = Lcb;
    v55 = (__int64)Lcb;
    v114 = 0LL;
    *v117 = Lcb;
    *(_QWORD *)(v15 + 80) = v38;
    v56 = Lcb[3];
    if ( v56 )
    {
      FsRtlAcquireHeaderMutex(v56 + 104, v56 + 144);
      ++*(_DWORD *)(v55 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v55 + 24) + 104LL, *(_QWORD *)(v55 + 24) + 144LL);
      *(_QWORD *)(v15 + 104) = v55;
    }
    if ( ((*(_DWORD *)(v55 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v55 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v55 + 48) + 4LL) & 0x20) != 0
       || !*(_WORD *)(v38 + 172))
      && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v15, v38) )
    {
      v37 = -1073741738;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_192:
        v98 = v37;
        v38 = v101;
        v34 = v94;
        goto LABEL_90;
      }
      v71 = 664051LL;
LABEL_105:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v37, v71);
      goto LABEL_192;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0
      && *(int *)(*(_QWORD *)(v52 + 168) + 160LL) < 0
      && (*(_DWORD *)(v15 + 140) & 0x100000) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v38, *(_QWORD *)(v15 + 168), 0LL, 0) )
    {
      v24 = *(_QWORD *)(v38 + 288);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 132), 4, 4) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664077LL);
        v37 = -1073741790;
        goto LABEL_192;
      }
      v104 = v101;
      v55 = (__int64)v119;
      v34 = v94;
    }
    v57 = v120;
    if ( *v120 )
    {
      CcUnpinData(*v120);
      *v57 = 0LL;
    }
    v116 = 0LL;
    if ( v112 == 1 || (v59 = v109, v112 == 2) && !*(_WORD *)v109 )
    {
      if ( (*v107 & 0x100) == 0 || (*(_DWORD *)(*(_QWORD *)(v105 + 168) + 4LL) & 0x100) != 0 && (*v107 & 0x8000) == 0 )
      {
        NtfsReleaseScbWithPaging(a1, v105);
        *(_DWORD *)(v15 + 140) &= ~0x400u;
      }
      v59 = v109;
    }
    v60 = a8;
    v61 = NtfsOpenAttributeInExistingFile((PVOID)a1, v59, a8, v106, v15);
    v37 = v61;
    v98 = v61;
    *(_DWORD *)(a1 + 4) &= ~0x20000000u;
    if ( v61 <= -1 || (unsigned int)(v61 - 259) <= 1 || v61 == 871 )
    {
LABEL_89:
      v38 = v104;
LABEL_90:
      v23 = v102;
LABEL_224:
      if ( v97 )
        NtfsCleanupAttributeContext(v24, v135);
      if ( v37 != 871 )
        *(_DWORD *)(a1 + 4) &= ~0x20000000u;
      if ( (v34 & 0x20) != 0 )
      {
        if ( (v34 & 1) == 0 )
        {
          ExAcquirePushLockSharedEx(v23 + 640, 0LL);
          v94 = v34 | 1;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v38 + 28));
        v37 = v98;
        v38 = v101;
        v34 = v94;
      }
      if ( (v34 & 1) != 0 )
        ExReleasePushLockEx(v23 + 640, 0LL);
      if ( v37 != 871 && v37 != 259 )
      {
        v92 = *(_QWORD *)(v15 + 104);
        if ( v92 )
        {
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v92 + 24) + 104LL, *(_QWORD *)(v92 + 24) + 144LL);
          --*(_DWORD *)(*(_QWORD *)(v15 + 104) + 176LL);
          FsRtlReleaseHeaderMutex(
            *(_QWORD *)(*(_QWORD *)(v15 + 104) + 24LL) + 104LL,
            *(_QWORD *)(*(_QWORD *)(v15 + 104) + 24LL) + 144LL);
          *(_QWORD *)(v15 + 104) = 0LL;
        }
      }
      if ( v37 < 0 )
      {
        if ( v38 )
        {
          v26 = *(_QWORD *)(v15 + 88);
          if ( v26 )
          {
            if ( *(_QWORD *)(v15 + 96) )
              NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v15 + 160) + 48LL), v38, v26, v15 + 96);
          }
        }
      }
      if ( v114 && v37 != 259 && v37 != 871 )
      {
        LOBYTE(v26) = *(_DWORD *)(a1 + 24) != 0;
        NtfsTeardownStructures(a1, v38, 0, v26, 0LL);
      }
      return (unsigned int)v37;
    }
    v64 = *(_QWORD *)(v15 + 88);
    if ( *(_WORD *)v64 == 1795 && !*(_WORD *)(v64 + 624) )
    {
      if ( *(_WORD *)(v105 + 624) )
        NtfsUpdateNormalizedName(a1, v105, v64, *(unsigned __int8 **)(v55 + 192), 0);
      else
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v64 + 168), v63, 0, 0LL, 0LL, (_OWORD *)(v64 + 624));
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v55 + 48) + 4LL) & 0x20100) == 0 && (*(_DWORD *)(v15 + 140) & 0x300000) == 0 )
      NtfsInsertPrefix(v55, v62);
    if ( !v100[0] )
    {
      if ( (*(_DWORD *)(v64 + 184) & 0x20) == 0 )
      {
        if ( (v34 & 8) == 0 || v60 != 128 || *(_WORD *)v109 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
          NtfsUpdateScbFromAttribute(a1, v64, 0LL, v26);
        else
          NtfsUpdateScbFromMemory(v64, v136);
      }
      v65 = *(_QWORD *)(v15 + 160);
      if ( (*(_DWORD *)(v65 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v65 + 48) + 80LL) |= 0x40u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v64 + 176) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(v64 + 184) & 8) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 160) + 8LL) + 16LL) & 6) != 0 )
    {
      memset(v135, 0, 0x58uLL);
      v97 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v64 + 168),
              (_DWORD *)(*(_QWORD *)(v64 + 168) + 8LL),
              *(_DWORD *)(v64 + 240),
              (PCUNICODE_STRING)(v64 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v135)
        && (*(_DWORD *)(v64 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 664255, v90, *(_QWORD *)(v64 + 168) + 8LL, *(_QWORD *)(v64 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A22BFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 664255LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v64 + 168) + 8, *(_QWORD *)(v64 + 168), 664255LL);
      }
      NtfsConvertToNonresident(a1, v104, v135[0], 1, v135);
    }
    v66 = v107;
    if ( (*v107 & 4) != 0 )
    {
      v86 = *(_QWORD *)(v64 + 24);
      if ( v86 && (*(_DWORD *)(v64 + 184) & 8) == 0 )
      {
        v87 = v86 >> *(_DWORD *)(*(_QWORD *)(v64 + 176) + 480LL);
        NtfsPreloadAllocation(a1, v64, 0LL, v87);
        if ( !NtfsLookupLastNtfsMcbEntry(v64 + 384, &v123, &v134) || v123 + 1 != v87 )
        {
          v91 = v104 + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 664296, v88, v104 + 8, v104, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x68000A22E8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 664296LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v91, v101, 664296LL);
        }
        v89 = v64;
        v67 = v110;
        NtfsPrepareForCriticalIo(a1, v110, v89, 0LL, *(_QWORD *)(v102 + 7424), 3);
        v66 = v107;
LABEL_85:
        v68 = a9;
        *(_OWORD *)(v55 + 152) = *a9;
        *(_QWORD *)(v55 + 168) = *((_QWORD *)v68 + 2);
        if ( *(_QWORD *)(v15 + 120) )
        {
          v24 = *(unsigned __int16 *)(*(_QWORD *)(v15 + 88) + 444LL);
          if ( (v24 & 0x4000) != 0 && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v15 + 96)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 664359LL);
            NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 664359LL);
          }
          v69 = v105;
        }
        else
        {
          v69 = v105;
          NtfsEncryptionCreateCallback(
            a1,
            v67,
            *(_QWORD *)(v15 + 88),
            *(_QWORD *)(v15 + 96),
            *(_QWORD *)(v105 + 168),
            v15,
            0);
        }
        if ( (v34 & 2) != 0 || (v70 = *(_QWORD *)(v67 + 56), (v70 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v70 != 1 )
        {
          if ( (*v66 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v69 + 168) + 8LL) != 5 )
          {
            if ( (*(_DWORD *)(v15 + 140) & 0x400) != 0 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v69 + 168), 0);
              *(_DWORD *)(v15 + 140) &= ~0x400u;
            }
            NtfsUpdateAllInformation(a1, v15, *v117, v69);
            v38 = v104;
            v23 = v102;
            goto LABEL_224;
          }
        }
        goto LABEL_89;
      }
      v66 = v107;
    }
    v67 = v110;
    goto LABEL_85;
  }
  if ( !*a7 && (v19 & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 663463LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663463LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663456LL);
  return 3221225485LL;
}
