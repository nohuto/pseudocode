/*
 * XREFs of NtfsOpenFile @ 0x1C00D75F0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C000212C (TxfLinksVisibleToTransaction.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0002490 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00062B4 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsHandlePagingFile @ 0x1C0015DE0 (NtfsHandlePagingFile.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001D080 (NtfsLookupLastNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_qDdqZ @ 0x1C004B1A8 (WPP_SF_qDdqZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00D35E8 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D7194 (NtfsUpdateScbFromMemory.c)
 *     NtfsInsertPrefix @ 0x1C00D7564 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateAllInformation @ 0x1C0113330 (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsExpandHashTable @ 0x1C0119028 (NtfsExpandHashTable.c)
 *     NtfsEffectiveMode @ 0x1C011E1D0 (NtfsEffectiveMode.c)
 *     NtfsRemoveHashEntry @ 0x1C0120160 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C01237D0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0125870 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsNameIsStillPresent @ 0x1C015C278 (NtfsNameIsStillPresent.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0160264 (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C017C2D8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FF2B4 (NtfsAttachCorruption_IndexEntry.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0207B94 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        __int64 a6,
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
  __int64 v33; // rdx
  unsigned __int8 v34; // si
  int v35; // eax
  int v36; // edi
  _OWORD *v37; // r14
  __int64 v38; // r15
  int *v39; // rdi
  int v40; // eax
  int v41; // edi
  int *v42; // r10
  int v43; // edx
  int v44; // r9d
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int128 *v51; // r9
  __int64 Lcb; // rax
  __int64 v53; // r14
  _QWORD *v54; // rdi
  __int64 v55; // rcx
  volatile signed __int32 *v56; // r13
  __int64 v57; // rdi
  PVOID *v58; // r12
  int v59; // r12d
  int v60; // eax
  __int64 v61; // r15
  __int64 v62; // r8
  int v63; // edx
  int v64; // r13d
  _DWORD *v65; // r12
  _DWORD *PoolWithTag; // rax
  _DWORD *v67; // r15
  int v68; // r8d
  int v69; // edx
  unsigned int v70; // ecx
  _DWORD *v71; // rdi
  __int64 v72; // rsi
  __int64 v73; // rcx
  int *v74; // r12
  __int64 v75; // r15
  _OWORD *v76; // rax
  __int64 v77; // r14
  __int64 v78; // rax
  char v79; // al
  int v80; // r9d
  int v81; // ecx
  int v82; // r8d
  int v83; // ecx
  int v84; // r8d
  __int64 v85; // rsi
  PVOID *v86; // rdi
  char v87; // di
  int v88; // edx
  __int64 v89; // rax
  __int64 v90; // r12
  __int64 v91; // r12
  int v92; // r9d
  __int64 v93; // r8
  __int64 v94; // r8
  int v95; // r9d
  int v96; // ebx
  __int64 v97; // r14
  __int64 v98; // rcx
  __int64 v99; // r9
  int v100; // [rsp+78h] [rbp-288h]
  int v101; // [rsp+78h] [rbp-288h]
  int v102; // [rsp+80h] [rbp-280h]
  void *v103; // [rsp+88h] [rbp-278h]
  __int64 v104; // [rsp+90h] [rbp-270h]
  unsigned __int8 v105; // [rsp+A8h] [rbp-258h]
  char v106; // [rsp+A8h] [rbp-258h]
  char v107; // [rsp+A8h] [rbp-258h]
  int v108; // [rsp+ACh] [rbp-254h]
  char v109; // [rsp+B0h] [rbp-250h]
  char v110; // [rsp+B1h] [rbp-24Fh]
  char v111[6]; // [rsp+B2h] [rbp-24Eh] BYREF
  __int64 v112; // [rsp+B8h] [rbp-248h]
  int v113[2]; // [rsp+C0h] [rbp-240h]
  int v114[2]; // [rsp+C8h] [rbp-238h]
  int v115[2]; // [rsp+D0h] [rbp-230h]
  char v116; // [rsp+D8h] [rbp-228h] BYREF
  int v117; // [rsp+DCh] [rbp-224h] BYREF
  int v118; // [rsp+E0h] [rbp-220h] BYREF
  __int64 v119; // [rsp+E8h] [rbp-218h]
  __int64 v120; // [rsp+F0h] [rbp-210h]
  __int64 v121; // [rsp+100h] [rbp-200h]
  PVOID *v122; // [rsp+108h] [rbp-1F8h]
  __int64 v123; // [rsp+110h] [rbp-1F0h]
  int *v124; // [rsp+118h] [rbp-1E8h]
  __int64 v125; // [rsp+120h] [rbp-1E0h] BYREF
  _OWORD *v126; // [rsp+128h] [rbp-1D8h]
  __int64 v127; // [rsp+130h] [rbp-1D0h]
  int v128; // [rsp+138h] [rbp-1C8h]
  __int64 v129; // [rsp+140h] [rbp-1C0h]
  __int64 *v130; // [rsp+148h] [rbp-1B8h]
  __int64 v131; // [rsp+150h] [rbp-1B0h]
  _DWORD *v132; // [rsp+158h] [rbp-1A8h]
  LONGLONG v133[2]; // [rsp+160h] [rbp-1A0h] BYREF
  __int128 v134; // [rsp+170h] [rbp-190h] BYREF
  __int128 v135; // [rsp+180h] [rbp-180h]
  __int64 v136; // [rsp+190h] [rbp-170h]
  volatile signed __int32 *v137; // [rsp+198h] [rbp-168h]
  LONGLONG v138; // [rsp+1A0h] [rbp-160h] BYREF
  __int128 v139; // [rsp+1A8h] [rbp-158h] BYREF
  _QWORD v140[4]; // [rsp+1B8h] [rbp-148h] BYREF
  int v141[24]; // [rsp+1D8h] [rbp-128h] BYREF
  _OWORD v142[2]; // [rsp+238h] [rbp-C8h] BYREF
  __int64 v143; // [rsp+258h] [rbp-A8h]
  _OWORD v144[5]; // [rsp+268h] [rbp-98h] BYREF

  *(_QWORD *)v115 = a3;
  v121 = a2;
  v13 = a1;
  *(_QWORD *)v114 = a1;
  v132 = a1;
  *(_QWORD *)v113 = a3;
  v129 = a4;
  v122 = a5;
  v120 = a6;
  v125 = (__int64)a7;
  v14 = a10;
  v133[1] = a10;
  v130 = a11;
  v118 = 0;
  memset(v142, 0, sizeof(v142));
  v143 = 0LL;
  v15 = *(_QWORD *)(a3 + 176);
  v119 = v15;
  v131 = v15;
  v127 = 0LL;
  v112 = 0LL;
  v116 = 1;
  v16 = a12;
  if ( !a12 )
    v16 = &v116;
  v111[0] = 0;
  v117 = 0;
  memset(v144, 0, 0x44uLL);
  v139 = 0LL;
  v109 = 0;
  memset(v141, 0, 0x58uLL);
  v19 = *(_QWORD *)(a10 + 176);
  v110 = *(_BYTE *)(v19 + 19);
  v126 = (_OWORD *)(a4 + 16);
  v20 = *(_DWORD *)(a10 + 156);
  if ( (v20 & 1) != 0 )
    v118 = 0x20000;
  if ( *(_WORD *)(a4 + 4)
    || (v17 = *(__int64 *)(*(_QWORD *)(v15 + 48) + 32LL) >> *(_BYTE *)(v15 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= v17) )
  {
    NtfsAttachCorruption_IndexEntry((int)v13, v17, 663946, v18, v115[0], *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv((__int64)v13, 0, 0LL, (_LIST_ENTRY *)0x171000A218ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v13, 3221225730LL, 663946LL);
    NtfsRaiseStatusInternal(
      (__int64)v13,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v115 + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)v115 + 168LL),
      663946LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 != 3 )
  {
    result = NtfsCheckValidAttributeAccess(
               -1,
               v19,
               v15,
               (int)a4 + 24,
               (__int64)&v125,
               (__int64)&a8,
               v20,
               (__int64)&v118,
               (__int64)v111);
    if ( (int)result < 0 )
      return result;
    v22 = *(_DWORD *)(a4 + 72) & 0x10000000;
    v105 = v22 != 0 ? 0x10 : 0;
    v23 = *(_BYTE *)(a4 + 81);
    v24 = 0;
    if ( !*v16 )
      v24 = 128;
    Fcb = NtfsCreateFcb(
            (_DWORD)v13,
            v119,
            0,
            *(_QWORD *)a4,
            v24 | (v22 != 0 ? 2 : 0) | ((*(_BYTE *)(*(_QWORD *)(v14 + 176) + 2LL) & 2 | 0x40u) >> 1),
            (__int64)&v117);
    v112 = Fcb;
    if ( !Fcb )
    {
      v36 = -1073741792;
      if ( NtfsStatusDebugFlags )
      {
        v94 = 664056LL;
LABEL_194:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v36, v94);
      }
LABEL_195:
      v108 = v36;
      *(_QWORD *)v113 = v112;
      v34 = v105;
      v38 = v112;
      goto LABEL_233;
    }
    v27 = 32;
    if ( v22 )
      v27 = 48;
    v106 = v27;
    if ( (v117 & 1) != 0 )
    {
      *v130 = 0LL;
      *(_QWORD *)(v14 + 88) = *(_QWORD *)(v14 + 96);
      *(_QWORD *)(v14 + 96) = Fcb;
    }
    else
    {
      v127 = Fcb;
    }
    v108 = 0;
    v28 = (int *)(Fcb + 4);
    v124 = (int *)(Fcb + 4);
    v29 = *(_DWORD *)(Fcb + 4);
    v30 = *(_QWORD *)v115;
    if ( (v29 & 0x100) != 0
      && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v115 + 168LL) + 4LL) & 0x100) == 0 || (v29 & 0x8000) != 0) )
    {
      NtfsAcquireFcbWithPaging((__int64)v13, Fcb, 0LL, 8);
    }
    else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging((__int64)v13, Fcb, 0LL, 2) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v30 + 176) + 656LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v30 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v30 + 176) + 656LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 192));
      v85 = v112;
      if ( *(_QWORD *)(v112 + 112) )
        v13[1] |= 0x10000u;
      v144[0] = *v126;
      v144[1] = v126[1];
      v144[2] = v126[2];
      v144[3] = v126[3];
      LODWORD(v144[4]) = *((_DWORD *)v126 + 16);
      v126 = v144;
      v86 = v122;
      if ( *v122 )
      {
        CcUnpinData(*v122);
        *v86 = 0LL;
      }
      v129 = 0LL;
      NtfsReleaseScbWithPaging((__int64)v13, v30);
      *(_DWORD *)(v14 + 156) &= ~0x400u;
      v87 = v106 | 4;
      v107 = v106 | 4;
      NtfsAcquireFcbWithPaging((__int64)v13, v85, 0LL, 0);
      v88 = *v28;
      if ( (*v28 & 0x20000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664165LL);
        v108 = -1073741790;
        v87 = v107;
      }
      else if ( (v88 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v30 + 168) + 4LL) & 0x100) == 0 || (v88 & 0x8000) != 0)
             || v110 == 1
             || v110 == 2 && !*(_WORD *)v125 )
      {
        NtfsAcquireSharedFcb((__int64)v13, *(_QWORD *)(v30 + 168), v30, 0);
        *(_DWORD *)(v14 + 156) |= 0x400u;
      }
      else
      {
        NtfsAcquireExclusiveScbEx((__int64)v13, v30, 0);
      }
      v31 = v119 + 656;
      ExAcquirePushLockSharedEx(v119 + 656, 0LL);
      v89 = *(_QWORD *)v115;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v115 + 192LL));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v89 + 168) + 28LL));
      v32 = v87 | 1;
      Fcb = v112;
LABEL_19:
      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
      ExReleasePushLockEx(v31, 0LL);
      v34 = v32 & 0xDE;
      v105 = v34;
      v35 = *v28;
      if ( (*v28 & 1) != 0 )
      {
        v36 = -1073741533;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 664224LL);
        v108 = -1073741533;
        v35 = *v28;
      }
      else
      {
        v36 = v108;
      }
      if ( (v35 & 0x80u) == 0 )
      {
        if ( v36 < 0 )
        {
          v38 = v112;
          goto LABEL_233;
        }
        if ( ((v34 >> 2) & ((*(_DWORD *)(v14 + 156) & 0x100000) == 0)) != 0 )
        {
          v140[0] = 1LL;
          v140[1] = *(_QWORD *)v115;
          v140[2] = v120;
          v140[3] = v23;
          v37 = v126;
          v80 = *(_QWORD *)(*(_QWORD *)v115 + 168LL) + 8;
          v101 = *((unsigned __int8 *)v126 + 65);
          v38 = v112;
          *(_QWORD *)v113 = v112;
          if ( !(unsigned __int8)NtfsNameIsStillPresent((_DWORD)v13, v112, v120, v80, v101, (__int64)v140) )
            NtfsRaiseStatusInternal((__int64)v13, -1073741608, 0, 0, 664275LL);
        }
        else
        {
          v37 = v126;
          v38 = v112;
          *(_QWORD *)v113 = v112;
        }
        if ( (v117 & 1) != 0 )
        {
          v36 = NtfsHandlePagingFile((__int64)v13, v121, v38);
          v108 = v36;
          if ( v36 < 0 )
            goto LABEL_233;
        }
        v39 = v124;
        if ( (*v124 & 0x20100) != 0 && *(_DWORD *)(v38 + 8) != 3 )
        {
          v79 = NtfsEffectiveMode(v121);
          if ( !NtfsCheckValidSystemFileAccess(v38, *(_QWORD *)(v14 + 176), v79, &v118) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664323LL);
            v36 = -1073741790;
            v108 = -1073741790;
            v38 = v112;
            goto LABEL_233;
          }
        }
        v40 = *v39;
        v41 = v120;
        if ( (v40 & 8) == 0 )
        {
          v134 = 0LL;
          v135 = 0LL;
          if ( (v34 & 4) != 0 )
          {
            LODWORD(v134) = 1;
            *((_QWORD *)&v134 + 1) = *(_QWORD *)v115;
            *(_QWORD *)&v135 = v120;
            BYTE8(v135) = v23;
          }
          else
          {
            LODWORD(v134) = 8;
            *((_QWORD *)&v134 + 1) = *(_QWORD *)v115;
            *(_QWORD *)&v135 = v129;
          }
          LOBYTE(v33) = 1;
          v34 ^= (v34 ^ (8 * NtfsUpdateFcbInfoFromDisk(v13, v33, 0LL, v38, &v134, v142))) & 8;
          v105 = v34;
          *(_QWORD *)(v38 + 152) = *((_QWORD *)v37 + 4);
          if ( (*(_DWORD *)(*(_QWORD *)(v38 + 96) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota((_DWORD)v13);
          if ( v13[5] )
          {
            NtfsCheckpointCurrentTransaction(v13);
            NtfsReleaseSharedResources((__int64)v13);
          }
        }
        if ( (((v117 & 1) != 0) & (v34 >> 2)) != 0
          && !(unsigned int)TxfLinksVisibleToTransaction((__int64)v13, v38, *(_QWORD *)(v14 + 184), 0LL, 0) )
        {
          v36 = -1073741738;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 664393LL);
          v108 = -1073741738;
          v38 = v112;
          v34 = v105;
          goto LABEL_233;
        }
        v42 = (int *)(v38 + 184);
        v43 = *(_DWORD *)(v38 + 184);
        v128 = v43;
        v44 = v43;
        v45 = *((_QWORD *)v37 + 1);
        v46 = *(_QWORD *)(v38 + 128) - v45;
        if ( !v46 )
        {
          v46 = *(_QWORD *)(v38 + 136) - *((_QWORD *)v37 + 2);
          if ( !v46 )
            v46 = *(_QWORD *)(v38 + 144) - *((_QWORD *)v37 + 3);
        }
        if ( v46 )
        {
          v34 |= 2u;
          v105 = v34;
          if ( *(_QWORD *)(v38 + 128) != v45 )
          {
            v44 = v43 | 0x40;
            *v42 = v43 | 0x40;
          }
          if ( *(_QWORD *)(v38 + 136) != *((_QWORD *)v37 + 2) )
          {
            v44 |= 0x10u;
            *v42 = v44;
          }
          if ( *(_QWORD *)(v38 + 144) != *((_QWORD *)v37 + 3) )
          {
            v44 |= 0x80000000;
            *v42 = v44;
          }
        }
        v47 = *((_QWORD *)v37 + 5);
        v48 = *(_QWORD *)(v38 + 160) - v47;
        if ( !v48 )
        {
          v48 = *(_QWORD *)(v38 + 168) - *((_QWORD *)v37 + 6);
          if ( !v48 )
            v48 = *(_QWORD *)(v38 + 176) - *((_QWORD *)v37 + 7);
        }
        if ( v48 )
        {
          v34 |= 2u;
          v105 = v34;
          v81 = v44;
          if ( *(_QWORD *)(v38 + 160) != v47 )
          {
            v81 = v44 | 0x40000000;
            *v42 = v44 | 0x40000000;
          }
          v44 = v81;
          if ( *(_QWORD *)(v38 + 168) != *((_QWORD *)v37 + 6) )
          {
            v44 = v81 | 8;
            *v42 = v81 | 8;
          }
          if ( *(_DWORD *)(v38 + 176) != *((_DWORD *)v37 + 14) )
          {
            *v42 = v44 | 4;
            v44 = *v42;
            v37 = v126;
            v38 = v112;
            *(_QWORD *)v113 = v112;
            v43 = v128;
          }
          if ( *((unsigned __int16 *)v37 + 31) > 4u )
            v82 = *((unsigned __int16 *)v37 + 31);
          else
            v82 = 4;
          v83 = v82 + *((unsigned __int16 *)v37 + 30);
          if ( *(unsigned __int16 *)(v38 + 182) <= 4u )
            v84 = 4;
          else
            v84 = *(unsigned __int16 *)(v38 + 182);
          if ( v84 + *(unsigned __int16 *)(v38 + 180) != v83 )
          {
            v44 |= 0x80u;
            *v42 = v44;
          }
        }
        if ( v44 != v43 )
        {
          v44 |= 0x10000000u;
          *v42 = v44;
        }
        v49 = *(_QWORD *)(v38 + 192);
        v50 = *(_QWORD *)(v38 + 152);
        if ( v50 + NtfsLastAccess < v49 || v49 < v50 )
        {
          *v42 = v44 | 0x20;
          v34 |= 2u;
          v105 = v34;
        }
        if ( (*(_DWORD *)(v14 + 156) & 0x100000) != 0 )
        {
          LOWORD(v139) = 2 * *((unsigned __int8 *)v37 + 64);
          *((_QWORD *)&v139 + 1) = (char *)v37 + 66;
          v51 = &v139;
        }
        else
        {
          LODWORD(v51) = v41;
        }
        Lcb = NtfsCreateLcb((_DWORD)v13, v115[0], v38, (_DWORD)v51, *((_BYTE *)v37 + 65), 0LL);
        v123 = Lcb;
        v53 = Lcb;
        v127 = 0LL;
        *v130 = Lcb;
        *(_QWORD *)(v14 + 96) = v38;
        v54 = (_QWORD *)(Lcb + 24);
        v136 = Lcb + 24;
        v55 = *(_QWORD *)(Lcb + 24);
        if ( v55 )
        {
          FsRtlAcquireHeaderMutex(v55 + 104, v55 + 144);
          ++*(_DWORD *)(v53 + 176);
          FsRtlReleaseHeaderMutex(*v54 + 104LL, *v54 + 144LL);
          *(_QWORD *)(v14 + 120) = v53;
        }
        v56 = (volatile signed __int32 *)(v53 + 4);
        v137 = (volatile signed __int32 *)(v53 + 4);
        if ( (*(_DWORD *)(v53 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v53 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v53 + 48) + 4LL) & 0x20) != 0
          || !*(_WORD *)(v38 + 188) )
        {
          v57 = *(_QWORD *)v114;
          if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(*(_QWORD *)v114, v14, v38) )
          {
            v36 = -1073741738;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 664558LL);
            v108 = -1073741738;
            v38 = v112;
            v34 = v105;
LABEL_116:
            LODWORD(v13) = v114[0];
LABEL_233:
            if ( v109 )
              NtfsCleanupAttributeContext(v25, v141);
            v97 = v119;
            if ( (v34 & 0x20) != 0 )
            {
              if ( (v34 & 1) == 0 )
              {
                ExAcquirePushLockSharedEx(v119 + 656, 0LL);
                v105 = v34 | 1;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v38 + 28));
              v36 = v108;
              v38 = v112;
              v34 = v105;
            }
            if ( (v34 & 1) != 0 )
              ExReleasePushLockEx(v97 + 656, 0LL);
            if ( v36 != 871 && v36 != 259 )
            {
              v98 = *(_QWORD *)(v14 + 120);
              if ( v98 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v98 + 24) + 104LL, *(_QWORD *)(v98 + 24) + 144LL);
                --*(_DWORD *)(*(_QWORD *)(v14 + 120) + 176LL);
                FsRtlReleaseHeaderMutex(
                  *(_QWORD *)(*(_QWORD *)(v14 + 120) + 24LL) + 104LL,
                  *(_QWORD *)(*(_QWORD *)(v14 + 120) + 24LL) + 144LL);
                *(_QWORD *)(v14 + 120) = 0LL;
              }
            }
            if ( v36 < 0 )
            {
              if ( v38 )
              {
                v99 = *(_QWORD *)(v14 + 104);
                if ( v99 )
                {
                  if ( *(_QWORD *)(v14 + 112) )
                    NtfsBackoutFailedOpensPriv(
                      (_DWORD)v13,
                      *(_QWORD *)(*(_QWORD *)(v14 + 176) + 48LL),
                      v38,
                      v99,
                      v14 + 112);
                }
              }
            }
            if ( v127 && v36 != 259 && v36 != 871 )
              NtfsTeardownStructures((_DWORD)v13, v38, 0LL);
            return (unsigned int)v36;
          }
        }
        else
        {
          v57 = *(_QWORD *)v114;
        }
        if ( (*(_DWORD *)(v57 + 428) & 0x80008) == 0
          && *(int *)(*(_QWORD *)(*(_QWORD *)v115 + 168LL) + 176LL) < 0
          && (*(_DWORD *)(v14 + 156) & 0x100000) == 0
          && !(unsigned int)TxfLinksVisibleToTransaction(v57, v38, *(_QWORD *)(v14 + 184), 0LL, 0) )
        {
          v25 = *(_QWORD *)(v38 + 312);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664584LL);
            v36 = -1073741790;
            v108 = -1073741790;
            v38 = v112;
            v34 = v105;
            LODWORD(v13) = v114[0];
            goto LABEL_233;
          }
          v38 = v112;
          *(_QWORD *)v113 = v112;
          v53 = v123;
          v34 = v105;
        }
        v58 = v122;
        if ( *v122 )
        {
          CcUnpinData(*v122);
          *v58 = 0LL;
        }
        v129 = 0LL;
        if ( (v110 == 1 || v110 == 2 && !*(_WORD *)v125)
          && ((*v124 & 0x100) == 0
           || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v115 + 168LL) + 4LL) & 0x100) != 0 && (*v124 & 0x8000) == 0) )
        {
          NtfsReleaseScbWithPaging(v57, *(__int64 *)v115);
          *(_DWORD *)(v14 + 156) &= ~0x400u;
        }
        v59 = v118;
        v60 = NtfsOpenAttributeInExistingFile(v57, v125, a8, v118, v14);
        v36 = v60;
        v108 = v60;
        if ( v60 > -1 && (unsigned int)(v60 - 259) > 1 && v60 != 871 )
        {
          v61 = *(_QWORD *)(v14 + 104);
          v122 = (PVOID *)v61;
          if ( *(_WORD *)v61 == 1795 && !*(_WORD *)(v61 + 624) )
          {
            if ( *(_WORD *)(*(_QWORD *)v115 + 624LL) )
              NtfsUpdateNormalizedName(*(__int64 *)v114, *(__int64 *)v115, v61, *(unsigned __int8 **)(v53 + 192), 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(v114[0], *(_QWORD *)(v61 + 168), v61, 0, 0LL, 0LL, v61 + 624);
          }
          v62 = *(_QWORD *)(v53 + 48);
          if ( (*(_DWORD *)(v62 + 4) & 0x20100) == 0 )
          {
            v63 = *(_DWORD *)(v14 + 156);
            if ( (v63 & 0x300000) == 0 )
            {
              if ( *(_DWORD *)(v14 + 76) )
              {
                if ( (v59 & 0x20000) == 0 )
                {
                  v25 = *(unsigned __int8 *)(*(_QWORD *)(v53 + 192) + 65LL);
                  LOBYTE(v25) = v25 & 3;
                  if ( (_BYTE)v25 != 2 && (v63 & 0x1000) == 0 )
                  {
                    if ( (*(_BYTE *)v56 & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        *(_QWORD *)v114,
                        *(_QWORD *)(v62 + 96) + 4976LL,
                        *(unsigned int *)(v53 + 184),
                        v53);
                      *(_DWORD *)(v53 + 184) = 0;
                      if ( (*v56 & 0x20) != 0 )
                        _InterlockedAnd(v56, 0xFFFFFFDF);
                      v34 = v105;
                      v53 = v123;
                      *(_QWORD *)v113 = v112;
                      v36 = v108;
                    }
                    LODWORD(v120) = *(_DWORD *)(v14 + 72);
                    v64 = *(_DWORD *)(v14 + 76);
                    v65 = (_DWORD *)(v119 + 4976);
                    if ( *(_WORD *)(*(_QWORD *)v136 + 624LL) )
                    {
                      PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
                      v67 = PoolWithTag;
                      if ( PoolWithTag )
                      {
                        v68 = v120;
                        PoolWithTag[4] = v120;
                        PoolWithTag[5] = v64;
                        *((_QWORD *)PoolWithTag + 1) = v53;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (*(_DWORD *)(*(_QWORD *)v114 + 12LL) & 0x100000) == 0 )
                        {
                          v104 = v53 + 72;
                          v103 = (void *)v53;
                          v102 = v64;
                          v100 = v68;
                          WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
                        }
                        ExAcquirePushLockSharedEx(v65 + 4, 0LL);
                        if ( v65[2] == 1 )
                        {
                          ExReleasePushLockEx(v65 + 4, 0LL);
                          ExAcquirePushLockExclusiveEx(v65 + 4, 0LL);
                          if ( v65[2] == 1 )
                            NtfsExpandHashTable(v65);
                        }
                        v69 = v67[4];
                        v70 = v69 & (*v65 - 1);
                        if ( v70 < v65[1] )
                          v70 = v69 & (2 * *v65 - 1);
                        v71 = &v65[2 * (v70 >> 10)];
                        v72 = 16LL * (v70 & 0x3FF);
                        ExAcquirePushLockExclusiveEx(v72 + *((_QWORD *)v71 + 3) + 8LL, 0LL);
                        *(_QWORD *)v67 = *(_QWORD *)(v72 + *((_QWORD *)v71 + 3));
                        *(_QWORD *)(v72 + *((_QWORD *)v71 + 3)) = v67;
                        ExReleasePushLockEx(v72 + *((_QWORD *)v71 + 3) + 8LL, 0LL);
                        ExReleasePushLockEx(v65 + 4, 0LL);
                        *(_DWORD *)(v53 + 184) = v120;
                        v25 = (__int64)v137;
                        v61 = (__int64)v122;
                        if ( (*v137 & 0x20) == 0 )
                          _InterlockedOr(v137, 0x20u);
                        v36 = v108;
                        *(_QWORD *)v113 = v112;
                        v53 = v123;
                        v34 = v105;
                      }
                      else
                      {
                        v61 = (__int64)v122;
                      }
                    }
                  }
                }
              }
              NtfsInsertPrefix(v25, v53, v62);
            }
          }
          if ( !v111[0] )
          {
            if ( (*(_DWORD *)(v61 + 184) & 0x20) == 0 )
            {
              if ( (v34 & 8) == 0 || a8 != 128 || *(_WORD *)v125 || (*(_DWORD *)(*(_QWORD *)v114 + 4LL) & 4) != 0 )
                NtfsUpdateScbFromAttribute(*(_QWORD *)v114, v61, 0LL);
              else
                NtfsUpdateScbFromMemory(*(__int64 *)v114, v61, (__int64 *)v142);
            }
            v73 = *(_QWORD *)(v14 + 176);
            if ( (*(_DWORD *)(v73 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v73 + 48) + 80LL) |= 0x40u;
          }
          v13 = *(_DWORD **)v114;
          if ( (*(_DWORD *)(*(_QWORD *)(v61 + 176) + 24LL) & 0x40000) != 0
            && (*(_DWORD *)(v61 + 184) & 8) != 0
            && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 8LL) + 16LL) & 6) != 0 )
          {
            v109 = 1;
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     v114[0],
                                     *(_QWORD *)(v61 + 168),
                                     (PCUNICODE_STRING)(v61 + 248),
                                     0LL,
                                     0,
                                     0LL,
                                     0,
                                     (unsigned int)v141)
              && (*(_DWORD *)(v61 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)v13,
                2,
                664791,
                v95,
                *(_QWORD *)(v61 + 168) + 8LL,
                *(_QWORD *)(v61 + 168),
                0);
              NtfsAttachRepairInfoPriv((__int64)v13, 512, 0LL, (_LIST_ENTRY *)0xA9000A24D7LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v13, 3221225730LL, 664791LL);
              NtfsRaiseStatusInternal(
                (__int64)v13,
                -1073741566,
                *(_QWORD *)(v61 + 168) + 8,
                *(_QWORD *)(v61 + 168),
                664791LL);
            }
            LOBYTE(v95) = 1;
            NtfsConvertToNonresident((int)v13, v113[0], v141[0], v95, v141);
          }
          v74 = v124;
          if ( (*v124 & 4) != 0 )
          {
            v90 = *(_QWORD *)(v61 + 24);
            if ( v90 && (*(_DWORD *)(v61 + 184) & 8) == 0 )
            {
              v138 = 0LL;
              v133[0] = 0LL;
              v91 = v90 >> *(_DWORD *)(*(_QWORD *)(v61 + 176) + 488LL);
              NtfsPreloadAllocationInternal((_DWORD)v13, v61, 0, 0, v91, 0LL);
              if ( !NtfsLookupLastNtfsMcbEntry(v61 + 384, v133, &v138) || v133[0] + 1 != v91 )
              {
                v96 = v113[0] + 8;
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (_DWORD)v13,
                  2,
                  664832,
                  v92,
                  *(_QWORD *)v113 + 8LL,
                  *(__int64 *)v113,
                  0);
                NtfsAttachRepairInfoPriv((__int64)v13, 256, 0LL, (_LIST_ENTRY *)0x68000A2500LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v13, 3221225730LL, 664832LL);
                NtfsRaiseStatusInternal((__int64)v13, -1073741566, v96, v112, 664832LL);
              }
              v93 = v61;
              v75 = v121;
              NtfsPrepareForCriticalIo(v13, v121, v93, 0LL, *(_QWORD *)(v119 + 7824), 3, v103, v104);
              v74 = v124;
              goto LABEL_96;
            }
            v74 = v124;
          }
          v75 = v121;
LABEL_96:
          v76 = a9;
          *(_OWORD *)(v53 + 152) = *a9;
          *(_QWORD *)(v53 + 168) = *((_QWORD *)v76 + 2);
          if ( *(_QWORD *)(v14 + 136) )
          {
            v25 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 104) + 444LL);
            if ( (v25 & 0x4000) != 0 && TxfIsCurrentHandleInTransaction((__int64)v13, *(_QWORD *)(v14 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v13, 3222863934LL, 664895LL);
              NtfsRaiseStatusInternal((__int64)v13, -1072103362, 0, 0, 664895LL);
            }
            v77 = *(_QWORD *)v115;
          }
          else
          {
            v77 = *(_QWORD *)v115;
            NtfsEncryptionCreateCallback(
              (_DWORD)v13,
              v75,
              *(_QWORD *)(v14 + 104),
              *(_QWORD *)(v14 + 112),
              *(_QWORD *)(*(_QWORD *)v115 + 168LL),
              v14,
              0);
          }
          if ( (v34 & 2) == 0 && ((v78 = *(_QWORD *)(v75 + 56), (v78 & 0xFFFFFFFFFFFFFFFCuLL) != 0) || v78 == 1)
            || (*v74 & 0x100) != 0 && *(_DWORD *)(*(_QWORD *)(v77 + 168) + 8LL) == 5 )
          {
            v38 = *(_QWORD *)v113;
          }
          else
          {
            if ( (*(_DWORD *)(v14 + 156) & 0x400) != 0 )
            {
              NtfsReleaseFcbEx((__int64)v13, *(_QWORD *)(v77 + 168), 0);
              *(_DWORD *)(v14 + 156) &= ~0x400u;
            }
            NtfsUpdateAllInformation(v13, v14, *v130, v77, v100, v102);
            v38 = *(_QWORD *)v113;
          }
          goto LABEL_233;
        }
        goto LABEL_116;
      }
      v36 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v94 = 664229LL;
        goto LABEL_194;
      }
      goto LABEL_195;
    }
    v31 = v119 + 656;
    ExAcquirePushLockSharedEx(v119 + 656, 0LL);
    v32 = v27 | 1;
    goto LABEL_19;
  }
  if ( !*a7 && (v20 & 0x8000) == 0 )
  {
    v13[2] |= 0x300u;
    NtfsRaiseStatusInternal((__int64)v13, -1073741608, 0, 0, 663969LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663962LL);
  return 3221225485LL;
}
