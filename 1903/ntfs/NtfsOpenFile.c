/*
 * XREFs of NtfsOpenFile @ 0x1C00F12B0
 * Callers:
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0004848 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0006E28 (TxfLinksVisibleToTransaction.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0015B60 (NtfsReleaseScbWithPaging.c)
 *     NtfsHandlePagingFile @ 0x1C0018888 (NtfsHandlePagingFile.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001C1EC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qDdqZ @ 0x1C0048528 (WPP_SF_qDdqZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00AD008 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateAllInformation @ 0x1C00E8AF0 (NtfsUpdateAllInformation.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0110280 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0111D60 (NtfsCheckValidAttributeAccess.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     NtfsNameIsStillPresent @ 0x1C01374B4 (NtfsNameIsStillPresent.c)
 *     NtfsInsertPrefix @ 0x1C013A8AC (NtfsInsertPrefix.c)
 *     NtfsExpandHashTable @ 0x1C013C440 (NtfsExpandHashTable.c)
 *     NtfsUpdateScbFromMemory @ 0x1C013C5A4 (NtfsUpdateScbFromMemory.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0159104 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017EA08 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D5B6C (NtfsAttachCorruption_IndexEntry.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01DE2EC (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsFixupQuota @ 0x1C0210B2C (NtfsFixupQuota.c)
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
  int *v42; // rsi
  int v43; // edx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // r9d
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rsi
  __int64 *v52; // r9
  __int64 Lcb; // rax
  __int64 v54; // r14
  __int64 v55; // rcx
  __int64 v56; // rdi
  PVOID *v57; // rsi
  __int64 v58; // rcx
  int v59; // r13d
  int v60; // esi
  int v61; // eax
  __int64 v62; // rdi
  __int64 v63; // r8
  int v64; // edx
  int v65; // esi
  _DWORD *v66; // rdi
  _DWORD *v67; // rdi
  _DWORD *PoolWithTag; // rax
  _DWORD *v69; // r13
  int v70; // r8d
  int v71; // edx
  unsigned int v72; // ecx
  _DWORD *v73; // rdi
  __int64 v74; // rsi
  __int64 v75; // rcx
  int *v76; // rsi
  _OWORD *v77; // rax
  __int64 v78; // rdi
  __int64 v79; // rax
  int v80; // ecx
  unsigned __int16 v81; // ax
  int v82; // edx
  int v83; // ecx
  unsigned __int16 v84; // ax
  int v85; // edx
  __int64 v86; // r8
  __int64 v87; // r12
  __int64 v88; // r14
  PVOID *v89; // rdi
  char v90; // di
  int v91; // edx
  char v92; // al
  __int64 v93; // rsi
  LONGLONG v94; // rsi
  int v95; // r9d
  int v96; // r9d
  __int64 v97; // rdi
  __int64 v98; // rcx
  __int64 v99; // r9
  void *v100; // [rsp+78h] [rbp-298h]
  int v101; // [rsp+78h] [rbp-298h]
  __int16 v102[4]; // [rsp+80h] [rbp-290h]
  void *v103; // [rsp+88h] [rbp-288h]
  __int64 v104; // [rsp+90h] [rbp-280h]
  unsigned __int8 v105; // [rsp+A8h] [rbp-268h]
  char v106; // [rsp+A8h] [rbp-268h]
  char v107; // [rsp+A8h] [rbp-268h]
  char v108; // [rsp+ACh] [rbp-264h]
  int v109; // [rsp+B0h] [rbp-260h]
  char v111; // [rsp+C0h] [rbp-250h]
  char v112[7]; // [rsp+C1h] [rbp-24Fh] BYREF
  int v113[2]; // [rsp+C8h] [rbp-248h]
  char v114; // [rsp+D0h] [rbp-240h] BYREF
  char v115; // [rsp+D1h] [rbp-23Fh]
  __int64 v116; // [rsp+D8h] [rbp-238h]
  int v117[2]; // [rsp+E0h] [rbp-230h]
  int v118; // [rsp+E8h] [rbp-228h] BYREF
  __int64 v119; // [rsp+F0h] [rbp-220h]
  int *v120; // [rsp+F8h] [rbp-218h]
  __int64 v121; // [rsp+100h] [rbp-210h] BYREF
  int v122; // [rsp+10Ch] [rbp-204h] BYREF
  __int64 v123; // [rsp+110h] [rbp-200h]
  __int64 v124; // [rsp+118h] [rbp-1F8h]
  _OWORD *v125; // [rsp+120h] [rbp-1F0h]
  PVOID *v126; // [rsp+128h] [rbp-1E8h]
  __int64 v127; // [rsp+130h] [rbp-1E0h]
  _BYTE *v128; // [rsp+138h] [rbp-1D8h]
  int v129; // [rsp+140h] [rbp-1D0h]
  __int64 v130; // [rsp+148h] [rbp-1C8h]
  __int64 *v131; // [rsp+150h] [rbp-1C0h]
  __int64 v132; // [rsp+158h] [rbp-1B8h]
  _DWORD *v133; // [rsp+160h] [rbp-1B0h]
  __int64 v134; // [rsp+168h] [rbp-1A8h]
  __int64 v135; // [rsp+170h] [rbp-1A0h]
  __int64 v136; // [rsp+178h] [rbp-198h] BYREF
  char *v137; // [rsp+180h] [rbp-190h]
  __int64 v138[4]; // [rsp+188h] [rbp-188h] BYREF
  _DWORD *v139; // [rsp+1A8h] [rbp-168h]
  LONGLONG v140; // [rsp+1B0h] [rbp-160h] BYREF
  _QWORD v141[5]; // [rsp+1B8h] [rbp-158h] BYREF
  LONGLONG v142; // [rsp+1E0h] [rbp-130h] BYREF
  __int64 v143[6]; // [rsp+1E8h] [rbp-128h] BYREF
  int v144[24]; // [rsp+218h] [rbp-F8h] BYREF
  _OWORD v145[5]; // [rsp+278h] [rbp-98h] BYREF

  v116 = a3;
  v124 = a2;
  v15 = a10;
  v133 = a1;
  v128 = (_BYTE *)a3;
  v130 = a4;
  v126 = a5;
  v123 = a6;
  v121 = (__int64)a7;
  v135 = a10;
  v131 = a11;
  v118 = 0;
  memset(v143, 0, 0x28uLL);
  v119 = *(_QWORD *)(a3 + 176);
  v132 = v119;
  v127 = 0LL;
  *(_QWORD *)v113 = 0LL;
  v114 = 1;
  v16 = a12;
  if ( !a12 )
    v16 = &v114;
  v112[0] = 0;
  v122 = 0;
  memset(v145, 0, 0x44uLL);
  v136 = 0LL;
  v137 = 0LL;
  v108 = 0;
  memset(v144, 0, 0x58uLL);
  v19 = *(_QWORD *)(a10 + 176);
  v111 = *(_BYTE *)(v19 + 19);
  v125 = (_OWORD *)(a4 + 16);
  v20 = *(_DWORD *)(a10 + 156);
  if ( (v20 & 1) != 0 )
    v118 = 0x20000;
  if ( *(_WORD *)(a4 + 4)
    || (v17 = *(__int64 *)(*(_QWORD *)(v119 + 48) + 32LL) >> *(_BYTE *)(v119 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= v17) )
  {
    NtfsAttachCorruption_IndexEntry((int)a1, v17, 663658, v18, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x171000A206ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 663658LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 663658LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 != 3 )
  {
    result = NtfsCheckValidAttributeAccess(
               -1,
               v19,
               v119,
               (int)a4 + 24,
               (__int64)&v121,
               (__int64)&a8,
               v20,
               (__int64)&v118,
               (__int64)v112);
    if ( (int)result < 0 )
      return result;
    v22 = *(_DWORD *)(a4 + 72) & 0x10000000;
    v105 = v22 != 0 ? 0x10 : 0;
    v23 = *(_QWORD *)a4;
    v141[4] = *(_QWORD *)a4;
    v24 = *(_BYTE *)(a4 + 81);
    v115 = v24;
    if ( *v16 )
      v25 = 0;
    else
      v25 = 0x80;
    v26 = v119;
    v27 = (__int64)a1;
    v29 = NtfsCreateFcb(
            (__int64)a1,
            v119,
            0LL,
            v23,
            (v22 != 0 ? 2 : 0) | v25 | (unsigned __int8)(((*(_BYTE *)(*(_QWORD *)(v15 + 176) + 2LL) & 2) != 0) + 32),
            &v122);
    *(_QWORD *)v113 = v29;
    if ( !v29 )
    {
      v38 = -1073741792;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_152;
      v86 = 663768LL;
      goto LABEL_151;
    }
    v30 = 32;
    if ( v22 )
      v30 = 48;
    v106 = v30;
    v31 = v122 & 1;
    if ( (v122 & 1) != 0 )
    {
      *v131 = 0LL;
      *(_QWORD *)(v15 + 88) = *(_QWORD *)(v15 + 96);
      *(_QWORD *)(v15 + 96) = v29;
    }
    else
    {
      v127 = v29;
    }
    v109 = 0;
    v120 = (int *)(v29 + 4);
    v32 = *(_DWORD *)(v29 + 4);
    if ( (v32 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v116 + 168) + 4LL) & 0x100) == 0 || (v32 & 0x8000) != 0) )
    {
      NtfsAcquireFcbWithPaging((__int64)a1, v29, 0LL, 8);
    }
    else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging((__int64)a1, v29, 0LL, 2) )
    {
      v87 = v116;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v116 + 176) + 648LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v87 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v87 + 176) + 648LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v87 + 192));
      v88 = *(_QWORD *)v113;
      if ( *(_QWORD *)(*(_QWORD *)v113 + 112LL) )
        a1[1] |= 0x10000u;
      v145[0] = *v125;
      v145[1] = v125[1];
      v145[2] = v125[2];
      v145[3] = v125[3];
      LODWORD(v145[4]) = *((_DWORD *)v125 + 16);
      v125 = v145;
      v89 = v126;
      if ( *v126 )
      {
        CcUnpinData(*v126);
        *v89 = 0LL;
      }
      v130 = 0LL;
      NtfsReleaseScbWithPaging((__int64)a1, v87);
      *(_DWORD *)(v15 + 156) &= ~0x400u;
      v90 = v106 | 4;
      v107 = v106 | 4;
      NtfsAcquireFcbWithPaging((__int64)a1, v88, 0LL, 0);
      v91 = *v120;
      if ( (*v120 & 0x20000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 663877LL);
        v109 = -1073741790;
        v90 = v107;
      }
      else if ( (v91 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v87 + 168) + 4LL) & 0x100) == 0 || (v91 & 0x8000) != 0)
             || v111 == 1
             || v111 == 2 && !*(_WORD *)v121 )
      {
        NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v87 + 168), v87, 0);
        *(_DWORD *)(v15 + 156) |= 0x400u;
      }
      else
      {
        NtfsAcquireExclusiveScbEx((__int64)a1, v87, 0);
      }
      v33 = v119 + 648;
      ExAcquirePushLockSharedEx(v119 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v87 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v87 + 168) + 28LL));
      v34 = v90 | 1;
      v29 = *(_QWORD *)v113;
LABEL_19:
      _InterlockedDecrement((volatile signed __int32 *)(v29 + 28));
      ExReleasePushLockEx(v33, 0LL);
      v35 = v34 & 0xDE;
      v105 = v35;
      v36 = v120;
      v37 = *v120;
      if ( (*v120 & 1) != 0 )
      {
        v38 = -1073741533;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 663936LL);
        v109 = -1073741533;
        v37 = *v36;
      }
      else
      {
        v38 = v109;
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
          memset(v141, 0, 0x20uLL);
          LODWORD(v141[0]) = 1;
          v141[1] = v116;
          v141[2] = v123;
          LOBYTE(v141[3]) = v24;
          v40 = v125;
          v101 = *((unsigned __int8 *)v125 + 65);
          v39 = *(_QWORD *)v113;
          *(_QWORD *)v117 = *(_QWORD *)v113;
          v27 = (__int64)a1;
          if ( !(unsigned __int8)NtfsNameIsStillPresent((_DWORD)a1, v113[0], v101, (__int64)v141) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 663987LL);
            NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663987LL);
          }
        }
        else
        {
          v39 = *(_QWORD *)v113;
          *(_QWORD *)v117 = *(_QWORD *)v113;
          v40 = v125;
          v27 = (__int64)a1;
        }
        if ( v31 )
        {
          v38 = NtfsHandlePagingFile(v27, v124, v39);
          v109 = v38;
          if ( v38 < 0 )
            goto LABEL_233;
        }
        v41 = v120;
        if ( (*v120 & 0x20100) != 0 && *(_DWORD *)(v39 + 8) != 3 )
        {
          v92 = NtfsEffectiveMode(v124);
          if ( !NtfsCheckValidSystemFileAccess(v39, *(_QWORD *)(v15 + 176), v92, &v118) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664035LL);
            v38 = -1073741790;
            v109 = -1073741790;
            goto LABEL_176;
          }
        }
        if ( (*v41 & 8) == 0 )
        {
          memset(v138, 0, sizeof(v138));
          if ( (v35 & 4) != 0 )
          {
            LODWORD(v138[0]) = 1;
            v138[1] = v116;
            v138[2] = v123;
            LOBYTE(v138[3]) = v115;
          }
          else
          {
            LODWORD(v138[0]) = 8;
            v138[1] = v116;
            v138[2] = v130;
          }
          v35 ^= (v35 ^ (8 * NtfsUpdateFcbInfoFromDisk(v27, (__int64)v138, (__int64)v143))) & 8;
          v105 = v35;
          *(_QWORD *)(v39 + 152) = *((_QWORD *)v40 + 4);
          if ( (*(_DWORD *)(*(_QWORD *)(v39 + 96) + 4440LL) & 0x10) != 0 )
            NtfsFixupQuota(v27, v39);
          if ( *(_DWORD *)(v27 + 20) )
          {
            NtfsCheckpointCurrentTransaction(v27);
            NtfsReleaseSharedResources(v27);
          }
        }
        if ( (((v122 & 1) != 0) & (v35 >> 2)) != 0
          && !(unsigned int)TxfLinksVisibleToTransaction(v27, v39, *(_QWORD *)(v15 + 184), 0LL, 0) )
        {
          v38 = -1073741738;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_152:
            v109 = v38;
            v35 = v105;
LABEL_176:
            v39 = *(_QWORD *)v113;
LABEL_233:
            if ( v108 )
              NtfsCleanupAttributeContext(v28, v144);
            v97 = v119;
            if ( (v35 & 0x20) != 0 )
            {
              if ( (v35 & 1) == 0 )
              {
                ExAcquirePushLockSharedEx(v119 + 648, 0LL);
                v105 = v35 | 1;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v39 + 28));
              v38 = v109;
              v39 = *(_QWORD *)v113;
              v35 = v105;
            }
            if ( (v35 & 1) != 0 )
              ExReleasePushLockEx(v97 + 648, 0LL);
            if ( v38 != 871 && v38 != 259 )
            {
              v98 = *(_QWORD *)(v15 + 120);
              if ( v98 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v98 + 24) + 104LL, *(_QWORD *)(v98 + 24) + 144LL);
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
                v99 = *(_QWORD *)(v15 + 104);
                if ( v99 )
                {
                  if ( *(_QWORD *)(v15 + 112) )
                    NtfsBackoutFailedOpensPriv(v27, *(_QWORD *)(*(_QWORD *)(v15 + 176) + 48LL), v39, v99, v15 + 112);
                }
              }
            }
            if ( v127 && v38 != 259 && v38 != 871 )
              NtfsTeardownStructures(v27, v39, 0LL, *(_DWORD *)(v27 + 20) != 0, 0LL);
            return (unsigned int)v38;
          }
          v86 = 664105LL;
LABEL_151:
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v38, v86);
          goto LABEL_152;
        }
        v42 = (int *)(v39 + 184);
        v43 = *(_DWORD *)(v39 + 184);
        v129 = v43;
        v44 = *((_QWORD *)v40 + 1);
        v45 = *(_QWORD *)(v39 + 128) - v44;
        if ( !v45 )
        {
          v45 = *(_QWORD *)(v39 + 136) - *((_QWORD *)v40 + 2);
          if ( !v45 )
            v45 = *(_QWORD *)(v39 + 144) - *((_QWORD *)v40 + 3);
        }
        if ( v45 )
        {
          v35 |= 2u;
          v105 = v35;
          v80 = v43;
          if ( *(_QWORD *)(v39 + 128) != v44 )
          {
            v80 = v43 | 0x40;
            *v42 = v43 | 0x40;
          }
          v43 = v80;
          if ( *(_QWORD *)(v39 + 136) != *((_QWORD *)v40 + 2) )
          {
            v43 = v80 | 0x10;
            *v42 = v80 | 0x10;
          }
          if ( *(_QWORD *)(v39 + 144) != *((_QWORD *)v40 + 3) )
          {
            v43 |= 0x80000000;
            *v42 = v43;
          }
        }
        v46 = *((_QWORD *)v40 + 5);
        v47 = *(_QWORD *)(v39 + 160) - v46;
        if ( !v47 )
        {
          v47 = *(_QWORD *)(v39 + 168) - *((_QWORD *)v40 + 6);
          if ( !v47 )
            v47 = *(_QWORD *)(v39 + 176) - *((_QWORD *)v40 + 7);
        }
        if ( v47 )
        {
          v35 |= 2u;
          v105 = v35;
          if ( *(_QWORD *)(v39 + 160) != v46 )
          {
            v43 |= 0x40000000u;
            *v42 = v43;
          }
          if ( *(_QWORD *)(v39 + 168) != *((_QWORD *)v40 + 6) )
          {
            v43 |= 8u;
            *v42 = v43;
          }
          if ( *(_DWORD *)(v39 + 176) != *((_DWORD *)v40 + 14) )
          {
            *v42 = v43 | 4;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 664175LL);
            v39 = *(_QWORD *)v113;
            v40 = v125;
            *(_QWORD *)v117 = *(_QWORD *)v113;
          }
          v81 = *((_WORD *)v40 + 31);
          if ( v81 > 4u )
            v82 = v81;
          else
            v82 = 4;
          v83 = v82 + *((unsigned __int16 *)v40 + 30);
          v84 = *(_WORD *)(v39 + 182);
          if ( v84 <= 4u )
            v85 = 4;
          else
            v85 = v84;
          if ( v85 + *(unsigned __int16 *)(v39 + 180) != v83 )
            *v42 |= 0x80u;
        }
        v48 = *v42;
        if ( *v42 != v129 )
        {
          v48 |= 0x10000000u;
          *v42 = v48;
        }
        v49 = *(_QWORD *)(v39 + 192);
        v50 = *(_QWORD *)(v39 + 152);
        if ( v50 + NtfsLastAccess < v49 || v49 < v50 )
        {
          *v42 = v48 | 0x20;
          v35 |= 2u;
          v105 = v35;
        }
        v51 = v116;
        if ( (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
        {
          LOWORD(v136) = 2 * *((unsigned __int8 *)v40 + 64);
          v137 = (char *)v40 + 66;
          v52 = &v136;
        }
        else
        {
          LODWORD(v52) = v123;
        }
        Lcb = NtfsCreateLcb(v27, v116, v39, (_DWORD)v52, *((_BYTE *)v40 + 65), 0LL);
        v134 = Lcb;
        v54 = Lcb;
        v127 = 0LL;
        *v131 = Lcb;
        *(_QWORD *)(v15 + 96) = v39;
        v55 = *(_QWORD *)(Lcb + 24);
        if ( v55 )
        {
          FsRtlAcquireHeaderMutex(v55 + 104, v55 + 144);
          ++*(_DWORD *)(v54 + 176);
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v54 + 24) + 104LL, *(_QWORD *)(v54 + 24) + 144LL);
          *(_QWORD *)(v15 + 120) = v54;
        }
        v128 = (_BYTE *)(v54 + 4);
        if ( (*(_DWORD *)(v54 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v54 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v54 + 48) + 4LL) & 0x20) != 0
          || !*(_WORD *)(v39 + 188) )
        {
          v56 = (__int64)a1;
          if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v15, v39) )
          {
            v38 = -1073741738;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 664270LL);
            v109 = -1073741738;
            v35 = v105;
            v27 = (__int64)a1;
            goto LABEL_176;
          }
        }
        else
        {
          v56 = (__int64)a1;
        }
        if ( (*(_DWORD *)(v56 + 428) & 0x80008) == 0
          && *(int *)(*(_QWORD *)(v51 + 168) + 176LL) < 0
          && (*(_DWORD *)(v15 + 156) & 0x100000) == 0
          && !(unsigned int)TxfLinksVisibleToTransaction(v56, v39, *(_QWORD *)(v15 + 184), 0LL, 0) )
        {
          v28 = *(_QWORD *)(v39 + 312);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v28 + 132), 4, 4) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664296LL);
            v38 = -1073741790;
LABEL_202:
            v109 = v38;
            v35 = v105;
            goto LABEL_203;
          }
          *(_QWORD *)v117 = *(_QWORD *)v113;
          v54 = v134;
          v35 = v105;
        }
        v57 = v126;
        if ( *v126 )
        {
          CcUnpinData(*v126);
          *v57 = 0LL;
        }
        v130 = 0LL;
        if ( v111 == 1 || (v58 = v121, v111 == 2) && !*(_WORD *)v121 )
        {
          if ( (*v120 & 0x100) == 0
            || (*(_DWORD *)(*(_QWORD *)(v116 + 168) + 4LL) & 0x100) != 0 && (*v120 & 0x8000) == 0 )
          {
            NtfsReleaseScbWithPaging(v56, v116);
            *(_DWORD *)(v15 + 156) &= ~0x400u;
          }
          v58 = v121;
        }
        v59 = v118;
        v60 = a8;
        v61 = NtfsOpenAttributeInExistingFile(v56, v58, a8, v118, v15);
        v38 = v61;
        v109 = v61;
        if ( v61 <= -1 || (unsigned int)(v61 - 259) <= 1 || v61 == 871 )
        {
          v39 = *(_QWORD *)v117;
          v27 = (__int64)a1;
        }
        else
        {
          v62 = *(_QWORD *)(v15 + 104);
          v126 = (PVOID *)v62;
          if ( *(_WORD *)v62 == 1795 && !*(_WORD *)(v62 + 624) )
          {
            if ( *(_WORD *)(v116 + 624) )
              NtfsUpdateNormalizedName((_DWORD)a1, 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation((_DWORD)a1, *(_QWORD *)(v62 + 168), v62, 0, 0LL, 0LL, v62 + 624);
          }
          v63 = *(_QWORD *)(v54 + 48);
          if ( (*(_DWORD *)(v63 + 4) & 0x20100) == 0 )
          {
            v64 = *(_DWORD *)(v15 + 156);
            if ( (v64 & 0x300000) == 0 )
            {
              v65 = *(_DWORD *)(v15 + 76);
              if ( v65
                && (v59 & 0x20000) == 0
                && (*(_BYTE *)(*(_QWORD *)(v54 + 192) + 65LL) & 3) != 2
                && (v64 & 0x1000) == 0 )
              {
                v66 = v128;
                if ( (*v128 & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    (__int64)a1,
                    (_DWORD *)(*(_QWORD *)(v63 + 96) + 4904LL),
                    *(_DWORD *)(v54 + 184),
                    v54);
                  *(_DWORD *)(v54 + 184) = 0;
                  *v66 &= ~0x20u;
                  v65 = *(_DWORD *)(v15 + 76);
                }
                LODWORD(v123) = *(_DWORD *)(v15 + 72);
                v67 = (_DWORD *)(v119 + 4904);
                PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
                v69 = PoolWithTag;
                if ( PoolWithTag )
                {
                  v70 = v123;
                  PoolWithTag[4] = v123;
                  PoolWithTag[5] = v65;
                  *((_QWORD *)PoolWithTag + 1) = v54;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (a1[3] & 0x100000) == 0 )
                  {
                    v104 = v54 + 72;
                    v103 = (void *)v54;
                    *(_DWORD *)v102 = v65;
                    LODWORD(v100) = v70;
                    WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
                  }
                  v139 = v67 + 4;
                  ExAcquirePushLockSharedEx(v67 + 4, 0LL);
                  if ( v67[2] == 1 )
                  {
                    ExReleasePushLockEx(v67 + 4, 0LL);
                    ExAcquirePushLockExclusiveEx(v67 + 4, 0LL);
                    if ( v67[2] == 1 )
                      NtfsExpandHashTable(v67);
                  }
                  v71 = v69[4];
                  v72 = v71 & (*v67 - 1);
                  if ( v72 < v67[1] )
                    v72 = v71 & (2 * *v67 - 1);
                  v73 = &v67[2 * (v72 >> 10)];
                  v74 = 16LL * (v72 & 0x3FF);
                  ExAcquirePushLockExclusiveEx(v74 + *((_QWORD *)v73 + 3) + 8LL, 0LL);
                  *(_QWORD *)v69 = *(_QWORD *)(v74 + *((_QWORD *)v73 + 3));
                  *(_QWORD *)(v74 + *((_QWORD *)v73 + 3)) = v69;
                  ExReleasePushLockEx(v74 + *((_QWORD *)v73 + 3) + 8LL, 0LL);
                  ExReleasePushLockEx(v139, 0LL);
                  *(_DWORD *)(v54 + 184) = v123;
                  *(_DWORD *)v128 |= 0x20u;
                }
                v62 = (__int64)v126;
              }
              NtfsInsertPrefix(v54);
              v60 = a8;
            }
          }
          if ( !v112[0] )
          {
            if ( (*(_DWORD *)(v62 + 184) & 0x20) == 0 )
            {
              if ( (v35 & 8) == 0 || v60 != 128 || *(_WORD *)v121 || (a1[1] & 4) != 0 )
                NtfsUpdateScbFromAttribute(a1, v62, 0LL);
              else
                NtfsUpdateScbFromMemory(a1, v62, v143);
            }
            v75 = *(_QWORD *)(v15 + 176);
            if ( (*(_DWORD *)(v75 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v75 + 48) + 80LL) |= 0x40u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v62 + 176) + 24LL) & 0x40000) != 0
            && (*(_DWORD *)(v62 + 184) & 8) != 0
            && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL) + 16LL) & 6) != 0 )
          {
            v108 = 1;
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     (_DWORD)a1,
                                     *(_QWORD *)(v62 + 168),
                                     (PCUNICODE_STRING)(v62 + 248),
                                     0LL,
                                     0,
                                     0LL,
                                     0,
                                     (__int64)v144)
              && (*(_DWORD *)(v62 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)a1,
                2,
                664503,
                v96,
                *(_QWORD *)(v62 + 168) + 8LL,
                *(_QWORD *)(v62 + 168),
                0);
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A23B7LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 664503LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v62 + 168) + 8,
                *(_QWORD *)(v62 + 168),
                664503LL);
            }
            v39 = *(_QWORD *)v117;
            NtfsConvertToNonresident((__int64)a1, *(__int64 *)v117, *(__int64 *)v144, 1, v144);
          }
          else
          {
            v39 = *(_QWORD *)v117;
          }
          v76 = v120;
          if ( (*v120 & 4) != 0 )
          {
            v93 = *(_QWORD *)(v62 + 24);
            if ( v93 && (*(_DWORD *)(v62 + 184) & 8) == 0 )
            {
              v94 = v93 >> *(_DWORD *)(*(_QWORD *)(v62 + 176) + 488LL);
              NtfsPreloadAllocationInternal((__int64)a1, v62, 0, 0LL, v94, 0LL);
              if ( !NtfsLookupLastNtfsMcbEntry(v62 + 384, &v140, &v142) || v140 + 1 != v94 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 664544, v95, v39 + 8, v39, 0);
                NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x68000A23E0LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 664544LL);
                NtfsRaiseStatusInternal((__int64)a1, -1073741566, v39 + 8, v113[0], 664544LL);
              }
              NtfsPrepareForCriticalIo(a1, v124, v62, 0LL, *(_QWORD *)(v119 + 7704), 3);
            }
            v76 = v120;
          }
          v77 = a9;
          *(_OWORD *)(v54 + 152) = *a9;
          *(_QWORD *)(v54 + 168) = *((_QWORD *)v77 + 2);
          v27 = (__int64)a1;
          if ( *(_QWORD *)(v15 + 136) )
          {
            v28 = *(unsigned __int16 *)(*(_QWORD *)(v15 + 104) + 444LL);
            if ( (v28 & 0x4000) != 0 && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v15 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863934LL, 664607LL);
              NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 664607LL);
            }
            v78 = v116;
          }
          else
          {
            v78 = v116;
            NtfsEncryptionCreateCallback(
              (_DWORD)a1,
              v124,
              *(_QWORD *)(v15 + 104),
              *(_QWORD *)(v15 + 112),
              *(_QWORD *)(v116 + 168),
              v15,
              0);
          }
          if ( (v35 & 2) != 0 || (v79 = *(_QWORD *)(v124 + 56), (v79 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v79 != 1 )
          {
            if ( (*v76 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v78 + 168) + 8LL) != 5 )
            {
              if ( (*(_DWORD *)(v15 + 156) & 0x400) != 0 )
              {
                NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v78 + 168), 0);
                *(_DWORD *)(v15 + 156) &= ~0x400u;
              }
              NtfsUpdateAllInformation((__int64)a1, (_QWORD *)v15, *v131, v78, v100, *(_QWORD *)v102, v103, v104);
            }
          }
        }
        goto LABEL_233;
      }
      v38 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 663941LL);
      goto LABEL_202;
    }
    v33 = v26 + 648;
    ExAcquirePushLockSharedEx(v26 + 648, 0LL);
    v34 = v30 | 1;
    goto LABEL_19;
  }
  if ( !*a7 && (v20 & 0x8000) == 0 )
  {
    a1[2] |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 663681LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663681LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663674LL);
  return 3221225485LL;
}
