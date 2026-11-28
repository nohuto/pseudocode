/*
 * XREFs of NtfsShuffleFile @ 0x1C02054C4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0002AF4 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002C48 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00BF414 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsShuffleFile(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r14
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rcx
  unsigned int i; // eax
  __int64 v17; // rcx
  __int64 v18; // rdi
  unsigned int j; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 *v24; // rbx
  _QWORD *v25; // r13
  LARGE_INTEGER v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  unsigned int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r13
  __int64 v35; // rax
  char v36; // cl
  LONGLONG v37; // r15
  __int64 v38; // r14
  __int64 v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // r9
  __int64 v42; // rbx
  LARGE_INTEGER v43; // r12
  __int64 v44; // rdi
  _QWORD *v45; // rdi
  __int64 v46; // r8
  struct _CC_FILE_SIZES *v47; // rcx
  LARGE_INTEGER v48; // r15
  int *v49; // r13
  int v50; // edx
  __int64 v51; // rdi
  signed __int64 v52; // r8
  bool v53; // zf
  signed __int64 v54; // rbx
  struct _CC_FILE_SIZES *v55; // r9
  __int64 v56; // rdi
  LARGE_INTEGER v57; // rax
  LARGE_INTEGER v58; // rbx
  int v59; // r8d
  signed __int64 v60; // rdx
  bool v61; // zf
  signed __int64 v62; // r15
  __int64 v63; // rdi
  struct _CC_FILE_SIZES *v64; // rbx
  __int64 v65; // r9
  LARGE_INTEGER v66; // r12
  _QWORD *v67; // rdi
  __int64 v68; // rax
  LONGLONG v69; // r8
  __int64 v70; // rbx
  __int64 v71; // rbx
  __int64 v72; // rdi
  struct _CC_FILE_SIZES *v73; // rdi
  LARGE_INTEGER v74; // rax
  __int64 v75; // rdi
  signed __int64 v76; // rax
  signed __int64 v77; // rbx
  int v78; // ecx
  int v79; // edx
  signed __int64 v80; // r8
  bool v81; // zf
  signed __int64 v82; // r15
  __int64 v83; // r15
  int v84; // r8d
  __int64 v85; // rdi
  signed __int64 v86; // rdx
  __int64 v87; // rdi
  struct _CC_FILE_SIZES *v88; // rbx
  __int64 v89; // r9
  signed __int64 v90; // rbx
  unsigned int k; // eax
  __int64 v92; // rdx
  __int64 v93; // rbx
  unsigned int m; // ecx
  PLONGLONG v95; // [rsp+28h] [rbp-150h]
  unsigned int v96; // [rsp+40h] [rbp-138h]
  char v97; // [rsp+50h] [rbp-128h]
  char v98; // [rsp+51h] [rbp-127h]
  char v99; // [rsp+52h] [rbp-126h]
  int v100; // [rsp+54h] [rbp-124h]
  int v101[2]; // [rsp+60h] [rbp-118h] BYREF
  __int64 v102; // [rsp+68h] [rbp-110h] BYREF
  LONGLONG v103; // [rsp+70h] [rbp-108h] BYREF
  int v104[2]; // [rsp+78h] [rbp-100h] BYREF
  struct _CC_FILE_SIZES *v105; // [rsp+80h] [rbp-F8h]
  __int64 v106; // [rsp+88h] [rbp-F0h] BYREF
  int v107[2]; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v108; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v109; // [rsp+A0h] [rbp-D8h]
  LARGE_INTEGER NewFileSize; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v111; // [rsp+B0h] [rbp-C8h]
  PSECTION_OBJECT_POINTERS *v112; // [rsp+B8h] [rbp-C0h]
  unsigned int v113; // [rsp+C0h] [rbp-B8h]
  unsigned int v114; // [rsp+C4h] [rbp-B4h]
  LONGLONG v115; // [rsp+C8h] [rbp-B0h] BYREF
  LONGLONG v116; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v117; // [rsp+D8h] [rbp-A0h]
  int v118[38]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v120; // [rsp+190h] [rbp+18h] BYREF
  LARGE_INTEGER v121; // [rsp+198h] [rbp+20h]

  v2 = a2;
  memset(v118, 0, 0x58uLL);
  v102 = 0LL;
  *(_QWORD *)v101 = 0LL;
  v120 = 0LL;
  v106 = 0LL;
  v98 = 0;
  v99 = 0;
  v97 = 0;
  a1[3] |= 0x401u;
  v4 = *(_QWORD *)(v2 + 184);
  v112 = *(PSECTION_OBJECT_POINTERS **)(v4 + 48);
  NtfsDecodeFileObject((int)a1, (__int64)v112, (__int64)&v102, v101, (__int64)&v120, (__int64)&v106, 1);
  if ( *(_BYTE *)(v2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1218612LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1218613LL);
    return 3221225506LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225507LL, 1218623LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1218624LL;
    goto LABEL_12;
  }
  v8 = *(_QWORD *)(v2 + 24);
  v9 = *(_QWORD *)(v8 + 8);
  if ( !v9 )
  {
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, 0, 1u, 1);
    return 0LL;
  }
  v10 = v102;
  if ( (*(_DWORD *)(v102 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1218645LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1218646LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v11 = *(_QWORD *)(v8 + 8);
  if ( v9 <= 0 )
    v11 = -v9;
  v111 = v11;
  v12 = *(_QWORD *)v8;
  v13 = v11 + *(_QWORD *)v8;
  v121.QuadPart = v13;
  if ( v12 < 0
    || (v14 = *(_DWORD *)(v102 + 480), ((unsigned int)v12 & v14) != 0)
    || ((unsigned int)v11 & v14) != 0
    || v13 < 0
    || v13 <= v12
    || v13 > *(_QWORD *)(v102 + 7704) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1218666LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1218667LL);
    return 3221225485LL;
  }
  if ( v9 > 0 && (*(_DWORD *)(v8 + 16) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225659LL, 1218693LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741637, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1218694LL);
    return 3221225659LL;
  }
  NtfsAcquireSharedVcb((__int64)a1, v102, 1);
  v15 = *(unsigned int *)(v10 + 4);
  if ( (*(_DWORD *)(v10 + 4) & 0x8000823) != 1 )
  {
    if ( (v15 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1218706LL);
      v100 = -1073741431;
    }
    else if ( (v15 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1218712LL);
      v100 = -1073741790;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218720LL);
      v100 = -1073741202;
    }
    goto LABEL_281;
  }
  if ( *(_QWORD *)(v120 + 16) )
  {
    NtfsAcquirePagingResourceExclusive((__int64)a1, *(__int64 *)v101, 1u);
    for ( i = 0; ; ++i )
    {
      v113 = i;
      if ( i >= 2 )
        break;
      v17 = *(_QWORD *)&a1[2 * i + 10];
      if ( !v17 || v17 == *(_QWORD *)v101 )
      {
        *(_QWORD *)&a1[2 * i + 10] = *(_QWORD *)v101;
        break;
      }
    }
    v98 = 1;
  }
  v18 = v120;
  NtfsAcquireExclusiveScbEx((__int64)a1, v120, 0);
  v99 = 1;
  if ( !v98 && *(_QWORD *)(v18 + 16) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v18 + 168), 0);
    NtfsAcquirePagingResourceExclusive((__int64)a1, *(__int64 *)v101, 1u);
    for ( j = 0; ; ++j )
    {
      v114 = j;
      if ( j >= 2 )
        break;
      v20 = *(_QWORD *)&a1[2 * j + 10];
      if ( !v20 || v20 == *(_QWORD *)v101 )
      {
        *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v101;
        break;
      }
    }
    v98 = 1;
    NtfsAcquireExclusiveScbEx((__int64)a1, v120, 0);
    v99 = 1;
  }
  v21 = *(_DWORD *)(v120 + 496);
  if ( (v21 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1218753LL);
    v100 = -1073741533;
    goto LABEL_280;
  }
  if ( (v21 & 2) != 0 && v106 && (*(_DWORD *)(v106 + 4) & 0x8000000) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_75:
      v100 = -1073741790;
      goto LABEL_280;
    }
    v22 = 1218761LL;
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v22);
    goto LABEL_75;
  }
  v23 = *(_QWORD *)v101;
  if ( (*(_DWORD *)(*(_QWORD *)v101 + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, *(__int64 *)v101, 0LL, 0LL);
    v15 = *(unsigned int *)(*(_QWORD *)(v23 + 96) + 4440LL);
    if ( (v15 & 0x10) != 0 )
      NtfsFixupQuota((int)a1, v23);
  }
  v105 = (struct _CC_FILE_SIZES *)(v120 + 240);
  if ( *(_DWORD *)(v120 + 240) != 128
    || (v24 = (__int64 *)(v120 + 168), v15 = *(unsigned int *)(*(_QWORD *)(v120 + 168) + 4LL), (v15 & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1218790LL;
      goto LABEL_278;
    }
LABEL_279:
    v100 = -1073741811;
    goto LABEL_280;
  }
  v15 = *(unsigned int *)(*(_QWORD *)v101 + 176LL);
  if ( (v15 & 1) != 0 && (*(_BYTE *)(v4 + 2) & 0x40) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_75;
    v22 = 1218796LL;
    goto LABEL_74;
  }
  v106 = v120 + 184;
  if ( (*(_DWORD *)(v120 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, v120, 0LL);
  v25 = (_QWORD *)(v120 + 32);
  v115 = v120 + 32;
  v26 = *(LARGE_INTEGER *)(v120 + 32);
  if ( *(_QWORD *)(v120 + 40) != v26.QuadPart
    || *(_QWORD *)v8 >= v26.QuadPart
    || v9 <= 0 && v121.QuadPart >= v26.QuadPart
    || (v108 = v120 + 248, *(_WORD *)(v120 + 248))
    || (v15 = *(_QWORD *)(v120 + 552)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v15)
    || (v27 = v120, *(_QWORD *)(v120 + 512))
    || FsRtlCurrentOplock((POPLOCK)(v120 + 88))
    || (v15 = 49407LL, (*(_WORD *)(v27 + 444) & 0xC0FF) != 0)
    || (v15 = *(unsigned int *)(v102 + 4440), (v15 & 0x70) != 0)
    && (*(_DWORD *)(v27 + 496) & 0x80u) != 0
    && *(_QWORD *)(*(_QWORD *)v101 + 120LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1218831LL);
    v100 = -1073741637;
    goto LABEL_280;
  }
  v28 = *v25 + *(_QWORD *)(v8 + 8);
  NewFileSize.QuadPart = v28;
  if ( v9 > 0 && (v28 > *(_QWORD *)(v102 + 7704) || v28 <= 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1218843LL;
LABEL_278:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v29);
      goto LABEL_279;
    }
    goto LABEL_279;
  }
  v30 = *(_DWORD *)(v4 - 64);
  if ( v30 == -1 )
  {
    *(_DWORD *)(v4 - 64) = 0;
    v30 = 0;
  }
  v31 = v30 + 1;
  *(_DWORD *)(v4 - 64) = v31;
  if ( v31 > 0xA )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1218861LL);
    v100 = -1073741740;
    goto LABEL_280;
  }
  if ( v9 > 0 && (*(_DWORD *)v106 & 8) != 0 )
  {
    memset(v118, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *v24,
            (_DWORD *)(*v24 + 8),
            v105->AllocationSize.LowPart,
            (PCUNICODE_STRING)v108,
            0LL,
            0,
            0LL,
            0,
            (__int64)v118)
      && (*(_DWORD *)(v27 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 1218877, v32, (int *)(*v24 + 8), *v24, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012993DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1218877LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_DWORD *)v24 + 8, *v24, 1218877LL);
    }
    NtfsConvertToNonresident((__int64)a1, *v24, *(__int64 *)v118, 1, v118);
    NtfsCleanupAttributeContext(v33, v118);
    v97 = 0;
  }
  v100 = NtfsCacheCoherencyFlush((__int64)a1, v28, v120, *(_QWORD *)v8, *v25 - *(_QWORD *)v8, 1, 0);
  if ( v100 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v100, 1218899LL);
    goto LABEL_280;
  }
  if ( v9 <= 0 && !MmCanFileBeTruncated(v112[5], &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 1218907LL);
    v100 = -1073741245;
    goto LABEL_280;
  }
  v34 = v102;
  v35 = *(unsigned int *)(v102 + 480);
  v36 = *(_BYTE *)(v102 + 488);
  v37 = (v35 + *(_QWORD *)v8) >> v36;
  v103 = v37;
  v38 = (v35 + v121.QuadPart) >> v36;
  v121.QuadPart = v38 - v37;
  v39 = v120;
  v106 = (v35 + *(_QWORD *)(v120 + 24)) >> v36;
  v40 = v106 - 1;
  NtfsPreloadAllocationInternal((__int64)a1, v120, 0, v37, v106 - 1, 0LL);
  if ( v9 > 0 )
  {
    v109 = v40;
    v66 = v121;
    while ( v40 >= v103 )
    {
      v67 = (_QWORD *)(v120 + 384);
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              v120 + 384,
              v40,
              (LONGLONG *)v107,
              (LONGLONG *)v104,
              &v115,
              &v116,
              0LL,
              0LL,
              v96) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v46 = 1219068LL;
          goto LABEL_135;
        }
        goto LABEL_136;
      }
      v68 = v40 + v115 - *(_QWORD *)v107;
      if ( v68 >= v103 )
      {
        v70 = v40 + v115 - *(_QWORD *)v107;
        v109 = v68;
        *(_QWORD *)v107 = v115;
        v69 = v116;
        *(_QWORD *)v104 = v116;
      }
      else
      {
        *(_QWORD *)v107 += v103 - v40;
        v69 = v40 - v103 + *(_QWORD *)v104;
        *(_QWORD *)v104 = v69;
        v70 = v103;
        v109 = v103;
      }
      NtfsRemoveNtfsMcbEntry(v67, v70, v69);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               v67,
                               v70 + v66.QuadPart,
                               *(LONGLONG *)v107,
                               *(unsigned __int64 *)v104,
                               0,
                               1) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v46 = 1219092LL;
          goto LABEL_135;
        }
        goto LABEL_136;
      }
      v40 = v70 - 1;
      v109 = v40;
    }
    if ( (*(_DWORD *)(v102 + 4) & 0x80000) != 0 )
    {
      v71 = v103 << *(_BYTE *)(v102 + 488);
      v72 = v120;
      NtfsPostUsnChangeWithOverrideOption(
        (__int64)a1,
        v120,
        2u,
        0,
        *(_QWORD *)(v120 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v120 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, v72, 1u, 0, v71, NewFileSize.QuadPart - v71, 0LL);
    }
    LODWORD(v95) = 2;
    v73 = (struct _CC_FILE_SIZES *)v120;
    NtfsAddAllocation((__int64)a1, (_FILE_OBJECT *)v112, v120, v103, v66.QuadPart, v95, 0LL);
    v117 = v102;
    v74.QuadPart = (v66.QuadPart + v106) << *(_BYTE *)(v102 + 488);
    v105 = v73 + 1;
    if ( v73[1].AllocationSize.QuadPart < v74.QuadPart )
      v73[1].AllocationSize = v74;
    v75 = v120;
    v76 = *(_QWORD *)(v120 + 32);
    v77 = v76 + v111;
    v121.QuadPart = v76 + v111;
    v78 = *(_DWORD *)(v120 + 184);
    if ( (v78 & 0x20000) == 0 || v76 >= v77 )
      goto LABEL_243;
    if ( v77 >= *(_QWORD *)(v120 + 448) )
      v77 = *(_QWORD *)(v120 + 448);
    if ( v77 <= *(_QWORD *)(v120 + 40) )
      goto LABEL_243;
    if ( (v78 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1219168LL);
    v79 = *(_DWORD *)(v75 + 184);
    if ( (v79 & 0x20000) != 0 )
    {
      v80 = *(_QWORD *)(v75 + 448);
      if ( v80 < v77 )
      {
        v81 = (*(_DWORD *)(v75 + 184) & 0x200) == 0;
        goto LABEL_238;
      }
      if ( *(_QWORD *)(v75 + 40) > v77 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v120 + 272) + 16LL) )
        {
          if ( v77 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v79 & 0x200) != 0 && v80 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1219168LL);
            *(_QWORD *)(v75 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v82 = (v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v82 < v80 )
            {
              if ( (v79 & 0x200) != 0 && v80 != v82 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1219168LL);
              *(_QWORD *)(v75 + 448) = v82;
            }
          }
          goto LABEL_242;
        }
        if ( (v79 & 0x200) == 0 )
          goto LABEL_241;
        v81 = v80 == v77;
LABEL_238:
        if ( !v81 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1219168LL);
LABEL_241:
        *(_QWORD *)(v75 + 448) = v77;
      }
    }
LABEL_242:
    *(_QWORD *)(v75 + 40) = v77;
LABEL_243:
    *(LARGE_INTEGER *)(v75 + 32) = v121;
    v83 = v120;
    v121.QuadPart = *(_QWORD *)(v120 + 40) + v111;
    if ( (*(_DWORD *)(v75 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1219171LL);
    v84 = *(_DWORD *)(v75 + 184);
    if ( (v84 & 0x20000) != 0 )
    {
      v85 = v120;
      v86 = *(_QWORD *)(v120 + 448);
      if ( v86 >= v121.QuadPart )
      {
        if ( *(_QWORD *)(v83 + 40) > v121.QuadPart )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v120 + 272) + 16LL) || v121.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v84 & 0x200) != 0 && v86 != v121.QuadPart && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1219171LL);
            *(LARGE_INTEGER *)(v85 + 448) = v121;
          }
          else
          {
            v90 = (v121.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v90 < v86 )
            {
              if ( (v84 & 0x200) != 0 && v86 != v90 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1219171LL);
              *(_QWORD *)(v85 + 448) = v90;
            }
          }
        }
      }
      else
      {
        if ( (v84 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1219171LL);
        *(LARGE_INTEGER *)(v85 + 448) = v121;
      }
    }
    *(LARGE_INTEGER *)(v83 + 40) = v121;
    v87 = v120;
    v88 = v105;
    NtfsSetBothCacheSizes((__int64)a1, (_FILE_OBJECT *)v112, v105, v120);
    NtfsWriteFileSizes((__int64)a1, v87, 0LL, 1, 1, 1);
    memset(v118, 0, 0x58uLL);
    v97 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v87 + 168),
            (_DWORD *)(*(_QWORD *)(v87 + 168) + 8LL),
            *(_DWORD *)(v87 + 240),
            (PCUNICODE_STRING)(v87 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v118)
      && (*(_DWORD *)(v87 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2u,
        1219195,
        v89,
        (int *)(*(_QWORD *)(v87 + 168) + 8LL),
        *(_QWORD *)(v87 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900129A7BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1219195LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v87 + 168) + 8, *(_QWORD *)(v87 + 168), 1219195LL);
    }
    v108 = ((v88->AllocationSize.QuadPart + *(unsigned int *)(v102 + 480)) >> *(_BYTE *)(v117 + 488)) - v103;
    NtfsAddAttributeAllocation((__int64)a1, v120, (PVOID *)v118, &v103, &v108, 0);
LABEL_272:
    NtfsCommitCurrentTransaction((__int64)a1);
    goto LABEL_280;
  }
  if ( (*(_DWORD *)(v34 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      (__int64)a1,
      v39,
      1u,
      0,
      v37 << *(_BYTE *)(v34 + 488),
      NewFileSize.QuadPart - (v37 << *(_BYTE *)(v34 + 488)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      (__int64)a1,
      v39,
      4u,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)v115 - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation((__int64)a1, (_FILE_OBJECT *)v112, (struct _CC_FILE_SIZES *)v120, v103, v38 - 1, 1u, 0);
  v109 = v38;
  v42 = v106;
  v43 = v121;
  while ( 1 )
  {
    v44 = v120;
    if ( v38 >= v42 )
    {
      LOBYTE(v41) = 1;
      NtfsUnloadNtfsMcbRange((_QWORD *)(v120 + 384), v42 - v43.QuadPart, 0x7FFFFFFFFFFFFFFFLL, v41, 0);
      v47 = (struct _CC_FILE_SIZES *)(v44 + 40);
      v105 = (struct _CC_FILE_SIZES *)(v44 + 40);
      v48.QuadPart = *(_QWORD *)(v44 + 40) - v111;
      v121 = v48;
      v49 = (int *)(v44 + 184);
      if ( (*(_DWORD *)(v44 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1218999LL);
        v47 = v105;
      }
      v50 = *v49;
      if ( (*v49 & 0x20000) != 0 )
      {
        v51 = v120;
        v52 = *(_QWORD *)(v120 + 448);
        if ( v52 < v121.QuadPart )
        {
          v53 = (*v49 & 0x200) == 0;
          goto LABEL_158;
        }
        if ( v47->AllocationSize.QuadPart <= v121.QuadPart )
          goto LABEL_162;
        if ( !*(_QWORD *)(*(_QWORD *)(v120 + 272) + 16LL) || v121.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v50 & 0x200) == 0 )
          {
LABEL_161:
            *(LARGE_INTEGER *)(v51 + 448) = v121;
            goto LABEL_162;
          }
          v53 = v52 == v121.QuadPart;
LABEL_158:
          if ( !v53 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218999LL);
          goto LABEL_161;
        }
        v54 = (v121.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v54 < v52 )
        {
          if ( (v50 & 0x200) != 0 && v52 != v54 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218999LL);
          *(_QWORD *)(v51 + 448) = v54;
        }
      }
LABEL_162:
      v55 = v105;
      v105->AllocationSize = v121;
      v56 = v120;
      v57 = *(LARGE_INTEGER *)(v120 + 32);
      v58.QuadPart = v57.QuadPart - v111;
      v121.QuadPart = v57.QuadPart - v111;
      if ( (*v49 & 0x20000) == 0 || v57.QuadPart >= v58.QuadPart )
        goto LABEL_189;
      if ( v58.QuadPart >= *(_QWORD *)(v120 + 448) )
        v58 = *(LARGE_INTEGER *)(v120 + 448);
      if ( v58.QuadPart <= v48.QuadPart )
        goto LABEL_189;
      if ( (*v49 & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1219002LL);
        v55 = v105;
      }
      v59 = *v49;
      if ( (*v49 & 0x20000) != 0 )
      {
        v60 = *(_QWORD *)(v56 + 448);
        if ( v60 < v58.QuadPart )
        {
          v61 = (*v49 & 0x200) == 0;
          goto LABEL_184;
        }
        if ( v55->AllocationSize.QuadPart > v58.QuadPart )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v120 + 272) + 16LL) && v58.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v62 = (v58.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v62 < v60 )
            {
              if ( (v59 & 0x200) != 0 && v60 != v62 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1219002LL);
              *(_QWORD *)(v56 + 448) = v62;
            }
            goto LABEL_188;
          }
          if ( (v59 & 0x200) == 0 )
            goto LABEL_187;
          v61 = v60 == v58.QuadPart;
LABEL_184:
          if ( !v61 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1219002LL);
LABEL_187:
          *(LARGE_INTEGER *)(v56 + 448) = v58;
        }
      }
LABEL_188:
      v105->AllocationSize = v58;
LABEL_189:
      *(LARGE_INTEGER *)(v56 + 32) = v121;
      v63 = v120;
      v64 = (struct _CC_FILE_SIZES *)(v120 + 24);
      *(_QWORD *)(v120 + 24) -= v111;
      NtfsSetBothCacheSizes((__int64)a1, (_FILE_OBJECT *)v112, v64, v63);
      NtfsWriteFileSizes((__int64)a1, v63, 0LL, 0, 1, 1);
      v108 = ((v64->AllocationSize.QuadPart + *(unsigned int *)(v102 + 480)) >> *(_BYTE *)(v102 + 488)) - v103;
      memset(v118, 0, 0x58uLL);
      v97 = 1;
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(_QWORD *)(v63 + 168),
              (_DWORD *)(*(_QWORD *)(v63 + 168) + 8LL),
              *(_DWORD *)(v63 + 240),
              (PCUNICODE_STRING)(v63 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v118)
        && (*(_DWORD *)(v63 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2u,
          1219030,
          v65,
          (int *)(*(_QWORD *)(v63 + 168) + 8LL),
          *(_QWORD *)(v63 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9001299D6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1219030LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v63 + 168) + 8, *(_QWORD *)(v63 + 168), 1219030LL);
      }
      a1[4] |= 0x1000000u;
      NtfsAddAttributeAllocation((__int64)a1, v120, (PVOID *)v118, &v103, &v108, 0);
      a1[4] &= ~0x1000000u;
      NtfsDeleteAllocationInternal((__int64)a1, v120, v103 + v108, 0x7FFFFFFFFFFFFFFFLL, 3);
      goto LABEL_272;
    }
    v45 = (_QWORD *)(v120 + 384);
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
            v120 + 384,
            v38,
            (LONGLONG *)v107,
            (LONGLONG *)v104,
            0LL,
            0LL,
            0LL,
            0LL,
            v96) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_136;
      v46 = 1218975LL;
      goto LABEL_135;
    }
    NtfsRemoveNtfsMcbEntry(v45, v38, *(unsigned __int64 *)v104);
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             v45,
                             v38 - v43.QuadPart,
                             *(LONGLONG *)v107,
                             *(unsigned __int64 *)v104,
                             0,
                             1) )
      break;
    v38 += *(_QWORD *)v104;
    v109 = v38;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_136;
  v46 = 1218983LL;
LABEL_135:
  NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, v46);
LABEL_136:
  v100 = -1073741823;
LABEL_280:
  v2 = a2;
LABEL_281:
  a1[4] &= ~0x1000000u;
  if ( v97 )
    NtfsCleanupAttributeContext(v15, v118);
  if ( v98 )
  {
    if ( a1[6] )
    {
      for ( k = 0; k < 2; ++k )
      {
        v92 = *(_QWORD *)&a1[2 * k + 10];
        if ( !v92 || v92 == *(_QWORD *)v101 )
        {
          *(_QWORD *)&a1[2 * k + 10] = *(_QWORD *)v101;
          break;
        }
      }
    }
    else
    {
      v93 = *(_QWORD *)v101;
      if ( **(_WORD **)v101 != 1794 )
        v93 = *(_QWORD *)(*(_QWORD *)v101 + 168LL);
      ExReleaseResourceLite(*(PERESOURCE *)(v93 + 112));
      for ( m = 0; m < 2; ++m )
      {
        if ( *(_QWORD *)&a1[2 * m + 10] == *(_QWORD *)v101 )
          *(_QWORD *)&a1[2 * m + 10] = 0LL;
      }
    }
  }
  if ( v99 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v120 + 168), 0);
  ExReleaseResourceLite((PERESOURCE)(v102 + 2160));
  if ( NtfsStatusDebugFlags && v100 )
    NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v100, 1219248LL);
  v6 = v100;
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, v100, v2 != 0, v100 >= 0);
  return v6;
}
