/*
 * XREFs of NtfsOpenFile @ 0x1C00D7180
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C00020EC (TxfLinksVisibleToTransaction.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0002450 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00065DC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0007FE0 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001520C (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsHandlePagingFile @ 0x1C0016CA0 (NtfsHandlePagingFile.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qDdqZ @ 0x1C004ABD8 (WPP_SF_qDdqZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsNameIsStillPresent @ 0x1C00D2FB0 (NtfsNameIsStillPresent.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00D3D90 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D40F0 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D6D24 (NtfsUpdateScbFromMemory.c)
 *     NtfsInsertPrefix @ 0x1C00D70F4 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D8980 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D96E4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateAllInformation @ 0x1C0129E10 (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsExpandHashTable @ 0x1C012FB38 (NtfsExpandHashTable.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     NtfsRemoveHashEntry @ 0x1C0136B90 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C013A200 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C013C4E0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C013C990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01611E4 (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0178AD8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FE9B4 (NtfsAttachCorruption_IndexEntry.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0207294 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsFixupQuota @ 0x1C02389E8 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        const void **a6,
        _WORD *a7,
        int a8,
        _OWORD *a9,
        LONGLONG a10,
        __int64 *a11,
        char *a12)
{
  _DWORD *v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r12
  char *v16; // r15
  unsigned __int64 v17; // rdx
  int v18; // r9d
  __int64 v19; // r11
  int v20; // r10d
  __int64 result; // rax
  int v22; // r14d
  unsigned __int8 v23; // r12
  int v24; // eax
  __int64 v25; // rcx
  __int64 Fcb; // rdi
  char v27; // si
  int *v28; // r15
  int v29; // edx
  __int64 v30; // r14
  __int64 v31; // r14
  char v32; // si
  unsigned __int8 v33; // si
  int v34; // eax
  int v35; // edi
  _OWORD *v36; // r14
  __int64 v37; // r15
  int *v38; // rdi
  int v39; // eax
  int v40; // edi
  int *v41; // r10
  int v42; // edx
  int v43; // r9d
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r8
  __int128 *v50; // r9
  __int64 Lcb; // rax
  __int64 v52; // r14
  _QWORD *v53; // rdi
  __int64 v54; // rcx
  volatile signed __int32 *v55; // r13
  __int64 v56; // rdi
  PVOID *v57; // r12
  int v58; // r12d
  int v59; // eax
  __int64 v60; // r15
  __int64 v61; // r8
  int v62; // edx
  int v63; // r13d
  _DWORD *v64; // r12
  _DWORD *PoolWithTag; // rax
  _DWORD *v66; // r15
  int v67; // r8d
  int v68; // edx
  unsigned int v69; // ecx
  _DWORD *v70; // rdi
  __int64 v71; // rsi
  __int64 v72; // rcx
  int *v73; // r12
  __int64 v74; // r15
  _OWORD *v75; // rax
  __int64 v76; // r14
  __int64 v77; // rax
  char v78; // al
  _DWORD *v79; // r9
  int v80; // ecx
  int v81; // r8d
  int v82; // ecx
  int v83; // r8d
  __int64 v84; // rsi
  PVOID *v85; // rdi
  char v86; // di
  int v87; // edx
  __int64 v88; // rax
  __int64 v89; // r12
  __int64 v90; // r12
  int v91; // r9d
  __int64 v92; // r8
  __int64 v93; // r8
  int v94; // r9d
  int v95; // ebx
  __int64 v96; // r14
  __int64 v97; // rcx
  __int64 v98; // r9
  int v99; // [rsp+78h] [rbp-288h]
  int v100; // [rsp+78h] [rbp-288h]
  int v101; // [rsp+80h] [rbp-280h]
  void *v102; // [rsp+88h] [rbp-278h]
  __int64 v103; // [rsp+90h] [rbp-270h]
  unsigned __int8 v104; // [rsp+A8h] [rbp-258h]
  char v105; // [rsp+A8h] [rbp-258h]
  char v106; // [rsp+A8h] [rbp-258h]
  int v107; // [rsp+ACh] [rbp-254h]
  char v108; // [rsp+B0h] [rbp-250h]
  char v109; // [rsp+B1h] [rbp-24Fh]
  char v110[6]; // [rsp+B2h] [rbp-24Eh] BYREF
  __int64 v111; // [rsp+B8h] [rbp-248h]
  int v112[2]; // [rsp+C0h] [rbp-240h]
  int v113[2]; // [rsp+C8h] [rbp-238h]
  int v114[2]; // [rsp+D0h] [rbp-230h]
  char v115; // [rsp+D8h] [rbp-228h] BYREF
  int v116; // [rsp+DCh] [rbp-224h] BYREF
  int v117; // [rsp+E0h] [rbp-220h] BYREF
  __int64 v118; // [rsp+E8h] [rbp-218h]
  const void **v119; // [rsp+F0h] [rbp-210h]
  __int64 v120; // [rsp+100h] [rbp-200h]
  PVOID *v121; // [rsp+108h] [rbp-1F8h]
  __int64 v122; // [rsp+110h] [rbp-1F0h]
  int *v123; // [rsp+118h] [rbp-1E8h]
  __int64 v124; // [rsp+120h] [rbp-1E0h] BYREF
  _OWORD *v125; // [rsp+128h] [rbp-1D8h]
  __int64 v126; // [rsp+130h] [rbp-1D0h]
  int v127; // [rsp+138h] [rbp-1C8h]
  __int64 v128; // [rsp+140h] [rbp-1C0h]
  __int64 *v129; // [rsp+148h] [rbp-1B8h]
  __int64 v130; // [rsp+150h] [rbp-1B0h]
  _DWORD *v131; // [rsp+158h] [rbp-1A8h]
  LONGLONG v132[2]; // [rsp+160h] [rbp-1A0h] BYREF
  __int64 v133[2]; // [rsp+170h] [rbp-190h] BYREF
  __int128 v134; // [rsp+180h] [rbp-180h]
  __int64 v135; // [rsp+190h] [rbp-170h]
  volatile signed __int32 *v136; // [rsp+198h] [rbp-168h]
  LONGLONG v137; // [rsp+1A0h] [rbp-160h] BYREF
  __int128 v138; // [rsp+1A8h] [rbp-158h] BYREF
  _QWORD v139[4]; // [rsp+1B8h] [rbp-148h] BYREF
  int v140[24]; // [rsp+1D8h] [rbp-128h] BYREF
  __int64 v141[2]; // [rsp+238h] [rbp-C8h] BYREF
  __int128 v142; // [rsp+248h] [rbp-B8h]
  __int64 v143; // [rsp+258h] [rbp-A8h]
  _OWORD v144[5]; // [rsp+268h] [rbp-98h] BYREF

  *(_QWORD *)v114 = a3;
  v120 = a2;
  v13 = a1;
  *(_QWORD *)v113 = a1;
  v131 = a1;
  *(_QWORD *)v112 = a3;
  v128 = a4;
  v121 = a5;
  v119 = a6;
  v124 = (__int64)a7;
  v14 = a10;
  v132[1] = a10;
  v129 = a11;
  v117 = 0;
  *(_OWORD *)v141 = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  v15 = *(_QWORD *)(a3 + 176);
  v118 = v15;
  v130 = v15;
  v126 = 0LL;
  v111 = 0LL;
  v115 = 1;
  v16 = a12;
  if ( !a12 )
    v16 = &v115;
  v110[0] = 0;
  v116 = 0;
  memset(v144, 0, 0x44uLL);
  v138 = 0LL;
  v108 = 0;
  memset(v140, 0, 0x58uLL);
  v19 = *(_QWORD *)(a10 + 176);
  v109 = *(_BYTE *)(v19 + 19);
  v125 = (_OWORD *)(a4 + 16);
  v20 = *(_DWORD *)(a10 + 156);
  if ( (v20 & 1) != 0 )
    v117 = 0x20000;
  if ( *(_WORD *)(a4 + 4)
    || (v17 = *(__int64 *)(*(_QWORD *)(v15 + 48) + 32LL) >> *(_BYTE *)(v15 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= v17) )
  {
    NtfsAttachCorruption_IndexEntry((int)v13, v17, 663950, v18, v114[0], *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv((__int64)v13, 0, 0LL, (_LIST_ENTRY *)0x171000A218ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v13, 3221225730LL, 663950LL);
    NtfsRaiseStatusInternal(
      (__int64)v13,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v114 + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)v114 + 168LL),
      663950LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 != 3 )
  {
    result = NtfsCheckValidAttributeAccess(
               -1,
               v19,
               v15,
               (int)a4 + 24,
               (__int64)&v124,
               (__int64)&a8,
               v20,
               (__int64)&v117,
               (__int64)v110);
    if ( (int)result < 0 )
      return result;
    v22 = *(_DWORD *)(a4 + 72) & 0x10000000;
    v104 = v22 != 0 ? 0x10 : 0;
    v23 = *(_BYTE *)(a4 + 81);
    v24 = 0;
    if ( !*v16 )
      v24 = 128;
    Fcb = NtfsCreateFcb(
            (_DWORD)v13,
            v118,
            0,
            *(_QWORD *)a4,
            v24 | (v22 != 0 ? 2 : 0) | ((*(_BYTE *)(*(_QWORD *)(v14 + 176) + 2LL) & 2 | 0x40u) >> 1),
            (__int64)&v116);
    v111 = Fcb;
    if ( !Fcb )
    {
      v35 = -1073741792;
      if ( NtfsStatusDebugFlags )
      {
        v93 = 664060LL;
LABEL_194:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v35, v93);
      }
LABEL_195:
      v107 = v35;
      *(_QWORD *)v112 = v111;
      v33 = v104;
      v37 = v111;
      goto LABEL_233;
    }
    v27 = 32;
    if ( v22 )
      v27 = 48;
    v105 = v27;
    if ( (v116 & 1) != 0 )
    {
      *v129 = 0LL;
      *(_QWORD *)(v14 + 88) = *(_QWORD *)(v14 + 96);
      *(_QWORD *)(v14 + 96) = Fcb;
    }
    else
    {
      v126 = Fcb;
    }
    v107 = 0;
    v28 = (int *)(Fcb + 4);
    v123 = (int *)(Fcb + 4);
    v29 = *(_DWORD *)(Fcb + 4);
    v30 = *(_QWORD *)v114;
    if ( (v29 & 0x100) != 0
      && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v114 + 168LL) + 4LL) & 0x100) == 0 || (v29 & 0x8000) != 0) )
    {
      NtfsAcquireFcbWithPaging((__int64)v13, Fcb, 0LL, 8);
    }
    else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging((__int64)v13, Fcb, 0LL, 2) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v30 + 176) + 656LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v30 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v30 + 176) + 656LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 192));
      v84 = v111;
      if ( *(_QWORD *)(v111 + 112) )
        v13[1] |= 0x10000u;
      v144[0] = *v125;
      v144[1] = v125[1];
      v144[2] = v125[2];
      v144[3] = v125[3];
      LODWORD(v144[4]) = *((_DWORD *)v125 + 16);
      v125 = v144;
      v85 = v121;
      if ( *v121 )
      {
        CcUnpinData(*v121);
        *v85 = 0LL;
      }
      v128 = 0LL;
      NtfsReleaseScbWithPaging((__int64)v13, v30);
      *(_DWORD *)(v14 + 156) &= ~0x400u;
      v86 = v105 | 4;
      v106 = v105 | 4;
      NtfsAcquireFcbWithPaging((__int64)v13, v84, 0LL, 0);
      v87 = *v28;
      if ( (*v28 & 0x20000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664169LL);
        v107 = -1073741790;
        v86 = v106;
      }
      else if ( (v87 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v30 + 168) + 4LL) & 0x100) == 0 || (v87 & 0x8000) != 0)
             || v109 == 1
             || v109 == 2 && !*(_WORD *)v124 )
      {
        NtfsAcquireSharedFcb((__int64)v13, *(_QWORD *)(v30 + 168), v30, 0);
        *(_DWORD *)(v14 + 156) |= 0x400u;
      }
      else
      {
        NtfsAcquireExclusiveScbEx((__int64)v13, v30, 0);
      }
      v31 = v118 + 656;
      ExAcquirePushLockSharedEx(v118 + 656, 0LL);
      v88 = *(_QWORD *)v114;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v114 + 192LL));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v88 + 168) + 28LL));
      v32 = v86 | 1;
      Fcb = v111;
LABEL_19:
      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
      ExReleasePushLockEx(v31, 0LL);
      v33 = v32 & 0xDE;
      v104 = v33;
      v34 = *v28;
      if ( (*v28 & 1) != 0 )
      {
        v35 = -1073741533;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 664228LL);
        v107 = -1073741533;
        v34 = *v28;
      }
      else
      {
        v35 = v107;
      }
      if ( (v34 & 0x80u) == 0 )
      {
        if ( v35 < 0 )
        {
          v37 = v111;
          goto LABEL_233;
        }
        if ( ((v33 >> 2) & ((*(_DWORD *)(v14 + 156) & 0x100000) == 0)) != 0 )
        {
          v139[0] = 1LL;
          v139[1] = *(_QWORD *)v114;
          v139[2] = v119;
          v139[3] = v23;
          v36 = v125;
          v79 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v114 + 168LL) + 8LL);
          v100 = *((unsigned __int8 *)v125 + 65);
          v37 = v111;
          *(_QWORD *)v112 = v111;
          if ( !NtfsNameIsStillPresent((__int64)v13, v111, v119, v79, v100, (__int64)v139) )
            NtfsRaiseStatusInternal((__int64)v13, -1073741608, 0, 0, 664279LL);
        }
        else
        {
          v36 = v125;
          v37 = v111;
          *(_QWORD *)v112 = v111;
        }
        if ( (v116 & 1) != 0 )
        {
          v35 = NtfsHandlePagingFile((__int64)v13, v120, v37);
          v107 = v35;
          if ( v35 < 0 )
            goto LABEL_233;
        }
        v38 = v123;
        if ( (*v123 & 0x20100) != 0 && *(_DWORD *)(v37 + 8) != 3 )
        {
          v78 = NtfsEffectiveMode(v120);
          if ( !NtfsCheckValidSystemFileAccess(v37, *(_QWORD *)(v14 + 176), v78, &v117) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664327LL);
            v35 = -1073741790;
            v107 = -1073741790;
            v37 = v111;
            goto LABEL_233;
          }
        }
        v39 = *v38;
        v40 = (int)v119;
        if ( (v39 & 8) == 0 )
        {
          *(_OWORD *)v133 = 0LL;
          v134 = 0LL;
          if ( (v33 & 4) != 0 )
          {
            LODWORD(v133[0]) = 1;
            v133[1] = *(_QWORD *)v114;
            *(_QWORD *)&v134 = v119;
            BYTE8(v134) = v23;
          }
          else
          {
            LODWORD(v133[0]) = 8;
            v133[1] = *(_QWORD *)v114;
            *(_QWORD *)&v134 = v128;
          }
          v33 ^= (v33 ^ (8 * NtfsUpdateFcbInfoFromDisk((int)v13, (__int64)v133, (__int64)v141))) & 8;
          v104 = v33;
          *(_QWORD *)(v37 + 152) = *((_QWORD *)v36 + 4);
          if ( (*(_DWORD *)(*(_QWORD *)(v37 + 96) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota((_DWORD)v13);
          if ( v13[6] )
          {
            NtfsCheckpointCurrentTransaction(v13);
            NtfsReleaseSharedResources((__int64)v13);
          }
        }
        if ( (((v116 & 1) != 0) & (v33 >> 2)) != 0
          && !(unsigned int)TxfLinksVisibleToTransaction((__int64)v13, v37, *(_QWORD *)(v14 + 184), 0LL, 0) )
        {
          v35 = -1073741738;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 664397LL);
          v107 = -1073741738;
          v37 = v111;
          v33 = v104;
          goto LABEL_233;
        }
        v41 = (int *)(v37 + 184);
        v42 = *(_DWORD *)(v37 + 184);
        v127 = v42;
        v43 = v42;
        v44 = *((_QWORD *)v36 + 1);
        v45 = *(_QWORD *)(v37 + 128) - v44;
        if ( !v45 )
        {
          v45 = *(_QWORD *)(v37 + 136) - *((_QWORD *)v36 + 2);
          if ( !v45 )
            v45 = *(_QWORD *)(v37 + 144) - *((_QWORD *)v36 + 3);
        }
        if ( v45 )
        {
          v33 |= 2u;
          v104 = v33;
          if ( *(_QWORD *)(v37 + 128) != v44 )
          {
            v43 = v42 | 0x40;
            *v41 = v42 | 0x40;
          }
          if ( *(_QWORD *)(v37 + 136) != *((_QWORD *)v36 + 2) )
          {
            v43 |= 0x10u;
            *v41 = v43;
          }
          if ( *(_QWORD *)(v37 + 144) != *((_QWORD *)v36 + 3) )
          {
            v43 |= 0x80000000;
            *v41 = v43;
          }
        }
        v46 = *((_QWORD *)v36 + 5);
        v47 = *(_QWORD *)(v37 + 160) - v46;
        if ( !v47 )
        {
          v47 = *(_QWORD *)(v37 + 168) - *((_QWORD *)v36 + 6);
          if ( !v47 )
            v47 = *(_QWORD *)(v37 + 176) - *((_QWORD *)v36 + 7);
        }
        if ( v47 )
        {
          v33 |= 2u;
          v104 = v33;
          v80 = v43;
          if ( *(_QWORD *)(v37 + 160) != v46 )
          {
            v80 = v43 | 0x40000000;
            *v41 = v43 | 0x40000000;
          }
          v43 = v80;
          if ( *(_QWORD *)(v37 + 168) != *((_QWORD *)v36 + 6) )
          {
            v43 = v80 | 8;
            *v41 = v80 | 8;
          }
          if ( *(_DWORD *)(v37 + 176) != *((_DWORD *)v36 + 14) )
          {
            *v41 = v43 | 4;
            v43 = *v41;
            v36 = v125;
            v37 = v111;
            *(_QWORD *)v112 = v111;
            v42 = v127;
          }
          if ( *((unsigned __int16 *)v36 + 31) > 4u )
            v81 = *((unsigned __int16 *)v36 + 31);
          else
            v81 = 4;
          v82 = v81 + *((unsigned __int16 *)v36 + 30);
          if ( *(unsigned __int16 *)(v37 + 182) <= 4u )
            v83 = 4;
          else
            v83 = *(unsigned __int16 *)(v37 + 182);
          if ( v83 + *(unsigned __int16 *)(v37 + 180) != v82 )
          {
            v43 |= 0x80u;
            *v41 = v43;
          }
        }
        if ( v43 != v42 )
        {
          v43 |= 0x10000000u;
          *v41 = v43;
        }
        v48 = *(_QWORD *)(v37 + 192);
        v49 = *(_QWORD *)(v37 + 152);
        if ( v49 + NtfsLastAccess < v48 || v48 < v49 )
        {
          *v41 = v43 | 0x20;
          v33 |= 2u;
          v104 = v33;
        }
        if ( (*(_DWORD *)(v14 + 156) & 0x100000) != 0 )
        {
          LOWORD(v138) = 2 * *((unsigned __int8 *)v36 + 64);
          *((_QWORD *)&v138 + 1) = (char *)v36 + 66;
          v50 = &v138;
        }
        else
        {
          LODWORD(v50) = v40;
        }
        Lcb = NtfsCreateLcb((_DWORD)v13, v114[0], v37, (_DWORD)v50, *((_BYTE *)v36 + 65), 0LL);
        v122 = Lcb;
        v52 = Lcb;
        v126 = 0LL;
        *v129 = Lcb;
        *(_QWORD *)(v14 + 96) = v37;
        v53 = (_QWORD *)(Lcb + 24);
        v135 = Lcb + 24;
        v54 = *(_QWORD *)(Lcb + 24);
        if ( v54 )
        {
          FsRtlAcquireHeaderMutex(v54 + 104, v54 + 144);
          ++*(_DWORD *)(v52 + 176);
          FsRtlReleaseHeaderMutex(*v53 + 104LL, *v53 + 144LL);
          *(_QWORD *)(v14 + 120) = v52;
        }
        v55 = (volatile signed __int32 *)(v52 + 4);
        v136 = (volatile signed __int32 *)(v52 + 4);
        if ( (*(_DWORD *)(v52 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v52 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v52 + 48) + 4LL) & 0x20) != 0
          || !*(_WORD *)(v37 + 188) )
        {
          v56 = *(_QWORD *)v113;
          if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(*(_QWORD *)v113, v14, v37) )
          {
            v35 = -1073741738;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 664562LL);
            v107 = -1073741738;
            v37 = v111;
            v33 = v104;
LABEL_116:
            LODWORD(v13) = v113[0];
LABEL_233:
            if ( v108 )
              NtfsCleanupAttributeContext(v25, v140);
            v96 = v118;
            if ( (v33 & 0x20) != 0 )
            {
              if ( (v33 & 1) == 0 )
              {
                ExAcquirePushLockSharedEx(v118 + 656, 0LL);
                v104 = v33 | 1;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v37 + 28));
              v35 = v107;
              v37 = v111;
              v33 = v104;
            }
            if ( (v33 & 1) != 0 )
              ExReleasePushLockEx(v96 + 656, 0LL);
            if ( v35 != 871 && v35 != 259 )
            {
              v97 = *(_QWORD *)(v14 + 120);
              if ( v97 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v97 + 24) + 104LL, *(_QWORD *)(v97 + 24) + 144LL);
                --*(_DWORD *)(*(_QWORD *)(v14 + 120) + 176LL);
                FsRtlReleaseHeaderMutex(
                  *(_QWORD *)(*(_QWORD *)(v14 + 120) + 24LL) + 104LL,
                  *(_QWORD *)(*(_QWORD *)(v14 + 120) + 24LL) + 144LL);
                *(_QWORD *)(v14 + 120) = 0LL;
              }
            }
            if ( v35 < 0 )
            {
              if ( v37 )
              {
                v98 = *(_QWORD *)(v14 + 104);
                if ( v98 )
                {
                  if ( *(_QWORD *)(v14 + 112) )
                    NtfsBackoutFailedOpensPriv(
                      (_DWORD)v13,
                      *(_QWORD *)(*(_QWORD *)(v14 + 176) + 48LL),
                      v37,
                      v98,
                      v14 + 112);
                }
              }
            }
            if ( v126 && v35 != 259 && v35 != 871 )
              NtfsTeardownStructures((_DWORD)v13, v37, 0LL);
            return (unsigned int)v35;
          }
        }
        else
        {
          v56 = *(_QWORD *)v113;
        }
        if ( (*(_DWORD *)(v56 + 428) & 0x80008) == 0
          && *(int *)(*(_QWORD *)(*(_QWORD *)v114 + 168LL) + 176LL) < 0
          && (*(_DWORD *)(v14 + 156) & 0x100000) == 0
          && !(unsigned int)TxfLinksVisibleToTransaction(v56, v37, *(_QWORD *)(v14 + 184), 0LL, 0) )
        {
          v25 = *(_QWORD *)(v37 + 312);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664588LL);
            v35 = -1073741790;
            v107 = -1073741790;
            v37 = v111;
            v33 = v104;
            LODWORD(v13) = v113[0];
            goto LABEL_233;
          }
          v37 = v111;
          *(_QWORD *)v112 = v111;
          v52 = v122;
          v33 = v104;
        }
        v57 = v121;
        if ( *v121 )
        {
          CcUnpinData(*v121);
          *v57 = 0LL;
        }
        v128 = 0LL;
        if ( (v109 == 1 || v109 == 2 && !*(_WORD *)v124)
          && ((*v123 & 0x100) == 0
           || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v114 + 168LL) + 4LL) & 0x100) != 0 && (*v123 & 0x8000) == 0) )
        {
          NtfsReleaseScbWithPaging(v56, *(__int64 *)v114);
          *(_DWORD *)(v14 + 156) &= ~0x400u;
        }
        v58 = v117;
        v59 = NtfsOpenAttributeInExistingFile(v56, v124, a8, v117, v14);
        v35 = v59;
        v107 = v59;
        if ( v59 > -1 && (unsigned int)(v59 - 259) > 1 && v59 != 871 )
        {
          v60 = *(_QWORD *)(v14 + 104);
          v121 = (PVOID *)v60;
          if ( *(_WORD *)v60 == 1795 && !*(_WORD *)(v60 + 624) )
          {
            if ( *(_WORD *)(*(_QWORD *)v114 + 624LL) )
              NtfsUpdateNormalizedName(*(__int64 *)v113, *(__int64 *)v114, v60, *(unsigned __int8 **)(v52 + 192), 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(v113[0], *(_QWORD *)(v60 + 168), v60, 0, 0LL, 0LL, v60 + 624);
          }
          v61 = *(_QWORD *)(v52 + 48);
          if ( (*(_DWORD *)(v61 + 4) & 0x20100) == 0 )
          {
            v62 = *(_DWORD *)(v14 + 156);
            if ( (v62 & 0x300000) == 0 )
            {
              if ( *(_DWORD *)(v14 + 76) )
              {
                if ( (v58 & 0x20000) == 0 )
                {
                  v25 = *(unsigned __int8 *)(*(_QWORD *)(v52 + 192) + 65LL);
                  LOBYTE(v25) = v25 & 3;
                  if ( (_BYTE)v25 != 2 && (v62 & 0x1000) == 0 )
                  {
                    if ( (*(_BYTE *)v55 & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        *(_QWORD *)v113,
                        *(_QWORD *)(v61 + 96) + 4976LL,
                        *(unsigned int *)(v52 + 184),
                        v52);
                      *(_DWORD *)(v52 + 184) = 0;
                      if ( (*v55 & 0x20) != 0 )
                        _InterlockedAnd(v55, 0xFFFFFFDF);
                      v33 = v104;
                      v52 = v122;
                      *(_QWORD *)v112 = v111;
                      v35 = v107;
                    }
                    LODWORD(v119) = *(_DWORD *)(v14 + 72);
                    v63 = *(_DWORD *)(v14 + 76);
                    v64 = (_DWORD *)(v118 + 4976);
                    if ( *(_WORD *)(*(_QWORD *)v135 + 624LL) )
                    {
                      PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
                      v66 = PoolWithTag;
                      if ( PoolWithTag )
                      {
                        v67 = (int)v119;
                        PoolWithTag[4] = (_DWORD)v119;
                        PoolWithTag[5] = v63;
                        *((_QWORD *)PoolWithTag + 1) = v52;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (*(_DWORD *)(*(_QWORD *)v113 + 16LL) & 0x100000) == 0 )
                        {
                          v103 = v52 + 72;
                          v102 = (void *)v52;
                          v101 = v63;
                          v99 = v67;
                          WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
                        }
                        ExAcquirePushLockSharedEx(v64 + 4, 0LL);
                        if ( v64[2] == 1 )
                        {
                          ExReleasePushLockEx(v64 + 4, 0LL);
                          ExAcquirePushLockExclusiveEx(v64 + 4, 0LL);
                          if ( v64[2] == 1 )
                            NtfsExpandHashTable(v64);
                        }
                        v68 = v66[4];
                        v69 = v68 & (*v64 - 1);
                        if ( v69 < v64[1] )
                          v69 = v68 & (2 * *v64 - 1);
                        v70 = &v64[2 * (v69 >> 10)];
                        v71 = 16LL * (v69 & 0x3FF);
                        ExAcquirePushLockExclusiveEx(v71 + *((_QWORD *)v70 + 3) + 8LL, 0LL);
                        *(_QWORD *)v66 = *(_QWORD *)(v71 + *((_QWORD *)v70 + 3));
                        *(_QWORD *)(v71 + *((_QWORD *)v70 + 3)) = v66;
                        ExReleasePushLockEx(v71 + *((_QWORD *)v70 + 3) + 8LL, 0LL);
                        ExReleasePushLockEx(v64 + 4, 0LL);
                        *(_DWORD *)(v52 + 184) = (_DWORD)v119;
                        v25 = (__int64)v136;
                        v60 = (__int64)v121;
                        if ( (*v136 & 0x20) == 0 )
                          _InterlockedOr(v136, 0x20u);
                        v35 = v107;
                        *(_QWORD *)v112 = v111;
                        v52 = v122;
                        v33 = v104;
                      }
                      else
                      {
                        v60 = (__int64)v121;
                      }
                    }
                  }
                }
              }
              NtfsInsertPrefix(v25, v52, v61);
            }
          }
          if ( !v110[0] )
          {
            if ( (*(_DWORD *)(v60 + 184) & 0x20) == 0 )
            {
              if ( (v33 & 8) == 0 || a8 != 128 || *(_WORD *)v124 || (*(_DWORD *)(*(_QWORD *)v113 + 4LL) & 4) != 0 )
                NtfsUpdateScbFromAttribute(*(_QWORD *)v113, v60, 0LL);
              else
                NtfsUpdateScbFromMemory(*(__int64 *)v113, v60, v141);
            }
            v72 = *(_QWORD *)(v14 + 176);
            if ( (*(_DWORD *)(v72 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v72 + 48) + 80LL) |= 0x40u;
          }
          v13 = *(_DWORD **)v113;
          if ( (*(_DWORD *)(*(_QWORD *)(v60 + 176) + 24LL) & 0x40000) != 0
            && (*(_DWORD *)(v60 + 184) & 8) != 0
            && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 8LL) + 16LL) & 6) != 0 )
          {
            v108 = 1;
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     v113[0],
                                     *(_QWORD *)(v60 + 168),
                                     (PCUNICODE_STRING)(v60 + 248),
                                     0LL,
                                     0,
                                     0LL,
                                     0,
                                     (unsigned int)v140)
              && (*(_DWORD *)(v60 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)v13,
                2,
                664795,
                v94,
                *(_QWORD *)(v60 + 168) + 8LL,
                *(_QWORD *)(v60 + 168),
                0);
              NtfsAttachRepairInfoPriv((__int64)v13, 512, 0LL, (_LIST_ENTRY *)0xA9000A24DBLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v13, 3221225730LL, 664795LL);
              NtfsRaiseStatusInternal(
                (__int64)v13,
                -1073741566,
                *(_QWORD *)(v60 + 168) + 8,
                *(_QWORD *)(v60 + 168),
                664795LL);
            }
            LOBYTE(v94) = 1;
            NtfsConvertToNonresident((int)v13, v112[0], v140[0], v94, v140);
          }
          v73 = v123;
          if ( (*v123 & 4) != 0 )
          {
            v89 = *(_QWORD *)(v60 + 24);
            if ( v89 && (*(_DWORD *)(v60 + 184) & 8) == 0 )
            {
              v137 = 0LL;
              v132[0] = 0LL;
              v90 = v89 >> *(_DWORD *)(*(_QWORD *)(v60 + 176) + 488LL);
              NtfsPreloadAllocationInternal((_DWORD)v13, v60, 0, 0, v90, 0LL);
              if ( !NtfsLookupLastNtfsMcbEntry(v60 + 384, v132, &v137) || v132[0] + 1 != v90 )
              {
                v95 = v112[0] + 8;
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (_DWORD)v13,
                  2,
                  664836,
                  v91,
                  *(_QWORD *)v112 + 8LL,
                  *(__int64 *)v112,
                  0);
                NtfsAttachRepairInfoPriv((__int64)v13, 256, 0LL, (_LIST_ENTRY *)0x68000A2504LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v13, 3221225730LL, 664836LL);
                NtfsRaiseStatusInternal((__int64)v13, -1073741566, v95, v111, 664836LL);
              }
              v92 = v60;
              v74 = v120;
              NtfsPrepareForCriticalIo(v13, v120, v92, 0LL, *(_QWORD *)(v118 + 7824), 3, v102, v103);
              v73 = v123;
              goto LABEL_96;
            }
            v73 = v123;
          }
          v74 = v120;
LABEL_96:
          v75 = a9;
          *(_OWORD *)(v52 + 152) = *a9;
          *(_QWORD *)(v52 + 168) = *((_QWORD *)v75 + 2);
          if ( *(_QWORD *)(v14 + 136) )
          {
            v25 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 104) + 444LL);
            if ( (v25 & 0x4000) != 0 && TxfIsCurrentHandleInTransaction((__int64)v13, *(_QWORD *)(v14 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v13, 3222863934LL, 664899LL);
              NtfsRaiseStatusInternal((__int64)v13, -1072103362, 0, 0, 664899LL);
            }
            v76 = *(_QWORD *)v114;
          }
          else
          {
            v76 = *(_QWORD *)v114;
            NtfsEncryptionCreateCallback(
              (_DWORD)v13,
              v74,
              *(_QWORD *)(v14 + 104),
              *(_QWORD *)(v14 + 112),
              *(_QWORD *)(*(_QWORD *)v114 + 168LL),
              v14,
              0);
          }
          if ( (v33 & 2) == 0 && ((v77 = *(_QWORD *)(v74 + 56), (v77 & 0xFFFFFFFFFFFFFFFCuLL) != 0) || v77 == 1)
            || (*v73 & 0x100) != 0 && *(_DWORD *)(*(_QWORD *)(v76 + 168) + 8LL) == 5 )
          {
            v37 = *(_QWORD *)v112;
          }
          else
          {
            if ( (*(_DWORD *)(v14 + 156) & 0x400) != 0 )
            {
              NtfsReleaseFcbEx((__int64)v13, *(_QWORD *)(v76 + 168), 0);
              *(_DWORD *)(v14 + 156) &= ~0x400u;
            }
            NtfsUpdateAllInformation(v13, v14, *v129, v76, v99, v101);
            v37 = *(_QWORD *)v112;
          }
          goto LABEL_233;
        }
        goto LABEL_116;
      }
      v35 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v93 = 664233LL;
        goto LABEL_194;
      }
      goto LABEL_195;
    }
    v31 = v118 + 656;
    ExAcquirePushLockSharedEx(v118 + 656, 0LL);
    v32 = v27 | 1;
    goto LABEL_19;
  }
  if ( !*a7 && (v20 & 0x8000) == 0 )
  {
    v13[3] |= 0x300u;
    NtfsRaiseStatusInternal((__int64)v13, -1073741608, 0, 0, 663973LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663966LL);
  return 3221225485LL;
}
