/*
 * XREFs of NtfsOpenFile @ 0x1C00C3B30
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00066BC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsHandlePagingFile @ 0x1C0006DE0 (NtfsHandlePagingFile.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0017640 (NtfsReleaseScbWithPaging.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0025BD0 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00AE61C (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C5090 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C5BA0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateAllInformation @ 0x1C00E1758 (NtfsUpdateAllInformation.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsInsertPrefix @ 0x1C0116F80 (NtfsInsertPrefix.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateScbFromMemory @ 0x1C011EA50 (NtfsUpdateScbFromMemory.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsNameIsStillPresent @ 0x1C012EADC (NtfsNameIsStillPresent.c)
 *     NtfsCheckValidFileAccess @ 0x1C012F35C (NtfsCheckValidFileAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C014A308 (NtfsBackoutFailedOpensPriv.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C014BCBC (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01C3494 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        unsigned __int64 a2,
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
  __int64 *v12; // rsi
  __int64 v15; // r15
  __int64 v16; // r12
  char *v17; // r14
  __int64 v18; // r11
  __int64 v19; // rbx
  int v20; // r8d
  int v21; // eax
  __int64 result; // rax
  int v23; // r12d
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // rsi
  __int64 v27; // rcx
  __int64 Fcb; // rbx
  __int64 v29; // r9
  int v30; // ebx
  __int64 v31; // r8
  char v32; // r14
  char v33; // al
  int *v34; // r14
  int v35; // edx
  __int64 v36; // rsi
  char v37; // r14
  int *v38; // rsi
  int v39; // eax
  __int64 v40; // rsi
  PVOID *v41; // rbx
  char v42; // bl
  int v43; // edx
  _OWORD *v44; // r13
  __int64 v45; // rsi
  int v46; // ebx
  unsigned __int8 v47; // al
  int v48; // r12d
  int *v49; // rbx
  int v50; // ecx
  int v51; // edx
  unsigned __int16 v52; // ax
  int v53; // ecx
  int v54; // edx
  unsigned __int16 v55; // ax
  int v56; // ecx
  int v57; // edx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rbx
  __int16 *v61; // r9
  __int64 Lcb; // rax
  __int64 v63; // r12
  __int64 v64; // rcx
  PVOID *v65; // r13
  int v66; // eax
  __int64 v67; // r13
  __int64 v68; // r8
  int v69; // edx
  __int64 v70; // rcx
  int v71; // r9d
  __int64 v72; // rdx
  int v73; // r9d
  _OWORD *v74; // rax
  __int64 v75; // r13
  __int64 v76; // r12
  __int64 v77; // rax
  __int64 v78; // rcx
  char v79; // [rsp+50h] [rbp-248h]
  char v80; // [rsp+50h] [rbp-248h]
  char v81; // [rsp+50h] [rbp-248h]
  int v82; // [rsp+54h] [rbp-244h]
  char v83; // [rsp+58h] [rbp-240h]
  char v84; // [rsp+59h] [rbp-23Fh]
  char v85; // [rsp+5Ah] [rbp-23Eh]
  char v86[5]; // [rsp+5Bh] [rbp-23Dh] BYREF
  int v87[2]; // [rsp+60h] [rbp-238h]
  char v88; // [rsp+68h] [rbp-230h] BYREF
  int v89; // [rsp+6Ch] [rbp-22Ch] BYREF
  __int64 v90; // [rsp+70h] [rbp-228h]
  unsigned __int64 v91; // [rsp+80h] [rbp-218h]
  _OWORD *v92; // [rsp+88h] [rbp-210h]
  int *v93; // [rsp+90h] [rbp-208h]
  __int64 v94; // [rsp+98h] [rbp-200h]
  int v95; // [rsp+A0h] [rbp-1F8h] BYREF
  volatile signed __int32 *v96; // [rsp+A8h] [rbp-1F0h]
  __int64 v97; // [rsp+B0h] [rbp-1E8h] BYREF
  __int64 v98; // [rsp+B8h] [rbp-1E0h]
  __int64 v99; // [rsp+C0h] [rbp-1D8h]
  __int64 v100; // [rsp+C8h] [rbp-1D0h]
  int v101; // [rsp+D0h] [rbp-1C8h]
  __int64 v102; // [rsp+D8h] [rbp-1C0h]
  __int64 *v103; // [rsp+E0h] [rbp-1B8h]
  __int64 v104; // [rsp+E8h] [rbp-1B0h]
  __int64 v105; // [rsp+F0h] [rbp-1A8h]
  LONGLONG v106; // [rsp+F8h] [rbp-1A0h]
  PVOID *v107; // [rsp+100h] [rbp-198h]
  __int64 v108; // [rsp+108h] [rbp-190h]
  LONGLONG v109; // [rsp+110h] [rbp-188h] BYREF
  __int64 v110; // [rsp+118h] [rbp-180h] BYREF
  __int64 v111; // [rsp+120h] [rbp-178h]
  __int64 v112; // [rsp+128h] [rbp-170h]
  char v113; // [rsp+130h] [rbp-168h]
  __int16 v114; // [rsp+138h] [rbp-160h] BYREF
  char *v115; // [rsp+140h] [rbp-158h]
  __int64 v116[3]; // [rsp+148h] [rbp-150h] BYREF
  char v117; // [rsp+160h] [rbp-138h]
  LONGLONG v118; // [rsp+168h] [rbp-130h] BYREF
  int v119[24]; // [rsp+170h] [rbp-128h] BYREF
  __int64 v120[6]; // [rsp+1D0h] [rbp-C8h] BYREF
  _OWORD v121[4]; // [rsp+200h] [rbp-98h] BYREF
  __int64 v122; // [rsp+240h] [rbp-58h]

  v12 = (__int64 *)a4;
  v90 = a3;
  v91 = a2;
  v105 = a1;
  v106 = a3;
  v102 = a4;
  v107 = a5;
  v98 = a6;
  v97 = (__int64)a7;
  v15 = a10;
  v108 = a10;
  v103 = a11;
  v16 = *(_QWORD *)(a3 + 176);
  v94 = v16;
  v104 = v16;
  v100 = 0LL;
  *(_QWORD *)v87 = 0LL;
  v88 = 1;
  v17 = &v88;
  if ( a12 )
    v17 = a12;
  v86[0] = 0;
  v95 = 0;
  v83 = 0;
  v18 = *(_QWORD *)(a10 + 176);
  v85 = *(_BYTE *)(v18 + 19);
  v19 = a4 + 16;
  v92 = (_OWORD *)(a4 + 16);
  v20 = *(_DWORD *)(a10 + 156);
  v21 = 0;
  if ( (v20 & 1) != 0 )
    v21 = 0x20000;
  v89 = v21;
  if ( *(_WORD *)(a4 + 4)
    || (a4 = *(_QWORD *)a4,
        a2 = *(__int64 *)(*(_QWORD *)(v16 + 48) + 32LL) >> *(_BYTE *)(v16 + 484),
        (a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry(a1, a2, 663696, a4, a3, *((_WORD *)v12 + 5), (void *)v19);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x171000A2090LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 663696LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 663696LL);
  }
  if ( (_DWORD)a4 == 3 )
  {
    if ( !*a7 && (v20 & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 8) |= 0x300u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 663719LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663719LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663712LL);
    return 3221225485LL;
  }
  result = NtfsCheckValidAttributeAccess(
             -1,
             v18,
             v16,
             (int)v19 + 8,
             (__int64)&v97,
             (__int64)&a8,
             v20,
             (__int64)&v89,
             (__int64)v86);
  if ( (int)result < 0 )
    return result;
  v23 = *(_DWORD *)(v19 + 56) & 0x10000000;
  v79 = v23 != 0 ? 0x10 : 0;
  v24 = *v12;
  v84 = *(_BYTE *)(v19 + 65);
  v25 = 0;
  if ( !*v17 )
    v25 = 128;
  v26 = v94;
  Fcb = NtfsCreateFcb(
          a1,
          v94,
          0,
          v24,
          v25 | (v23 != 0 ? 2 : 0) | ((*(_BYTE *)(*(_QWORD *)(v15 + 176) + 2LL) & 2 | 0x40u) >> 1),
          (__int64)&v95);
  *(_QWORD *)v87 = Fcb;
  if ( !Fcb )
  {
    v30 = -1073741792;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_20:
      v82 = v30;
      v32 = v79;
LABEL_202:
      v45 = *(_QWORD *)v87;
      goto LABEL_203;
    }
    v31 = 663806LL;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v30, v31);
    goto LABEL_20;
  }
  v33 = 32;
  if ( v23 )
    v33 = 48;
  v80 = v33;
  LODWORD(v96) = v95 & 1;
  if ( (v95 & 1) != 0 )
  {
    *v103 = 0LL;
    *(_QWORD *)(v15 + 88) = *(_QWORD *)(v15 + 96);
    *(_QWORD *)(v15 + 96) = Fcb;
  }
  else
  {
    v100 = Fcb;
  }
  v82 = 0;
  v34 = (int *)(Fcb + 4);
  v93 = (int *)(Fcb + 4);
  v35 = *(_DWORD *)(Fcb + 4);
  if ( (v35 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) == 0 || (v35 & 0x8000) != 0) )
  {
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 8);
    goto LABEL_30;
  }
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
  {
LABEL_30:
    v36 = v26 + 640;
    ExAcquirePushLockSharedEx(v36, 0LL);
    v37 = 33;
    if ( v23 )
      v37 = 49;
    goto LABEL_32;
  }
  ExAcquirePushLockSharedEx(*(_QWORD *)(a3 + 176) + 640LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 168) + 28LL));
  ExReleasePushLockEx(*(_QWORD *)(a3 + 176) + 640LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 192));
  v40 = *(_QWORD *)v87;
  if ( *(_QWORD *)(*(_QWORD *)v87 + 112LL) )
    *(_DWORD *)(a1 + 4) |= 0x10000u;
  v121[0] = *v92;
  v121[1] = v92[1];
  v121[2] = v92[2];
  v121[3] = v92[3];
  LODWORD(v122) = *((_DWORD *)v92 + 16);
  v92 = v121;
  v41 = v107;
  if ( *v107 )
  {
    CcUnpinData(*v107);
    *v41 = 0LL;
  }
  v102 = 0LL;
  NtfsReleaseScbWithPaging(a1, a3);
  *(_DWORD *)(v15 + 156) &= ~0x400u;
  v42 = v80 | 4;
  v81 = v80 | 4;
  NtfsAcquireFcbWithPaging(a1, v40, 0LL, 0);
  v43 = *v34;
  if ( (*v34 & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 663915LL);
    v82 = -1073741790;
    v42 = v81;
  }
  else if ( (v43 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) == 0 || (v43 & 0x8000) != 0)
         || v85 == 1
         || v85 == 2 && !*(_WORD *)v97 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
    *(_DWORD *)(v15 + 156) |= 0x400u;
  }
  else
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
  }
  v36 = v94 + 640;
  ExAcquirePushLockSharedEx(v94 + 640, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 192));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 168) + 28LL));
  v37 = v42 | 1;
  Fcb = *(_QWORD *)v87;
LABEL_32:
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(v36, 0LL);
  v32 = v37 & 0xDE;
  v79 = v32;
  v38 = v93;
  v39 = *v93;
  if ( (*v93 & 1) != 0 )
  {
    v30 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 663974LL);
    v82 = -1073741533;
    v39 = *v38;
  }
  else
  {
    v30 = v82;
  }
  if ( (v39 & 0x80u) != 0 )
  {
    v30 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v31 = 663979LL;
    goto LABEL_19;
  }
  if ( v30 < 0 )
    goto LABEL_202;
  if ( (v32 & 4) == 0 || (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
  {
    v44 = v92;
    v45 = *(_QWORD *)v87;
  }
  else
  {
    LODWORD(v116[0]) = 1;
    v116[1] = a3;
    v116[2] = v98;
    v117 = v84;
    v44 = v92;
    v45 = *(_QWORD *)v87;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, *((unsigned __int8 *)v92 + 65), (__int64)v116) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 664025LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664025LL);
    }
  }
  v46 = (int)v96;
  if ( !(_DWORD)v96 )
  {
LABEL_67:
    if ( (*v93 & 0x20100) != 0 && *(_DWORD *)(v45 + 8) != 3 )
    {
      v47 = NtfsEffectiveMode(v91);
      if ( !(unsigned __int8)NtfsCheckValidFileAccess(v45, *(_QWORD *)(v15 + 176), v47, &v89) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664073LL);
LABEL_72:
        v30 = -1073741790;
        v82 = -1073741790;
        v32 = v79;
        goto LABEL_202;
      }
    }
    if ( (*v93 & 8) != 0 )
    {
      v48 = v98;
    }
    else
    {
      v48 = v98;
      if ( (v32 & 4) != 0 )
      {
        LODWORD(v110) = 1;
        v111 = v90;
        v112 = v98;
        v113 = v84;
      }
      else
      {
        LODWORD(v110) = 8;
        v111 = v90;
        v112 = v102;
      }
      v32 ^= (v32 ^ (8 * NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v45, (__int64)&v110, (__int64)v120))) & 8;
      v79 = v32;
      *(_QWORD *)(v45 + 152) = *((_QWORD *)v44 + 4);
      if ( (*(_DWORD *)(*(_QWORD *)(v45 + 96) + 4432LL) & 0x10) != 0 )
        NtfsFixupQuota(a1);
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
      }
    }
    if ( (v32 & 4) != 0 && v46 && !(unsigned int)TxfLinksVisibleToTransaction(a1, v45, *(_QWORD *)(v15 + 184), 0LL, 0) )
    {
      v30 = -1073741738;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_20;
      v31 = 664143LL;
      goto LABEL_19;
    }
    v49 = (int *)(v45 + 184);
    v50 = *(_DWORD *)(v45 + 184);
    v101 = v50;
    if ( *(_QWORD *)(v45 + 128) != *((_QWORD *)v44 + 1)
      || *(_QWORD *)(v45 + 136) != *((_QWORD *)v44 + 2)
      || *(_QWORD *)(v45 + 144) != *((_QWORD *)v44 + 3) )
    {
      v32 |= 2u;
      v79 = v32;
      v51 = v50;
      if ( *(_QWORD *)(v45 + 128) != *((_QWORD *)v44 + 1) )
      {
        v51 = v50 | 0x40;
        *v49 = v50 | 0x40;
      }
      v50 = v51;
      if ( *(_QWORD *)(v45 + 136) != *((_QWORD *)v44 + 2) )
      {
        v50 = v51 | 0x10;
        *v49 = v51 | 0x10;
      }
      if ( *(_QWORD *)(v45 + 144) != *((_QWORD *)v44 + 3) )
      {
        v50 |= 0x80000000;
        *v49 = v50;
      }
    }
    if ( *(_QWORD *)(v45 + 160) != *((_QWORD *)v44 + 5)
      || *(_QWORD *)(v45 + 168) != *((_QWORD *)v44 + 6)
      || *(_QWORD *)(v45 + 176) != *((_QWORD *)v44 + 7) )
    {
      v32 |= 2u;
      v79 = v32;
      if ( *(_QWORD *)(v45 + 160) != *((_QWORD *)v44 + 5) )
      {
        v50 |= 0x40000000u;
        *v49 = v50;
      }
      if ( *(_QWORD *)(v45 + 168) != *((_QWORD *)v44 + 6) )
      {
        v50 |= 8u;
        *v49 = v50;
      }
      if ( *(_DWORD *)(v45 + 176) != *((_DWORD *)v44 + 14) )
      {
        *v49 = v50 | 4;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 664213LL);
        v44 = v92;
        v45 = *(_QWORD *)v87;
      }
      v52 = *((_WORD *)v44 + 31);
      v53 = v52;
      if ( v52 <= 4u )
        v53 = 4;
      v54 = v53 + *((unsigned __int16 *)v44 + 30);
      v55 = *(_WORD *)(v45 + 182);
      v56 = v55;
      if ( v55 <= 4u )
        v56 = 4;
      if ( v56 + *(unsigned __int16 *)(v45 + 180) != v54 )
        *v49 |= 0x80u;
    }
    v57 = *v49;
    if ( *v49 != v101 )
    {
      v57 |= 0x10000000u;
      *v49 = v57;
    }
    v58 = *(_QWORD *)(v45 + 192);
    v59 = *(_QWORD *)(v45 + 152);
    if ( v59 + NtfsLastAccess < v58 || v58 < v59 )
    {
      *v49 = v57 | 0x20;
      v32 |= 2u;
      v79 = v32;
    }
    v60 = v90;
    if ( (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
    {
      v114 = 2 * *((unsigned __int8 *)v44 + 64);
      v115 = (char *)v44 + 66;
      v61 = &v114;
    }
    else
    {
      LODWORD(v61) = v48;
    }
    Lcb = NtfsCreateLcb(a1, v90, v45, (_DWORD)v61, *((_BYTE *)v44 + 65), 0LL);
    v99 = Lcb;
    v63 = Lcb;
    v100 = 0LL;
    *v103 = Lcb;
    *(_QWORD *)(v15 + 96) = v45;
    v64 = *(_QWORD *)(Lcb + 24);
    if ( v64 )
    {
      FsRtlAcquireHeaderMutex(v64 + 104, v64 + 144);
      ++*(_DWORD *)(v63 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v63 + 24) + 104LL, *(_QWORD *)(v63 + 24) + 144LL);
      *(_QWORD *)(v15 + 120) = v63;
    }
    v96 = (volatile signed __int32 *)(v63 + 4);
    if ( ((*(_DWORD *)(v63 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v63 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v63 + 48) + 4LL) & 0x20) != 0
       || !*(_WORD *)(v45 + 188))
      && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v15, v45) )
    {
      v30 = -1073741738;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_20;
      v31 = 664308LL;
      goto LABEL_19;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0
      && *(int *)(*(_QWORD *)(v60 + 168) + 176LL) < 0
      && (*(_DWORD *)(v15 + 156) & 0x100000) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v45, *(_QWORD *)(v15 + 184), 0LL, 0) )
    {
      v27 = *(_QWORD *)(v45 + 312);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v27 + 132), 4, 4) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664334LL);
          v30 = -1073741790;
          v82 = -1073741790;
          v32 = v79;
          goto LABEL_202;
        }
        goto LABEL_72;
      }
      v45 = *(_QWORD *)v87;
      v63 = v99;
      v32 = v79;
    }
    v65 = v107;
    if ( *v107 )
    {
      CcUnpinData(*v107);
      *v65 = 0LL;
    }
    v102 = 0LL;
    if ( (v85 == 1 || v85 == 2 && !*(_WORD *)v97)
      && ((*v93 & 0x100) == 0 || (*(_DWORD *)(*(_QWORD *)(v60 + 168) + 4LL) & 0x100) != 0 && (*v93 & 0x8000) == 0) )
    {
      NtfsReleaseScbWithPaging(a1, v60);
      *(_DWORD *)(v15 + 156) &= ~0x400u;
    }
    v66 = NtfsOpenAttributeInExistingFile(a1, v97, a8, v89, v15);
    v30 = v66;
    v82 = v66;
    if ( v66 > -1 && (unsigned int)(v66 - 259) > 1 && v66 != 871 )
    {
      v67 = *(_QWORD *)(v15 + 104);
      if ( *(_WORD *)v67 == 1795 && !*(_WORD *)(v67 + 624) )
      {
        if ( *(_WORD *)(v90 + 624) )
          NtfsUpdateNormalizedName(a1, 0);
        else
          NtfsBuildNormalizedNameWithTxfIsolation(a1, 0LL, 0LL, v67 + 624);
      }
      v68 = *(_QWORD *)(v63 + 48);
      if ( (*(_DWORD *)(v68 + 4) & 0x20100) == 0 )
      {
        v69 = *(_DWORD *)(v15 + 156);
        if ( (v69 & 0x300000) == 0 )
        {
          if ( *(_DWORD *)(v15 + 76)
            && (v89 & 0x20000) == 0
            && (*(_BYTE *)(*(_QWORD *)(v63 + 192) + 65LL) & 3) != 2
            && (v69 & 0x1000) == 0 )
          {
            if ( (*(_BYTE *)v96 & 0x20) != 0 )
            {
              NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v68 + 96) + 4888LL), *(_DWORD *)(v63 + 184), v63);
              *(_DWORD *)(v63 + 184) = 0;
              if ( (*v96 & 0x20) != 0 )
                _InterlockedAnd(v96, 0xFFFFFFDF);
              v32 = v79;
              v63 = v99;
              v45 = *(_QWORD *)v87;
              v30 = v82;
            }
            NtfsInsertPrefixHashEntry((unsigned int *)(v94 + 4888), v63, *(_DWORD *)(v15 + 76), *(_DWORD *)(v15 + 72));
          }
          NtfsInsertPrefix(v63);
        }
      }
      if ( !v86[0] )
      {
        if ( (*(_DWORD *)(v67 + 184) & 0x20) == 0 )
        {
          if ( (v32 & 8) == 0 || a8 != 128 || *(_WORD *)v97 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(a1, v67, 0LL);
          else
            NtfsUpdateScbFromMemory(a1, v67, v120);
        }
        v70 = *(_QWORD *)(v15 + 176);
        if ( (*(_DWORD *)(v70 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v70 + 48) + 80LL) |= 0x40u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v67 + 176) + 24LL) & 0x40000) != 0
        && (*(_DWORD *)(v67 + 184) & 8) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL) + 16LL) & 6) != 0 )
      {
        memset(v119, 0, 0x58uLL);
        v83 = 1;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v67 + 168),
                (_DWORD *)(*(_QWORD *)(v67 + 168) + 8LL),
                *(_DWORD *)(v67 + 240),
                (PCUNICODE_STRING)(v67 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v119)
          && (*(_DWORD *)(v67 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            664540,
            v71,
            *(_QWORD *)(v67 + 168) + 8LL,
            *(_QWORD *)(v67 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A23DCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 664540LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v67 + 168) + 8, *(_QWORD *)(v67 + 168), 664540LL);
        }
        NtfsConvertToNonresident(a1, v45, *(int **)v119, 1, v119);
      }
      if ( (*v93 & 4) != 0 )
      {
        v72 = *(_QWORD *)(v67 + 24);
        if ( v72 )
        {
          if ( (*(_DWORD *)(v67 + 184) & 8) == 0 )
          {
            v106 = v72 >> *(_DWORD *)(*(_QWORD *)(v67 + 176) + 480LL);
            NtfsPreloadAllocationInternal(a1, v67, 0, 0LL, v106, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v67 + 384, &v109, &v118) || v109 + 1 != v106 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 664581, v73, v45 + 8, v45, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x68000A2405LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 664581LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v45 + 8, v87[0], 664581LL);
            }
            NtfsPrepareForCriticalIo(a1, v91, v67, 0LL, *(_QWORD *)(v94 + 7704), 3);
          }
        }
      }
      v74 = a9;
      *(_OWORD *)(v63 + 152) = *a9;
      *(_QWORD *)(v63 + 168) = *((_QWORD *)v74 + 2);
      if ( *(_QWORD *)(v15 + 136) )
      {
        v27 = *(unsigned __int16 *)(*(_QWORD *)(v15 + 104) + 444LL);
        if ( (v27 & 0x4000) != 0 && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v15 + 112)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 664644LL);
          NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 664644LL);
        }
        v76 = v91;
        v75 = v90;
      }
      else
      {
        v75 = v90;
        v76 = v91;
        NtfsEncryptionCreateCallback(a1, *(_QWORD *)(v90 + 168), v15, 0);
      }
      if ( (v32 & 2) != 0 || (v77 = *(_QWORD *)(v76 + 56), (v77 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v77 != 1 )
      {
        if ( (*v93 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v75 + 168) + 8LL) != 5 )
        {
          if ( (*(_DWORD *)(v15 + 156) & 0x400) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v75 + 168), 0);
            *(_DWORD *)(v15 + 156) &= ~0x400u;
          }
          NtfsUpdateAllInformation(a1, v15, *v103, v75);
        }
      }
    }
    goto LABEL_203;
  }
  v30 = NtfsHandlePagingFile(a1, v91, v45);
  v82 = v30;
  if ( v30 >= 0 )
  {
    v46 = (int)v96;
    goto LABEL_67;
  }
LABEL_203:
  if ( v83 )
    NtfsCleanupAttributeContext(v27, v119);
  if ( (v32 & 0x20) != 0 )
  {
    if ( (v32 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v94 + 640, 0LL);
      v79 = v32 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v45 + 28));
    v30 = v82;
    v45 = *(_QWORD *)v87;
    v32 = v79;
  }
  if ( (v32 & 1) != 0 )
    ExReleasePushLockEx(v94 + 640, 0LL);
  if ( v30 != 871 && v30 != 259 )
  {
    v78 = *(_QWORD *)(v15 + 120);
    if ( v78 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v78 + 24) + 104LL, *(_QWORD *)(v78 + 24) + 144LL);
      --*(_DWORD *)(*(_QWORD *)(v15 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 104LL,
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 144LL);
      *(_QWORD *)(v15 + 120) = 0LL;
    }
  }
  if ( v30 < 0 )
  {
    if ( v45 )
    {
      v29 = *(_QWORD *)(v15 + 104);
      if ( v29 )
      {
        if ( *(_QWORD *)(v15 + 112) )
          NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v15 + 176) + 48LL), v45, v29, v15 + 112);
      }
    }
  }
  if ( v100 && v30 != 259 && v30 != 871 )
  {
    LOBYTE(v29) = *(_DWORD *)(a1 + 20) != 0;
    NtfsTeardownStructures(a1, v45, 0, v29, 0LL);
  }
  return (unsigned int)v30;
}
