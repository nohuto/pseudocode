/*
 * XREFs of NtfsShuffleFile @ 0x1C022AE9C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0012CD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00133A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C001D150 (NtfsSetBothCacheSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DBA0 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001E0F0 (NtfsRemoveNtfsMcbEntry.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0139DA4 (NtfsDeleteAllocationInternal.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014B858 (NtfsCacheCoherencyFlush.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsShuffleFile(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r14
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  LONGLONG v10; // r8
  __int64 v11; // rbx
  LONGLONG v12; // r11
  __int64 v13; // rcx
  LONGLONG v14; // r10
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // r13
  __int64 v19; // r14
  BOOLEAN v20; // r15
  unsigned int i; // eax
  __int64 v22; // rcx
  __int64 v23; // r13
  __int64 v24; // r14
  BOOLEAN v25; // r15
  unsigned int j; // eax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rsi
  __int64 v31; // r15
  LONGLONG v32; // rax
  __int64 *v33; // r13
  LONGLONG v34; // r14
  __int64 v35; // rdx
  __int64 v36; // r8
  int v37; // eax
  unsigned int v38; // eax
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 v41; // r15
  __int64 v42; // rax
  char v43; // cl
  LONGLONG v44; // r14
  __int64 v45; // r13
  __int64 v46; // rsi
  __int64 v47; // r15
  __int64 v48; // r8
  __int64 *v49; // r14
  __int64 v50; // r11
  __int64 v51; // rcx
  int *v52; // r15
  int v53; // edx
  __int64 *v54; // r8
  signed __int64 v55; // r9
  bool v56; // zf
  signed __int64 v57; // r10
  LONGLONG *v58; // r13
  __int64 v59; // rax
  LONGLONG v60; // r9
  __int64 v61; // rcx
  int v62; // edx
  signed __int64 *v63; // r8
  signed __int64 v64; // r10
  bool v65; // zf
  signed __int64 v66; // r9
  struct _CC_FILE_SIZES *v67; // r14
  LARGE_INTEGER v68; // rcx
  LARGE_INTEGER *v69; // r8
  __int64 v70; // r9
  __int64 v71; // r15
  LONGLONG v72; // r14
  LONGLONG v73; // rax
  LONGLONG v74; // r8
  __int64 v75; // rsi
  __int64 v76; // r14
  __int64 v77; // rsi
  LARGE_INTEGER v78; // rax
  struct _CC_FILE_SIZES *v79; // r13
  LONGLONG *v80; // r15
  signed __int64 v81; // rax
  LONGLONG v82; // r10
  signed __int64 v83; // rcx
  int *v84; // r11
  int v85; // edx
  signed __int64 *v86; // r9
  signed __int64 *v87; // r14
  signed __int64 v88; // r8
  bool v89; // zf
  signed __int64 v90; // r10
  __int64 *v91; // r14
  __int64 v92; // rcx
  int v93; // edx
  __int64 *v94; // r8
  signed __int64 v95; // r10
  bool v96; // zf
  signed __int64 v97; // r9
  __int64 v98; // r9
  unsigned int k; // eax
  __int64 v100; // rdx
  __int64 v101; // r9
  __int64 v102; // rsi
  unsigned int m; // ecx
  char v104; // [rsp+50h] [rbp-128h]
  char v105; // [rsp+51h] [rbp-127h]
  char v106; // [rsp+52h] [rbp-126h]
  unsigned int v107; // [rsp+54h] [rbp-124h]
  __int64 v108; // [rsp+60h] [rbp-118h] BYREF
  __int64 v109; // [rsp+68h] [rbp-110h] BYREF
  LONGLONG v110; // [rsp+70h] [rbp-108h] BYREF
  int v111[2]; // [rsp+78h] [rbp-100h] BYREF
  int v112[2]; // [rsp+80h] [rbp-F8h] BYREF
  LONGLONG v113; // [rsp+88h] [rbp-F0h]
  LARGE_INTEGER NewFileSize; // [rsp+90h] [rbp-E8h] BYREF
  unsigned int v115; // [rsp+98h] [rbp-E0h]
  unsigned int v116; // [rsp+9Ch] [rbp-DCh]
  LONGLONG v117; // [rsp+A0h] [rbp-D8h]
  PSECTION_OBJECT_POINTERS *v118; // [rsp+A8h] [rbp-D0h]
  LONGLONG v119; // [rsp+B0h] [rbp-C8h] BYREF
  LONGLONG v120; // [rsp+B8h] [rbp-C0h] BYREF
  LONGLONG v121; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v122; // [rsp+C8h] [rbp-B0h]
  __int64 v123; // [rsp+D0h] [rbp-A8h] BYREF
  int v124[38]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v126; // [rsp+190h] [rbp+18h] BYREF
  LONGLONG v127; // [rsp+198h] [rbp+20h]

  v2 = a2;
  memset(v124, 0, 0x58uLL);
  v109 = 0LL;
  v108 = 0LL;
  v126 = 0LL;
  v123 = 0LL;
  NewFileSize.QuadPart = 0LL;
  *(_QWORD *)v111 = 0LL;
  v119 = 0LL;
  v110 = 0LL;
  *(_QWORD *)v112 = 0LL;
  v105 = 0;
  v106 = 0;
  v104 = 0;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v4 = *(_QWORD *)(v2 + 184);
  v127 = v4;
  v118 = *(PSECTION_OBJECT_POINTERS **)(v4 + 48);
  NtfsDecodeFileObject(a1, (__int64)v118, (__int64)&v109, &v108, (__int64)&v126, (__int64)&v123, 1);
  if ( *(_BYTE *)(v2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1218918LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1218919LL);
    return 3221225506LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1218929LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1218930LL;
    goto LABEL_12;
  }
  v9 = *(_QWORD *)(v2 + 24);
  v122 = v9;
  v10 = *(_QWORD *)(v9 + 8);
  v121 = v10;
  if ( !v10 )
  {
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, 0, v9, 1);
    return 0LL;
  }
  v11 = v109;
  if ( (*(_DWORD *)(v109 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1218951LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1218952LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v12 = v10;
  if ( v10 <= 0 )
    v12 = -v10;
  v113 = v12;
  v13 = *(_QWORD *)v9;
  v14 = *(_QWORD *)v9 + v12;
  v120 = v14;
  if ( v13 < 0
    || (v15 = *(_DWORD *)(v109 + 480), ((unsigned int)v13 & v15) != 0)
    || ((unsigned int)v12 & v15) != 0
    || v14 < 0
    || v14 <= v13
    || v14 > *(_QWORD *)(v109 + 7824) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218972LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1218973LL);
    return 3221225485LL;
  }
  if ( v10 > 0 && (*(_DWORD *)(v9 + 16) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1218999LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741637, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1219000LL);
    return 3221225659LL;
  }
  NtfsAcquireSharedVcb(a1, v109, 1);
  v16 = *(unsigned int *)(v11 + 4);
  if ( (*(_DWORD *)(v11 + 4) & 0x8000823) != 1 )
  {
    if ( (v16 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1219012LL);
      v107 = -1073741431;
    }
    else if ( (v16 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1219018LL);
      v107 = -1073741790;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1219026LL);
      v107 = -1073741202;
    }
    goto LABEL_304;
  }
  v17 = v126;
  if ( *(_QWORD *)(v126 + 16) )
  {
    v18 = v108;
    v19 = 0LL;
    v20 = 0;
    if ( *(_WORD *)v108 == 1794 )
    {
      v19 = v108;
    }
    else if ( *(_QWORD *)(v108 + 16) )
    {
      v19 = *(_QWORD *)(v108 + 168);
    }
    do
    {
      if ( (*(_DWORD *)(v19 + 16) & 0x200) == 0
        || (*(_DWORD *)(a1 + 12) & 0x40000000) != 0
        || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) != 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 2168LL)) )
      {
        if ( v20 )
          break;
      }
      else
      {
        if ( v20 )
          ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v19 + 96) + 9712LL), Executive, 0, 0, 0LL);
      }
      v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 112), 1u);
    }
    while ( v20 );
    if ( v20 )
    {
      v115 = 0;
      for ( i = 0; ; ++i )
      {
        v115 = i;
        if ( i >= 2 )
          break;
        v22 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v22 || v22 == v18 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v18;
          break;
        }
      }
    }
    v105 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v17, 0);
  v106 = 1;
  if ( v105 || !*(_QWORD *)(v17 + 16) )
    goto LABEL_94;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v17 + 168), 0);
  v23 = v108;
  v24 = 0LL;
  v25 = 0;
  if ( *(_WORD *)v108 == 1794 )
  {
    v24 = v108;
  }
  else if ( *(_QWORD *)(v108 + 16) )
  {
    v24 = *(_QWORD *)(v108 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v24 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 2168LL)) )
    {
      if ( v25 )
        ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v24 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_85;
    }
    if ( v25 )
      break;
LABEL_85:
    v25 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 112), 1u);
    if ( !v25 )
      goto LABEL_93;
  }
  v116 = 0;
  for ( j = 0; ; ++j )
  {
    v116 = j;
    if ( j >= 2 )
      break;
    v27 = *(_QWORD *)(a1 + 8LL * j + 40);
    if ( !v27 || v27 == v23 )
    {
      *(_QWORD *)(a1 + 8LL * j + 40) = v23;
      break;
    }
  }
LABEL_93:
  v105 = 1;
  NtfsAcquireExclusiveScbEx(a1, v17, 0);
  v106 = 1;
LABEL_94:
  v28 = *(_DWORD *)(v17 + 496);
  if ( (v28 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1219059LL);
    v107 = -1073741533;
    goto LABEL_303;
  }
  if ( (v28 & 2) != 0 && v123 && (*(_DWORD *)(v123 + 4) & 0x8000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1219067LL;
      goto LABEL_103;
    }
    goto LABEL_104;
  }
  v30 = v108;
  if ( (*(_DWORD *)(v108 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v108, 0LL, 0LL);
    v16 = *(unsigned int *)(*(_QWORD *)(v30 + 96) + 4512LL);
    if ( (v16 & 0x10) != 0 )
      NtfsFixupQuota(a1);
  }
  if ( *(_DWORD *)(v17 + 240) != 128 || (v16 = *(unsigned int *)(*(_QWORD *)(v17 + 168) + 4LL), (v16 & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 1219096LL;
LABEL_301:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v36);
    }
LABEL_302:
    v107 = -1073741811;
    goto LABEL_303;
  }
  v16 = *(unsigned int *)(v108 + 176);
  v31 = v127;
  if ( (v16 & 1) != 0 && (*(_BYTE *)(v127 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1219102LL;
LABEL_103:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v29);
    }
LABEL_104:
    v107 = -1073741790;
    goto LABEL_303;
  }
  if ( (*(_DWORD *)(v17 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v17, 0LL);
  v32 = *(_QWORD *)(v17 + 32);
  if ( *(_QWORD *)(v17 + 40) != v32
    || (v33 = (__int64 *)v122, *(_QWORD *)v122 >= v32)
    || (v34 = v121, v121 <= 0) && v120 >= v32
    || *(_WORD *)(v17 + 248)
    || (v16 = *(_QWORD *)(v17 + 552)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v16)
    || *(_QWORD *)(v17 + 512)
    || FsRtlCurrentOplock((POPLOCK)(v17 + 88))
    || (v16 = 49407LL, (*(_WORD *)(v17 + 444) & 0xC0FF) != 0)
    || (v16 = *(unsigned int *)(v109 + 4512), (v16 & 0x70) != 0)
    && (*(_DWORD *)(v17 + 496) & 0x80u) != 0
    && *(_QWORD *)(v108 + 120) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1219137LL);
    v107 = -1073741637;
    goto LABEL_303;
  }
  v35 = *(_QWORD *)(v17 + 32) + v33[1];
  NewFileSize.QuadPart = v35;
  if ( v34 > 0 && (v35 > *(_QWORD *)(v109 + 7824) || v35 <= 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 1219149LL;
      goto LABEL_301;
    }
    goto LABEL_302;
  }
  v37 = *(_DWORD *)(v31 - 64);
  if ( v37 == -1 )
  {
    *(_DWORD *)(v31 - 64) = 0;
    v37 = 0;
  }
  v38 = v37 + 1;
  *(_DWORD *)(v31 - 64) = v38;
  if ( v38 > 0xA )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1219167LL);
    v107 = -1073741740;
    goto LABEL_303;
  }
  if ( v34 > 0 && (*(_DWORD *)(v17 + 184) & 8) != 0 )
  {
    memset(v124, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v17 + 168),
            (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
            *(_DWORD *)(v17 + 240),
            (PCUNICODE_STRING)(v17 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v124)
      && (*(_DWORD *)(v17 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1219183,
        v39,
        (int *)(*(_QWORD *)(v17 + 168) + 8LL),
        *(_QWORD *)(v17 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900129A6FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1219183LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 168) + 8, *(_QWORD *)(v17 + 168), 1219183LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(v17 + 168), *(__int64 *)v124, 1, (__int64 *)v124);
    NtfsCleanupAttributeContext(v40, v124);
    v104 = 0;
  }
  v107 = NtfsCacheCoherencyFlush(a1, v35, v17, *v33, *(_QWORD *)(v17 + 32) - *v33, 1, 0);
  if ( (v107 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v107 < 0xFFFFFFED
      && v107 != -1073741802
      && v107 + 2147483643 > 1
      && v107 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v107, 1219205LL);
    }
    goto LABEL_303;
  }
  if ( v34 <= 0 && !MmCanFileBeTruncated(v118[5], &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 1219213LL);
    v107 = -1073741245;
    goto LABEL_303;
  }
  v41 = v109;
  v110 = (*v33 + *(unsigned int *)(v109 + 480)) >> *(_BYTE *)(v109 + 488);
  v42 = *(unsigned int *)(v109 + 480);
  v43 = *(_BYTE *)(v109 + 488);
  v44 = (v42 + v120) >> v43;
  v127 = v44 - v110;
  v45 = (v42 + *(_QWORD *)(v17 + 24)) >> v43;
  v46 = v45 - 1;
  NtfsPreloadAllocationInternal(a1, v17, 0, v110, v45 - 1, 0LL);
  if ( v121 > 0 )
  {
    v117 = v45 - 1;
    v71 = v127;
    while ( 1 )
    {
      v72 = v110;
      if ( v46 < v110 )
        break;
      v121 = 0LL;
      v120 = 0LL;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              v17 + 384,
              v46,
              (LONGLONG *)v112,
              (LONGLONG *)v111,
              &v121,
              &v120,
              0LL,
              0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v48 = 1219375LL;
          goto LABEL_168;
        }
        goto LABEL_169;
      }
      v73 = v46 + v121 - *(_QWORD *)v112;
      if ( v73 >= v110 )
      {
        v75 = v46 + v121 - *(_QWORD *)v112;
        v117 = v73;
        *(_QWORD *)v112 = v121;
        v74 = v120;
        *(_QWORD *)v111 = v120;
      }
      else
      {
        *(_QWORD *)v112 += v110 - v46;
        v74 = v46 - v110 + *(_QWORD *)v111;
        *(_QWORD *)v111 = v74;
        v75 = v110;
        v117 = v110;
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v17 + 384), v75, v74);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               v17 + 384,
                               v75 + v71,
                               *(LONGLONG *)v112,
                               *(unsigned __int64 *)v111,
                               0,
                               1) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v48 = 1219399LL;
          goto LABEL_168;
        }
        goto LABEL_169;
      }
      v46 = v75 - 1;
      v117 = v46;
    }
    if ( (*(_DWORD *)(v109 + 4) & 0x80000) != 0 )
    {
      v76 = v110 << *(_BYTE *)(v109 + 488);
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        v17,
        2u,
        0,
        *(_QWORD *)(v17 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v17 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v17, 1u, 0, v76, NewFileSize.QuadPart - v76, 0LL);
      v72 = v110;
    }
    v77 = v127;
    NtfsAddAllocation(a1, (_FILE_OBJECT *)v118, v17, v72, v127, 2, 0LL);
    v122 = v109;
    v78.QuadPart = (v77 + v45) << *(_BYTE *)(v109 + 488);
    v79 = (struct _CC_FILE_SIZES *)(v17 + 24);
    if ( *(_QWORD *)(v17 + 24) < v78.QuadPart )
      v79->AllocationSize = v78;
    v80 = (LONGLONG *)(v17 + 32);
    v81 = *(_QWORD *)(v17 + 32);
    v82 = v113;
    v83 = v113 + v81;
    v127 = v113 + v81;
    v84 = (int *)(v17 + 184);
    v85 = *(_DWORD *)(v17 + 184);
    if ( (v85 & 0x20000) == 0 || v81 >= v83 )
      goto LABEL_272;
    v86 = (signed __int64 *)(v17 + 448);
    if ( v83 >= *(_QWORD *)(v17 + 448) )
      v83 = *(_QWORD *)(v17 + 448);
    v87 = (signed __int64 *)(v17 + 40);
    if ( v83 <= *(_QWORD *)(v17 + 40) )
    {
LABEL_272:
      *v80 = v127;
      v91 = (__int64 *)(v17 + 40);
      v92 = v82 + *(_QWORD *)(v17 + 40);
      v127 = v92;
      v93 = *v84;
      if ( (*v84 & 0x200) != 0 )
      {
        v93 = *v84;
        v17 = v126;
        v92 = v127;
      }
      if ( (v93 & 0x20000) != 0 )
      {
        v94 = (__int64 *)(v17 + 448);
        v95 = *(_QWORD *)(v17 + 448);
        if ( v95 < v92 )
        {
          v96 = (v93 & 0x200) == 0;
          goto LABEL_286;
        }
        if ( *v91 > v92 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) || v92 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v93 & 0x200) == 0 )
            {
LABEL_288:
              *v94 = v92;
              goto LABEL_289;
            }
            v96 = v95 == v92;
LABEL_286:
            if ( !v96 )
            {
              v17 = v126;
              v92 = v127;
            }
            goto LABEL_288;
          }
          v97 = (v92 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v97 < v95 )
          {
            if ( (v93 & 0x200) != 0 )
            {
              v17 = v126;
              v92 = v127;
            }
            *v94 = v97;
          }
        }
      }
LABEL_289:
      *v91 = v92;
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v118, v79, v17);
      NtfsWriteFileSizes(a1, v17, 0LL, 1, 1, 1);
      memset(v124, 0, 0x58uLL);
      v104 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v17 + 168),
              (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
              *(_DWORD *)(v17 + 240),
              (PCUNICODE_STRING)(v17 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v124)
        && (*(_DWORD *)(v17 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1219502,
          v98,
          (int *)(*(_QWORD *)(v17 + 168) + 8LL),
          *(_QWORD *)(v17 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900129BAELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1219502LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 168) + 8, *(_QWORD *)(v17 + 168), 1219502LL);
      }
      v119 = ((v79->AllocationSize.QuadPart + *(unsigned int *)(v109 + 480)) >> *(_BYTE *)(v122 + 488)) - v110;
      NtfsAddAttributeAllocation(a1, v17, (__int64 *)v124, &v110, &v119, 0);
LABEL_295:
      NtfsCommitCurrentTransaction(a1);
      v2 = a2;
      goto LABEL_305;
    }
    if ( (v85 & 0x200) != 0 )
    {
      v85 = *v84;
      v17 = v126;
    }
    if ( (v85 & 0x20000) == 0 )
    {
LABEL_265:
      *v87 = v83;
      goto LABEL_272;
    }
    v88 = *v86;
    if ( *v86 >= v83 )
    {
      if ( *v87 <= v83 )
        goto LABEL_265;
      if ( *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) )
      {
        if ( v83 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v85 & 0x200) != 0 && v88 != 0x7FFFFFFFFFFFFFFFLL )
            v17 = v126;
          *v86 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v90 = (v83 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v90 < v88 )
          {
            if ( (v85 & 0x200) != 0 )
              v17 = v126;
            *v86 = v90;
          }
          v82 = v113;
        }
        goto LABEL_265;
      }
      if ( (v85 & 0x200) == 0 )
        goto LABEL_255;
      v89 = v88 == v83;
    }
    else
    {
      v89 = (v85 & 0x200) == 0;
    }
    if ( !v89 )
      v17 = v126;
LABEL_255:
    *v86 = v83;
    goto LABEL_265;
  }
  if ( (*(_DWORD *)(v41 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v17,
      1u,
      0,
      v110 << *(_BYTE *)(v41 + 488),
      NewFileSize.QuadPart - (v110 << *(_BYTE *)(v41 + 488)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v17,
      4u,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)(v17 + 32) - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation(a1, (_FILE_OBJECT *)v118, (struct _CC_FILE_SIZES *)v17, v110, v44 - 1, 1u, 0);
  v117 = v44;
  v47 = v127;
  while ( 2 )
  {
    if ( v44 >= v45 )
    {
      NtfsUnloadNtfsMcbRange((_QWORD *)(v17 + 384), v45 - v47, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      v49 = (__int64 *)(v17 + 40);
      v50 = *(_QWORD *)(v17 + 40) - v113;
      v51 = v50;
      v127 = v50;
      v52 = (int *)(v17 + 184);
      v53 = *(_DWORD *)(v17 + 184);
      if ( (v53 & 0x200) != 0 )
      {
        v53 = *v52;
        v17 = v126;
        v51 = v127;
      }
      if ( (v53 & 0x20000) != 0 )
      {
        v54 = (__int64 *)(v17 + 448);
        v55 = *(_QWORD *)(v17 + 448);
        if ( v55 < v51 )
        {
          v56 = (v53 & 0x200) == 0;
          goto LABEL_188;
        }
        if ( *v49 <= v51 )
          goto LABEL_191;
        if ( !*(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) || v51 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v53 & 0x200) == 0 )
          {
LABEL_190:
            *v54 = v51;
            goto LABEL_191;
          }
          v56 = v55 == v51;
LABEL_188:
          if ( !v56 )
          {
            v17 = v126;
            v51 = v127;
          }
          goto LABEL_190;
        }
        v57 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v57 < v55 )
        {
          if ( (v53 & 0x200) != 0 )
          {
            v17 = v126;
            v51 = v127;
          }
          *v54 = v57;
        }
      }
LABEL_191:
      *v49 = v51;
      v58 = (LONGLONG *)(v17 + 32);
      v59 = *(_QWORD *)(v17 + 32);
      v60 = v113;
      v61 = v59 - v113;
      v127 = v59 - v113;
      v62 = *v52;
      if ( (*v52 & 0x20000) == 0 || v59 >= v61 )
        goto LABEL_210;
      v63 = (signed __int64 *)(v17 + 448);
      if ( v61 >= *(_QWORD *)(v17 + 448) )
        v61 = *(_QWORD *)(v17 + 448);
      if ( v61 <= v50 )
        goto LABEL_210;
      if ( (v62 & 0x200) != 0 )
      {
        v62 = *v52;
        v17 = v126;
      }
      if ( (v62 & 0x20000) != 0 )
      {
        v64 = *v63;
        if ( *v63 < v61 )
        {
          v65 = (v62 & 0x200) == 0;
          goto LABEL_223;
        }
        if ( *v49 > v61 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) && v61 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v66 = (v61 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v66 < v64 )
            {
              if ( (v62 & 0x200) != 0 )
                v17 = v126;
              *v63 = v66;
            }
            v60 = v113;
            goto LABEL_209;
          }
          if ( (v62 & 0x200) == 0 )
            goto LABEL_225;
          v65 = v64 == v61;
LABEL_223:
          if ( !v65 )
            v17 = v126;
LABEL_225:
          *v63 = v61;
        }
      }
LABEL_209:
      *v49 = v61;
LABEL_210:
      *v58 = v127;
      v67 = (struct _CC_FILE_SIZES *)(v17 + 24);
      v68.QuadPart = *(_QWORD *)(v17 + 24) - v60;
      if ( (*v52 & 0x20000) != 0 && *(_QWORD *)(v17 + 24) > v68.QuadPart )
      {
        v69 = (LARGE_INTEGER *)(v17 + 448);
        if ( *(_QWORD *)(v17 + 448) > v68.QuadPart )
        {
          if ( (*v52 & 0x200) != 0 )
            v17 = v126;
          *v69 = v68;
        }
      }
      v67->AllocationSize = v68;
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v118, v67, v17);
      NtfsWriteFileSizes(a1, v17, 0LL, 0, 1, 1);
      v119 = ((v67->AllocationSize.QuadPart + *(unsigned int *)(v109 + 480)) >> *(_BYTE *)(v109 + 488)) - v110;
      memset(v124, 0, 0x58uLL);
      v104 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v17 + 168),
              (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
              *(_DWORD *)(v17 + 240),
              (PCUNICODE_STRING)(v17 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v124)
        && (*(_DWORD *)(v17 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1219337,
          v70,
          (int *)(*(_QWORD *)(v17 + 168) + 8LL),
          *(_QWORD *)(v17 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900129B09LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1219337LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 168) + 8, *(_QWORD *)(v17 + 168), 1219337LL);
      }
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
      NtfsAddAttributeAllocation(a1, v17, (__int64 *)v124, &v110, &v119, 0);
      *(_DWORD *)(a1 + 12) &= ~0x1000000u;
      NtfsDeleteAllocationInternal(a1, v17, v119 + v110, 0x7FFFFFFFFFFFFFFFLL, 3);
      goto LABEL_295;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v17 + 384, v44, (LONGLONG *)v112, (LONGLONG *)v111, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_169;
      v48 = 1219281LL;
      goto LABEL_168;
    }
    NtfsRemoveNtfsMcbEntry((_QWORD *)(v17 + 384), v44, *(unsigned __int64 *)v111);
    if ( (unsigned __int8)NtfsAddNtfsMcbEntry(v17 + 384, v44 - v47, *(LONGLONG *)v112, *(unsigned __int64 *)v111, 0, 1) )
    {
      v44 += *(_QWORD *)v111;
      v117 = v44;
      continue;
    }
    break;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_169;
  v48 = 1219289LL;
LABEL_168:
  NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, v48);
LABEL_169:
  v107 = -1073741823;
LABEL_303:
  v2 = a2;
LABEL_304:
  v17 = v126;
LABEL_305:
  *(_DWORD *)(a1 + 12) &= ~0x1000000u;
  if ( v104 )
    NtfsCleanupAttributeContext(v16, v124);
  if ( v105 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      for ( k = 0; k < 2; ++k )
      {
        v100 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v100 || v100 == v108 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v108;
          break;
        }
      }
    }
    else
    {
      v102 = v108;
      if ( *(_WORD *)v108 != 1794 )
        v102 = *(_QWORD *)(v108 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v102 + 112));
      for ( m = 0; m < 2; ++m )
      {
        if ( *(_QWORD *)(a1 + 8LL * m + 40) == v108 )
          *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
      }
    }
  }
  if ( v106 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v17 + 168), 0);
  NtfsReleaseVcb(a1, v109);
  v7 = v107;
  if ( NtfsStatusDebugFlags
    && v107 != 294
    && v107
    && v107 - 298 > 1
    && v107 < 0xFFFFFFED
    && v107 != -1073741608
    && v107 != -1073741802
    && v107 + 2147483643 > 1
    && v107 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v107, 1219555LL);
  }
  LOBYTE(v101) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v107, v101, (v107 & 0x80000000) == 0);
  return v7;
}
