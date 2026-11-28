/*
 * XREFs of NtfsOpenFile @ 0x1C00CBFE0
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002FF0 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     TxfLinksVisibleToTransaction @ 0x1C001B2CC (TxfLinksVisibleToTransaction.c)
 *     NtfsReleaseScbWithPaging @ 0x1C001B8E0 (NtfsReleaseScbWithPaging.c)
 *     NtfsHandlePagingFile @ 0x1C001E608 (NtfsHandlePagingFile.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0021C68 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qDdqZ @ 0x1C0047F68 (WPP_SF_qDdqZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00AD008 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateAllInformation @ 0x1C00F3734 (NtfsUpdateAllInformation.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0122DD0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C01248B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateNormalizedName @ 0x1C0134150 (NtfsUpdateNormalizedName.c)
 *     NtfsNameIsStillPresent @ 0x1C013529C (NtfsNameIsStillPresent.c)
 *     NtfsInsertPrefix @ 0x1C0138B2C (NtfsInsertPrefix.c)
 *     NtfsExpandHashTable @ 0x1C013F278 (NtfsExpandHashTable.c)
 *     NtfsUpdateScbFromMemory @ 0x1C013F3DC (NtfsUpdateScbFromMemory.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C015A5B4 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017FEB8 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D4CAC (NtfsAttachCorruption_IndexEntry.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01DD42C (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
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
        __int64 a10,
        __int64 *a11,
        char *a12)
{
  __int64 v15; // rbx
  char *v16; // r15
  unsigned __int64 v17; // rdx
  int v18; // r9d
  __int64 v19; // r11
  int v20; // r10d
  __int64 result; // rax
  int v22; // esi
  __int64 v23; // r9
  char v24; // r13
  char v25; // r8
  __int64 v26; // r15
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rdi
  char v30; // r12
  int v31; // esi
  int v32; // edx
  __int64 v33; // r14
  char v34; // r12
  unsigned __int8 v35; // r12
  int *v36; // rdi
  int v37; // eax
  int v38; // r15d
  __int64 v39; // r13
  _OWORD *v40; // rdi
  int *v41; // rsi
  __int64 v42; // rdx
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
  __int64 *v53; // r9
  __int64 Lcb; // rax
  __int64 v55; // r14
  __int64 v56; // rcx
  __int64 v57; // rdi
  PVOID *v58; // rsi
  __int64 v59; // rcx
  int v60; // r13d
  int v61; // esi
  int v62; // eax
  PVOID *v63; // rdi
  __int64 v64; // r8
  int v65; // edx
  int v66; // esi
  _DWORD *v67; // rdi
  _DWORD *v68; // rdi
  _DWORD *PoolWithTag; // rax
  _DWORD *v70; // r13
  int v71; // r8d
  int v72; // edx
  unsigned int v73; // ecx
  _DWORD *v74; // rdi
  __int64 v75; // rsi
  __int64 v76; // rcx
  int *v77; // rsi
  _OWORD *v78; // rax
  __int64 v79; // rdi
  __int64 v80; // rax
  int v81; // ecx
  unsigned __int16 v82; // ax
  int v83; // edx
  int v84; // ecx
  unsigned __int16 v85; // ax
  int v86; // edx
  __int64 v87; // r8
  __int64 v88; // r12
  __int64 v89; // r14
  PVOID *v90; // rdi
  char v91; // di
  int v92; // edx
  char v93; // al
  __int64 v94; // rsi
  __int64 v95; // rsi
  int v96; // r9d
  int v97; // r9d
  __int64 v98; // rdi
  __int64 v99; // rcx
  __int64 v100; // r9
  int v101; // [rsp+78h] [rbp-298h]
  int v102; // [rsp+78h] [rbp-298h]
  int v103; // [rsp+80h] [rbp-290h]
  void *v104; // [rsp+88h] [rbp-288h]
  __int64 v105; // [rsp+90h] [rbp-280h]
  unsigned __int8 v106; // [rsp+A8h] [rbp-268h]
  char v107; // [rsp+A8h] [rbp-268h]
  char v108; // [rsp+A8h] [rbp-268h]
  char v109; // [rsp+ACh] [rbp-264h]
  int v110; // [rsp+B0h] [rbp-260h]
  char v112; // [rsp+C0h] [rbp-250h]
  char v113[7]; // [rsp+C1h] [rbp-24Fh] BYREF
  int v114[2]; // [rsp+C8h] [rbp-248h]
  char v115; // [rsp+D0h] [rbp-240h] BYREF
  char v116; // [rsp+D1h] [rbp-23Fh]
  __int64 v117; // [rsp+D8h] [rbp-238h]
  int v118[2]; // [rsp+E0h] [rbp-230h]
  int v119; // [rsp+E8h] [rbp-228h] BYREF
  __int64 v120; // [rsp+F0h] [rbp-220h]
  int *v121; // [rsp+F8h] [rbp-218h]
  __int64 v122; // [rsp+100h] [rbp-210h] BYREF
  int v123; // [rsp+10Ch] [rbp-204h] BYREF
  __int64 v124; // [rsp+110h] [rbp-200h]
  __int64 v125; // [rsp+118h] [rbp-1F8h]
  _OWORD *v126; // [rsp+120h] [rbp-1F0h]
  PVOID *v127; // [rsp+128h] [rbp-1E8h]
  __int64 v128; // [rsp+130h] [rbp-1E0h]
  _BYTE *v129; // [rsp+138h] [rbp-1D8h]
  int v130; // [rsp+140h] [rbp-1D0h]
  __int64 v131; // [rsp+148h] [rbp-1C8h]
  __int64 *v132; // [rsp+150h] [rbp-1C0h]
  __int64 v133; // [rsp+158h] [rbp-1B8h]
  _DWORD *v134; // [rsp+160h] [rbp-1B0h]
  __int64 v135; // [rsp+168h] [rbp-1A8h]
  __int64 v136; // [rsp+170h] [rbp-1A0h]
  __int64 v137; // [rsp+178h] [rbp-198h] BYREF
  char *v138; // [rsp+180h] [rbp-190h]
  __int64 v139[4]; // [rsp+188h] [rbp-188h] BYREF
  _DWORD *v140; // [rsp+1A8h] [rbp-168h]
  LONGLONG v141; // [rsp+1B0h] [rbp-160h] BYREF
  _QWORD v142[5]; // [rsp+1B8h] [rbp-158h] BYREF
  LONGLONG v143; // [rsp+1E0h] [rbp-130h] BYREF
  __int64 v144[6]; // [rsp+1E8h] [rbp-128h] BYREF
  int v145[24]; // [rsp+218h] [rbp-F8h] BYREF
  _OWORD v146[5]; // [rsp+278h] [rbp-98h] BYREF

  v117 = a3;
  v125 = a2;
  v15 = a10;
  v134 = a1;
  v129 = (_BYTE *)a3;
  v131 = a4;
  v127 = a5;
  v124 = a6;
  v122 = (__int64)a7;
  v136 = a10;
  v132 = a11;
  v119 = 0;
  memset(v144, 0, 0x28uLL);
  v120 = *(_QWORD *)(a3 + 176);
  v133 = v120;
  v128 = 0LL;
  *(_QWORD *)v114 = 0LL;
  v115 = 1;
  v16 = a12;
  if ( !a12 )
    v16 = &v115;
  v113[0] = 0;
  v123 = 0;
  memset(v146, 0, 0x44uLL);
  v137 = 0LL;
  v138 = 0LL;
  v109 = 0;
  memset(v145, 0, 0x58uLL);
  v19 = *(_QWORD *)(a10 + 176);
  v112 = *(_BYTE *)(v19 + 19);
  v126 = (_OWORD *)(a4 + 16);
  v20 = *(_DWORD *)(a10 + 156);
  if ( (v20 & 1) != 0 )
    v119 = 0x20000;
  if ( *(_WORD *)(a4 + 4)
    || (v17 = *(__int64 *)(*(_QWORD *)(v120 + 48) + 32LL) >> *(_BYTE *)(v120 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= v17) )
  {
    NtfsAttachCorruption_IndexEntry((int)a1, v17, 663662, v18, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x171000A206ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 663662LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 663662LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 != 3 )
  {
    result = NtfsCheckValidAttributeAccess(
               -1,
               v19,
               v120,
               (int)a4 + 24,
               (__int64)&v122,
               (__int64)&a8,
               v20,
               (__int64)&v119,
               (__int64)v113);
    if ( (int)result < 0 )
      return result;
    v22 = *(_DWORD *)(a4 + 72) & 0x10000000;
    v106 = v22 != 0 ? 0x10 : 0;
    v23 = *(_QWORD *)a4;
    v142[4] = *(_QWORD *)a4;
    v24 = *(_BYTE *)(a4 + 81);
    v116 = v24;
    if ( *v16 )
      v25 = 0;
    else
      v25 = 0x80;
    v26 = v120;
    v27 = (__int64)a1;
    v29 = NtfsCreateFcb(
            (__int64)a1,
            v120,
            0LL,
            v23,
            (v22 != 0 ? 2 : 0) | v25 | (unsigned __int8)(((*(_BYTE *)(*(_QWORD *)(v15 + 176) + 2LL) & 2) != 0) + 32),
            &v123);
    *(_QWORD *)v114 = v29;
    if ( !v29 )
    {
      v38 = -1073741792;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_152;
      v87 = 663772LL;
      goto LABEL_151;
    }
    v30 = 32;
    if ( v22 )
      v30 = 48;
    v107 = v30;
    v31 = v123 & 1;
    if ( (v123 & 1) != 0 )
    {
      *v132 = 0LL;
      *(_QWORD *)(v15 + 88) = *(_QWORD *)(v15 + 96);
      *(_QWORD *)(v15 + 96) = v29;
    }
    else
    {
      v128 = v29;
    }
    v110 = 0;
    v121 = (int *)(v29 + 4);
    v32 = *(_DWORD *)(v29 + 4);
    if ( (v32 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v117 + 168) + 4LL) & 0x100) == 0 || (v32 & 0x8000) != 0) )
    {
      NtfsAcquireFcbWithPaging((__int64)a1, v29, 0LL, 8);
    }
    else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging((__int64)a1, v29, 0LL, 2) )
    {
      v88 = v117;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v117 + 176) + 648LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v88 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v88 + 176) + 648LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v88 + 192));
      v89 = *(_QWORD *)v114;
      if ( *(_QWORD *)(*(_QWORD *)v114 + 112LL) )
        a1[1] |= 0x10000u;
      v146[0] = *v126;
      v146[1] = v126[1];
      v146[2] = v126[2];
      v146[3] = v126[3];
      LODWORD(v146[4]) = *((_DWORD *)v126 + 16);
      v126 = v146;
      v90 = v127;
      if ( *v127 )
      {
        CcUnpinData(*v127);
        *v90 = 0LL;
      }
      v131 = 0LL;
      NtfsReleaseScbWithPaging((__int64)a1, v88);
      *(_DWORD *)(v15 + 156) &= ~0x400u;
      v91 = v107 | 4;
      v108 = v107 | 4;
      NtfsAcquireFcbWithPaging((__int64)a1, v89, 0LL, 0);
      v92 = *v121;
      if ( (*v121 & 0x20000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 663881LL);
        v110 = -1073741790;
        v91 = v108;
      }
      else if ( (v92 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v88 + 168) + 4LL) & 0x100) == 0 || (v92 & 0x8000) != 0)
             || v112 == 1
             || v112 == 2 && !*(_WORD *)v122 )
      {
        NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v88 + 168), v88, 0);
        *(_DWORD *)(v15 + 156) |= 0x400u;
      }
      else
      {
        NtfsAcquireExclusiveScbEx((__int64)a1, v88, 0);
      }
      v33 = v120 + 648;
      ExAcquirePushLockSharedEx(v120 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v88 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v88 + 168) + 28LL));
      v34 = v91 | 1;
      v29 = *(_QWORD *)v114;
LABEL_19:
      _InterlockedDecrement((volatile signed __int32 *)(v29 + 28));
      ExReleasePushLockEx(v33, 0LL);
      v35 = v34 & 0xDE;
      v106 = v35;
      v36 = v121;
      v37 = *v121;
      if ( (*v121 & 1) != 0 )
      {
        v38 = -1073741533;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 663940LL);
        v110 = -1073741533;
        v37 = *v36;
      }
      else
      {
        v38 = v110;
      }
      if ( (v37 & 0x80u) == 0 )
      {
        if ( v38 < 0 )
        {
LABEL_203:
          v27 = (__int64)a1;
          goto LABEL_176;
        }
        if ( ((v35 >> 2) & ((*(_DWORD *)(v15 + 156) & 0x100000) == 0)) != 0 )
        {
          memset(v142, 0, 0x20uLL);
          LODWORD(v142[0]) = 1;
          v142[1] = v117;
          v142[2] = v124;
          LOBYTE(v142[3]) = v24;
          v40 = v126;
          v102 = *((unsigned __int8 *)v126 + 65);
          v39 = *(_QWORD *)v114;
          *(_QWORD *)v118 = *(_QWORD *)v114;
          v27 = (__int64)a1;
          if ( !(unsigned __int8)NtfsNameIsStillPresent((_DWORD)a1, v114[0], v102, (__int64)v142) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 663991LL);
            NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663991LL);
          }
        }
        else
        {
          v39 = *(_QWORD *)v114;
          *(_QWORD *)v118 = *(_QWORD *)v114;
          v40 = v126;
          v27 = (__int64)a1;
        }
        if ( v31 )
        {
          v38 = NtfsHandlePagingFile(v27, v125, v39);
          v110 = v38;
          if ( v38 < 0 )
            goto LABEL_233;
        }
        v41 = v121;
        if ( (*v121 & 0x20100) != 0 && *(_DWORD *)(v39 + 8) != 3 )
        {
          v93 = NtfsEffectiveMode(v125);
          if ( !NtfsCheckValidSystemFileAccess(v39, *(_QWORD *)(v15 + 176), v93, &v119) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664039LL);
            v38 = -1073741790;
            v110 = -1073741790;
            goto LABEL_176;
          }
        }
        if ( (*v41 & 8) == 0 )
        {
          memset(v139, 0, sizeof(v139));
          if ( (v35 & 4) != 0 )
          {
            LODWORD(v139[0]) = 1;
            v139[1] = v117;
            v139[2] = v124;
            LOBYTE(v139[3]) = v116;
          }
          else
          {
            LODWORD(v139[0]) = 8;
            v139[1] = v117;
            v139[2] = v131;
          }
          v35 ^= (v35 ^ (8 * NtfsUpdateFcbInfoFromDisk(v27, (__int64)v139, (__int64)v144))) & 8;
          v106 = v35;
          *(_QWORD *)(v39 + 152) = *((_QWORD *)v40 + 4);
          if ( (*(_DWORD *)(*(_QWORD *)(v39 + 96) + 4440LL) & 0x10) != 0 )
            NtfsFixupQuota(v27, v39);
          if ( *(_DWORD *)(v27 + 24) )
          {
            NtfsCheckpointCurrentTransaction(v27, v42);
            NtfsReleaseSharedResources(v27);
          }
        }
        if ( (((v123 & 1) != 0) & (v35 >> 2)) != 0
          && !(unsigned int)TxfLinksVisibleToTransaction(v27, v39, *(_QWORD *)(v15 + 184), 0LL, 0) )
        {
          v38 = -1073741738;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_152:
            v110 = v38;
            v35 = v106;
LABEL_176:
            v39 = *(_QWORD *)v114;
LABEL_233:
            if ( v109 )
              NtfsCleanupAttributeContext(v28, v145);
            v98 = v120;
            if ( (v35 & 0x20) != 0 )
            {
              if ( (v35 & 1) == 0 )
              {
                ExAcquirePushLockSharedEx(v120 + 648, 0LL);
                v106 = v35 | 1;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v39 + 28));
              v38 = v110;
              v39 = *(_QWORD *)v114;
              v35 = v106;
            }
            if ( (v35 & 1) != 0 )
              ExReleasePushLockEx(v98 + 648, 0LL);
            if ( v38 != 871 && v38 != 259 )
            {
              v99 = *(_QWORD *)(v15 + 120);
              if ( v99 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v99 + 24) + 104LL, *(_QWORD *)(v99 + 24) + 144LL);
                --*(_DWORD *)(*(_QWORD *)(v15 + 120) + 176LL);
                FsRtlReleaseHeaderMutex(
                  *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 104LL,
                  *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 144LL);
                *(_QWORD *)(v15 + 120) = 0LL;
              }
            }
            if ( v38 < 0 )
            {
              if ( v39 )
              {
                v100 = *(_QWORD *)(v15 + 104);
                if ( v100 )
                {
                  if ( *(_QWORD *)(v15 + 112) )
                    NtfsBackoutFailedOpensPriv(v27, *(_QWORD *)(*(_QWORD *)(v15 + 176) + 48LL), v39, v100, v15 + 112);
                }
              }
            }
            if ( v128 && v38 != 259 && v38 != 871 )
              NtfsTeardownStructures(v27, v39, 0LL, *(_DWORD *)(v27 + 24) != 0, 0LL);
            return (unsigned int)v38;
          }
          v87 = 664109LL;
LABEL_151:
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v38, v87);
          goto LABEL_152;
        }
        v43 = (int *)(v39 + 184);
        v44 = *(_DWORD *)(v39 + 184);
        v130 = v44;
        v45 = *((_QWORD *)v40 + 1);
        v46 = *(_QWORD *)(v39 + 128) - v45;
        if ( !v46 )
        {
          v46 = *(_QWORD *)(v39 + 136) - *((_QWORD *)v40 + 2);
          if ( !v46 )
            v46 = *(_QWORD *)(v39 + 144) - *((_QWORD *)v40 + 3);
        }
        if ( v46 )
        {
          v35 |= 2u;
          v106 = v35;
          v81 = v44;
          if ( *(_QWORD *)(v39 + 128) != v45 )
          {
            v81 = v44 | 0x40;
            *v43 = v44 | 0x40;
          }
          v44 = v81;
          if ( *(_QWORD *)(v39 + 136) != *((_QWORD *)v40 + 2) )
          {
            v44 = v81 | 0x10;
            *v43 = v81 | 0x10;
          }
          if ( *(_QWORD *)(v39 + 144) != *((_QWORD *)v40 + 3) )
          {
            v44 |= 0x80000000;
            *v43 = v44;
          }
        }
        v47 = *((_QWORD *)v40 + 5);
        v48 = *(_QWORD *)(v39 + 160) - v47;
        if ( !v48 )
        {
          v48 = *(_QWORD *)(v39 + 168) - *((_QWORD *)v40 + 6);
          if ( !v48 )
            v48 = *(_QWORD *)(v39 + 176) - *((_QWORD *)v40 + 7);
        }
        if ( v48 )
        {
          v35 |= 2u;
          v106 = v35;
          if ( *(_QWORD *)(v39 + 160) != v47 )
          {
            v44 |= 0x40000000u;
            *v43 = v44;
          }
          if ( *(_QWORD *)(v39 + 168) != *((_QWORD *)v40 + 6) )
          {
            v44 |= 8u;
            *v43 = v44;
          }
          if ( *(_DWORD *)(v39 + 176) != *((_DWORD *)v40 + 14) )
          {
            *v43 = v44 | 4;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 664179LL);
            v39 = *(_QWORD *)v114;
            v40 = v126;
            *(_QWORD *)v118 = *(_QWORD *)v114;
          }
          v82 = *((_WORD *)v40 + 31);
          if ( v82 > 4u )
            v83 = v82;
          else
            v83 = 4;
          v84 = v83 + *((unsigned __int16 *)v40 + 30);
          v85 = *(_WORD *)(v39 + 182);
          if ( v85 <= 4u )
            v86 = 4;
          else
            v86 = v85;
          if ( v86 + *(unsigned __int16 *)(v39 + 180) != v84 )
            *v43 |= 0x80u;
        }
        v49 = *v43;
        if ( *v43 != v130 )
        {
          v49 |= 0x10000000u;
          *v43 = v49;
        }
        v50 = *(_QWORD *)(v39 + 192);
        v51 = *(_QWORD *)(v39 + 152);
        if ( v51 + NtfsLastAccess < v50 || v50 < v51 )
        {
          *v43 = v49 | 0x20;
          v35 |= 2u;
          v106 = v35;
        }
        v52 = v117;
        if ( (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
        {
          LOWORD(v137) = 2 * *((unsigned __int8 *)v40 + 64);
          v138 = (char *)v40 + 66;
          v53 = &v137;
        }
        else
        {
          LODWORD(v53) = v124;
        }
        Lcb = NtfsCreateLcb(v27, v117, v39, (_DWORD)v53, *((_BYTE *)v40 + 65), 0LL);
        v135 = Lcb;
        v55 = Lcb;
        v128 = 0LL;
        *v132 = Lcb;
        *(_QWORD *)(v15 + 96) = v39;
        v56 = *(_QWORD *)(Lcb + 24);
        if ( v56 )
        {
          FsRtlAcquireHeaderMutex(v56 + 104, v56 + 144);
          ++*(_DWORD *)(v55 + 176);
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v55 + 24) + 104LL, *(_QWORD *)(v55 + 24) + 144LL);
          *(_QWORD *)(v15 + 120) = v55;
        }
        v129 = (_BYTE *)(v55 + 4);
        if ( (*(_DWORD *)(v55 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v55 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v55 + 48) + 4LL) & 0x20) != 0
          || !*(_WORD *)(v39 + 188) )
        {
          v57 = (__int64)a1;
          if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v15, v39) )
          {
            v38 = -1073741738;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 664274LL);
            v110 = -1073741738;
            v35 = v106;
            v27 = (__int64)a1;
            goto LABEL_176;
          }
        }
        else
        {
          v57 = (__int64)a1;
        }
        if ( (*(_DWORD *)(v57 + 428) & 0x80008) == 0
          && *(int *)(*(_QWORD *)(v52 + 168) + 176LL) < 0
          && (*(_DWORD *)(v15 + 156) & 0x100000) == 0
          && !(unsigned int)TxfLinksVisibleToTransaction(v57, v39, *(_QWORD *)(v15 + 184), 0LL, 0) )
        {
          v28 = *(_QWORD *)(v39 + 312);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v28 + 132), 4, 4) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664300LL);
            v38 = -1073741790;
LABEL_202:
            v110 = v38;
            v35 = v106;
            goto LABEL_203;
          }
          *(_QWORD *)v118 = *(_QWORD *)v114;
          v55 = v135;
          v35 = v106;
        }
        v58 = v127;
        if ( *v127 )
        {
          CcUnpinData(*v127);
          *v58 = 0LL;
        }
        v131 = 0LL;
        if ( v112 == 1 || (v59 = v122, v112 == 2) && !*(_WORD *)v122 )
        {
          if ( (*v121 & 0x100) == 0
            || (*(_DWORD *)(*(_QWORD *)(v117 + 168) + 4LL) & 0x100) != 0 && (*v121 & 0x8000) == 0 )
          {
            NtfsReleaseScbWithPaging(v57, v117);
            *(_DWORD *)(v15 + 156) &= ~0x400u;
          }
          v59 = v122;
        }
        v60 = v119;
        v61 = a8;
        v62 = NtfsOpenAttributeInExistingFile(v57, v59, a8, v119, v15);
        v38 = v62;
        v110 = v62;
        if ( v62 <= -1 || (unsigned int)(v62 - 259) <= 1 || v62 == 871 )
        {
          v39 = *(_QWORD *)v118;
          v27 = (__int64)a1;
        }
        else
        {
          v63 = *(PVOID **)(v15 + 104);
          v127 = v63;
          if ( *(_WORD *)v63 == 1795 && !*((_WORD *)v63 + 312) )
          {
            if ( *(_WORD *)(v117 + 624) )
              NtfsUpdateNormalizedName((_DWORD)a1, 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(
                (_DWORD)a1,
                (unsigned int)v63[21],
                (_DWORD)v63,
                0,
                0LL,
                0LL,
                (__int64)(v63 + 78));
          }
          v64 = *(_QWORD *)(v55 + 48);
          if ( (*(_DWORD *)(v64 + 4) & 0x20100) == 0 )
          {
            v65 = *(_DWORD *)(v15 + 156);
            if ( (v65 & 0x300000) == 0 )
            {
              v66 = *(_DWORD *)(v15 + 76);
              if ( v66
                && (v60 & 0x20000) == 0
                && (*(_BYTE *)(*(_QWORD *)(v55 + 192) + 65LL) & 3) != 2
                && (v65 & 0x1000) == 0 )
              {
                v67 = v129;
                if ( (*v129 & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(a1, *(_QWORD *)(v64 + 96) + 4904LL, *(unsigned int *)(v55 + 184), v55);
                  *(_DWORD *)(v55 + 184) = 0;
                  *v67 &= ~0x20u;
                  v66 = *(_DWORD *)(v15 + 76);
                }
                LODWORD(v124) = *(_DWORD *)(v15 + 72);
                v68 = (_DWORD *)(v120 + 4904);
                PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
                v70 = PoolWithTag;
                if ( PoolWithTag )
                {
                  v71 = v124;
                  PoolWithTag[4] = v124;
                  PoolWithTag[5] = v66;
                  *((_QWORD *)PoolWithTag + 1) = v55;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (a1[4] & 0x100000) == 0 )
                  {
                    v105 = v55 + 72;
                    v104 = (void *)v55;
                    v103 = v66;
                    v101 = v71;
                    WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
                  }
                  v140 = v68 + 4;
                  ExAcquirePushLockSharedEx(v68 + 4, 0LL);
                  if ( v68[2] == 1 )
                  {
                    ExReleasePushLockEx(v68 + 4, 0LL);
                    ExAcquirePushLockExclusiveEx(v68 + 4, 0LL);
                    if ( v68[2] == 1 )
                      NtfsExpandHashTable(v68);
                  }
                  v72 = v70[4];
                  v73 = v72 & (*v68 - 1);
                  if ( v73 < v68[1] )
                    v73 = v72 & (2 * *v68 - 1);
                  v74 = &v68[2 * (v73 >> 10)];
                  v75 = 16LL * (v73 & 0x3FF);
                  ExAcquirePushLockExclusiveEx(v75 + *((_QWORD *)v74 + 3) + 8LL, 0LL);
                  *(_QWORD *)v70 = *(_QWORD *)(v75 + *((_QWORD *)v74 + 3));
                  *(_QWORD *)(v75 + *((_QWORD *)v74 + 3)) = v70;
                  ExReleasePushLockEx(v75 + *((_QWORD *)v74 + 3) + 8LL, 0LL);
                  ExReleasePushLockEx(v140, 0LL);
                  *(_DWORD *)(v55 + 184) = v124;
                  *(_DWORD *)v129 |= 0x20u;
                }
                v63 = v127;
              }
              NtfsInsertPrefix(v55);
              v61 = a8;
            }
          }
          if ( !v113[0] )
          {
            if ( ((_DWORD)v63[23] & 0x20) == 0 )
            {
              if ( (v35 & 8) == 0 || v61 != 128 || *(_WORD *)v122 || (a1[1] & 4) != 0 )
                NtfsUpdateScbFromAttribute(a1, v63, 0LL);
              else
                NtfsUpdateScbFromMemory(a1, v63, v144);
            }
            v76 = *(_QWORD *)(v15 + 176);
            if ( (*(_DWORD *)(v76 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v76 + 48) + 80LL) |= 0x40u;
          }
          if ( (*((_DWORD *)v63[22] + 6) & 0x40000) != 0
            && ((_DWORD)v63[23] & 8) != 0
            && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL) + 16LL) & 6) != 0 )
          {
            v109 = 1;
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     (_DWORD)a1,
                                     (unsigned int)v63[21],
                                     (PCUNICODE_STRING)(v63 + 31),
                                     0LL,
                                     0,
                                     0LL,
                                     0,
                                     (__int64)v145)
              && ((_DWORD)v63[62] & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 664507, v97, (__int64)v63[21] + 8, (__int64)v63[21], 0);
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A23BBLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 664507LL);
              NtfsRaiseStatusInternal((__int64)a1, -1073741566, (unsigned int)v63[21] + 8, (int)v63[21], 664507LL);
            }
            v39 = *(_QWORD *)v118;
            NtfsConvertToNonresident((__int64)a1, *(__int64 *)v118, *(__int64 *)v145, 1, v145);
          }
          else
          {
            v39 = *(_QWORD *)v118;
          }
          v77 = v121;
          if ( (*v121 & 4) != 0 )
          {
            v94 = (__int64)v63[3];
            if ( v94 && ((_DWORD)v63[23] & 8) == 0 )
            {
              v95 = v94 >> *((_DWORD *)v63[22] + 122);
              NtfsPreloadAllocationInternal((_DWORD)a1, (_DWORD)v63, 0, 0, v95, 0LL);
              if ( !NtfsLookupLastNtfsMcbEntry((__int64)(v63 + 48), &v141, &v143) || v141 + 1 != v95 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 664548, v96, v39 + 8, v39, 0);
                NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x68000A23E4LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 664548LL);
                NtfsRaiseStatusInternal((__int64)a1, -1073741566, v39 + 8, v114[0], 664548LL);
              }
              NtfsPrepareForCriticalIo(a1, v125, v63, 0LL, *(_QWORD *)(v120 + 7704), 3, v104, v105);
            }
            v77 = v121;
          }
          v78 = a9;
          *(_OWORD *)(v55 + 152) = *a9;
          *(_QWORD *)(v55 + 168) = *((_QWORD *)v78 + 2);
          v27 = (__int64)a1;
          if ( *(_QWORD *)(v15 + 136) )
          {
            v28 = *(unsigned __int16 *)(*(_QWORD *)(v15 + 104) + 444LL);
            if ( (v28 & 0x4000) != 0 && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v15 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863934LL, 664611LL);
              NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 664611LL);
            }
            v79 = v117;
          }
          else
          {
            v79 = v117;
            NtfsEncryptionCreateCallback(
              (_DWORD)a1,
              v125,
              *(_QWORD *)(v15 + 104),
              *(_QWORD *)(v15 + 112),
              *(_QWORD *)(v117 + 168),
              v15,
              0);
          }
          if ( (v35 & 2) != 0 || (v80 = *(_QWORD *)(v125 + 56), (v80 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v80 != 1 )
          {
            if ( (*v77 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v79 + 168) + 8LL) != 5 )
            {
              if ( (*(_DWORD *)(v15 + 156) & 0x400) != 0 )
              {
                NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v79 + 168), 0);
                *(_DWORD *)(v15 + 156) &= ~0x400u;
              }
              NtfsUpdateAllInformation(a1, v15, *v132, v79, v101, v103);
            }
          }
        }
        goto LABEL_233;
      }
      v38 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 663945LL);
      goto LABEL_202;
    }
    v33 = v26 + 648;
    ExAcquirePushLockSharedEx(v26 + 648, 0LL);
    v34 = v30 | 1;
    goto LABEL_19;
  }
  if ( !*a7 && (v20 & 0x8000) == 0 )
  {
    a1[3] |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 663685LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663685LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663678LL);
  return 3221225485LL;
}
