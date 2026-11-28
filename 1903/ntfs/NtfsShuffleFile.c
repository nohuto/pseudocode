/*
 * XREFs of NtfsShuffleFile @ 0x1C0205C30
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005E38 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B6A94 (NtfsDeleteAllocationInternal.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014306C (NtfsCacheCoherencyFlush.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C0210B2C (NtfsFixupQuota.c)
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
  __int64 QuadPart; // rcx
  unsigned int i; // eax
  __int64 v17; // rcx
  struct _CC_FILE_SIZES *v18; // rdi
  unsigned int j; // eax
  __int64 v20; // rcx
  DWORD LowPart; // eax
  __int64 v22; // r8
  __int64 v23; // rbx
  struct _CC_FILE_SIZES *v24; // rbx
  LARGE_INTEGER *p_FileSize; // r13
  LARGE_INTEGER FileSize; // rax
  struct _CC_FILE_SIZES *v27; // rdi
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
  struct _CC_FILE_SIZES *v39; // rdi
  __int64 v40; // rbx
  LONGLONG v41; // rbx
  LARGE_INTEGER v42; // r12
  struct _CC_FILE_SIZES *v43; // rdi
  struct _CC_FILE_SIZES *v44; // rdi
  __int64 v45; // r8
  struct _CC_FILE_SIZES *v46; // rcx
  LARGE_INTEGER v47; // r15
  LARGE_INTEGER *v48; // r13
  DWORD v49; // edx
  struct _CC_FILE_SIZES *v50; // rdi
  LARGE_INTEGER v51; // r8
  bool v52; // zf
  signed __int64 v53; // rbx
  struct _CC_FILE_SIZES *v54; // r9
  struct _CC_FILE_SIZES *v55; // rdi
  LARGE_INTEGER v56; // rax
  LARGE_INTEGER v57; // rbx
  DWORD v58; // r8d
  signed __int64 v59; // rdx
  bool v60; // zf
  signed __int64 v61; // r15
  struct _CC_FILE_SIZES *v62; // rdi
  struct _CC_FILE_SIZES *v63; // rbx
  __int64 v64; // r9
  LARGE_INTEGER v65; // r12
  struct _CC_FILE_SIZES *v66; // rdi
  __int64 v67; // rax
  LONGLONG v68; // r8
  __int64 v69; // rbx
  __int64 v70; // rbx
  struct _CC_FILE_SIZES *v71; // rdi
  struct _CC_FILE_SIZES *v72; // rdi
  LARGE_INTEGER v73; // rax
  struct _CC_FILE_SIZES *v74; // rdi
  LARGE_INTEGER v75; // rax
  LARGE_INTEGER ValidDataLength; // rbx
  DWORD v77; // ecx
  DWORD v78; // edx
  signed __int64 v79; // r8
  bool v80; // zf
  signed __int64 v81; // r15
  struct _CC_FILE_SIZES *v82; // r15
  DWORD v83; // r8d
  struct _CC_FILE_SIZES *v84; // rdi
  LARGE_INTEGER v85; // rdx
  struct _CC_FILE_SIZES *v86; // rdi
  struct _CC_FILE_SIZES *v87; // rbx
  __int64 v88; // r9
  signed __int64 v89; // rbx
  unsigned int k; // eax
  __int64 v91; // rdx
  __int64 v92; // rbx
  unsigned int m; // ecx
  PLONGLONG v94; // [rsp+28h] [rbp-150h]
  unsigned int v95; // [rsp+40h] [rbp-138h]
  char v96; // [rsp+50h] [rbp-128h]
  char v97; // [rsp+51h] [rbp-127h]
  char v98; // [rsp+52h] [rbp-126h]
  int v99; // [rsp+54h] [rbp-124h]
  int v100[2]; // [rsp+60h] [rbp-118h] BYREF
  __int64 v101; // [rsp+68h] [rbp-110h] BYREF
  LONGLONG v102; // [rsp+70h] [rbp-108h] BYREF
  int v103[2]; // [rsp+78h] [rbp-100h] BYREF
  struct _CC_FILE_SIZES *v104; // [rsp+80h] [rbp-F8h]
  LONGLONG p_ValidDataLength; // [rsp+88h] [rbp-F0h] BYREF
  int v106[2]; // [rsp+90h] [rbp-E8h] BYREF
  LARGE_INTEGER *v107; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v108; // [rsp+A0h] [rbp-D8h]
  LARGE_INTEGER NewFileSize; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v110; // [rsp+B0h] [rbp-C8h]
  PSECTION_OBJECT_POINTERS *v111; // [rsp+B8h] [rbp-C0h]
  unsigned int v112; // [rsp+C0h] [rbp-B8h]
  unsigned int v113; // [rsp+C4h] [rbp-B4h]
  LONGLONG v114; // [rsp+C8h] [rbp-B0h] BYREF
  LONGLONG v115; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v116; // [rsp+D8h] [rbp-A0h]
  int v117[38]; // [rsp+E0h] [rbp-98h] BYREF
  struct _CC_FILE_SIZES *v119; // [rsp+190h] [rbp+18h] BYREF
  LARGE_INTEGER v120; // [rsp+198h] [rbp+20h]

  v2 = a2;
  memset(v117, 0, 0x58uLL);
  v101 = 0LL;
  *(_QWORD *)v100 = 0LL;
  v119 = 0LL;
  p_ValidDataLength = 0LL;
  v97 = 0;
  v98 = 0;
  v96 = 0;
  a1[2] |= 0x401u;
  v4 = *(_QWORD *)(v2 + 184);
  v111 = *(PSECTION_OBJECT_POINTERS **)(v4 + 48);
  NtfsDecodeFileObject((int)a1, (__int64)v111, (__int64)&v101, v100, (__int64)&v119, (__int64)&p_ValidDataLength, 1);
  if ( *(_BYTE *)(v2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1218320LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1218321LL);
    return 3221225506LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225507LL, 1218331LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1218332LL;
    goto LABEL_12;
  }
  v8 = *(_QWORD *)(v2 + 24);
  v9 = *(_QWORD *)(v8 + 8);
  if ( !v9 )
  {
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, 0, 1u, 1);
    return 0LL;
  }
  v10 = v101;
  if ( (*(_DWORD *)(v101 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1218353LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1218354LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v11 = *(_QWORD *)(v8 + 8);
  if ( v9 <= 0 )
    v11 = -v9;
  v110 = v11;
  v12 = *(_QWORD *)v8;
  v13 = v11 + *(_QWORD *)v8;
  v120.QuadPart = v13;
  if ( v12 < 0
    || (v14 = *(_DWORD *)(v101 + 480), ((unsigned int)v12 & v14) != 0)
    || ((unsigned int)v11 & v14) != 0
    || v13 < 0
    || v13 <= v12
    || v13 > *(_QWORD *)(v101 + 7704) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1218374LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1218375LL);
    return 3221225485LL;
  }
  if ( v9 > 0 && (*(_DWORD *)(v8 + 16) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225659LL, 1218401LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741637, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1218402LL);
    return 3221225659LL;
  }
  NtfsAcquireSharedVcb((__int64)a1, v101, 1);
  QuadPart = *(unsigned int *)(v10 + 4);
  if ( (*(_DWORD *)(v10 + 4) & 0x8000823) != 1 )
  {
    if ( (QuadPart & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1218414LL);
      v99 = -1073741431;
    }
    else if ( (QuadPart & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1218420LL);
      v99 = -1073741790;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218428LL);
      v99 = -1073741202;
    }
    goto LABEL_281;
  }
  if ( v119->ValidDataLength.QuadPart )
  {
    NtfsAcquirePagingResourceExclusive((__int64)a1, *(__int64 *)v100, 1u);
    for ( i = 0; ; ++i )
    {
      v112 = i;
      if ( i >= 2 )
        break;
      v17 = *(_QWORD *)&a1[2 * i + 10];
      if ( !v17 || v17 == *(_QWORD *)v100 )
      {
        *(_QWORD *)&a1[2 * i + 10] = *(_QWORD *)v100;
        break;
      }
    }
    v97 = 1;
  }
  v18 = v119;
  NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)v119, 0);
  v98 = 1;
  if ( !v97 && v18->ValidDataLength.QuadPart )
  {
    NtfsReleaseFcbEx((__int64)a1, v18[7].AllocationSize.QuadPart, 0);
    NtfsAcquirePagingResourceExclusive((__int64)a1, *(__int64 *)v100, 1u);
    for ( j = 0; ; ++j )
    {
      v113 = j;
      if ( j >= 2 )
        break;
      v20 = *(_QWORD *)&a1[2 * j + 10];
      if ( !v20 || v20 == *(_QWORD *)v100 )
      {
        *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v100;
        break;
      }
    }
    v97 = 1;
    NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)v119, 0);
    v98 = 1;
  }
  LowPart = v119[20].ValidDataLength.LowPart;
  if ( (LowPart & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1218461LL);
    v99 = -1073741533;
    goto LABEL_280;
  }
  if ( (LowPart & 2) != 0 && p_ValidDataLength && (*(_DWORD *)(p_ValidDataLength + 4) & 0x8000000) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_75:
      v99 = -1073741790;
      goto LABEL_280;
    }
    v22 = 1218469LL;
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v22);
    goto LABEL_75;
  }
  v23 = *(_QWORD *)v100;
  if ( (*(_DWORD *)(*(_QWORD *)v100 + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, *(__int64 *)v100, 0LL, 0LL);
    QuadPart = *(unsigned int *)(*(_QWORD *)(v23 + 96) + 4440LL);
    if ( (QuadPart & 0x10) != 0 )
      NtfsFixupQuota((int)a1, v23);
  }
  v104 = v119 + 10;
  if ( v119[10].AllocationSize.LowPart != 128
    || (v24 = v119 + 7, QuadPart = *(unsigned int *)(v119[7].AllocationSize.QuadPart + 4), (QuadPart & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1218498LL;
      goto LABEL_278;
    }
LABEL_279:
    v99 = -1073741811;
    goto LABEL_280;
  }
  QuadPart = *(unsigned int *)(*(_QWORD *)v100 + 176LL);
  if ( (QuadPart & 1) != 0 && (*(_BYTE *)(v4 + 2) & 0x40) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_75;
    v22 = 1218504LL;
    goto LABEL_74;
  }
  p_ValidDataLength = (LONGLONG)&v119[7].ValidDataLength;
  if ( (v119[7].ValidDataLength.LowPart & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v119, 0LL);
  p_FileSize = &v119[1].FileSize;
  v114 = (LONGLONG)&v119[1].FileSize;
  FileSize = v119[1].FileSize;
  if ( v119[1].ValidDataLength.QuadPart != FileSize.QuadPart
    || *(_QWORD *)v8 >= FileSize.QuadPart
    || v9 <= 0 && v120.QuadPart >= FileSize.QuadPart
    || (v107 = &v119[10].FileSize, LOWORD(v119[10].FileSize.LowPart))
    || (QuadPart = v119[23].AllocationSize.QuadPart) != 0
    && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)QuadPart)
    || (v27 = v119, v119[21].FileSize.QuadPart)
    || FsRtlCurrentOplock((POPLOCK)&v119[3].ValidDataLength)
    || (QuadPart = 49407LL, (v27[18].FileSize.QuadPart & 0xC0FF00000000LL) != 0)
    || (QuadPart = *(unsigned int *)(v101 + 4440), (QuadPart & 0x70) != 0)
    && (v27[20].ValidDataLength.LowPart & 0x80u) != 0
    && *(_QWORD *)(*(_QWORD *)v100 + 120LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1218539LL);
    v99 = -1073741637;
    goto LABEL_280;
  }
  v28 = p_FileSize->QuadPart + *(_QWORD *)(v8 + 8);
  NewFileSize.QuadPart = v28;
  if ( v9 > 0 && (v28 > *(_QWORD *)(v101 + 7704) || v28 <= 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1218551LL;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1218569LL);
    v99 = -1073741740;
    goto LABEL_280;
  }
  if ( v9 > 0 && (*(_DWORD *)p_ValidDataLength & 8) != 0 )
  {
    memset(v117, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v24->AllocationSize.QuadPart,
            (_DWORD *)(v24->AllocationSize.QuadPart + 8),
            v104->AllocationSize.LowPart,
            (PCUNICODE_STRING)v107,
            0LL,
            0,
            0LL,
            0,
            (__int64)v117)
      && (v27[20].ValidDataLength.LowPart & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2u,
        1218585,
        v32,
        (int *)(v24->AllocationSize.QuadPart + 8),
        v24->AllocationSize.QuadPart,
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900129819LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1218585LL);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        -1073741566,
        v24->AllocationSize.LowPart + 8,
        v24->AllocationSize.QuadPart,
        1218585LL);
    }
    NtfsConvertToNonresident((__int64)a1, v24->AllocationSize.QuadPart, *(__int64 *)v117, 1, v117);
    NtfsCleanupAttributeContext(v33, v117);
    v96 = 0;
  }
  v99 = NtfsCacheCoherencyFlush(
          (__int64)a1,
          v28,
          (__int64)v119,
          *(_QWORD *)v8,
          p_FileSize->QuadPart - *(_QWORD *)v8,
          1,
          0);
  if ( v99 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v99, 1218607LL);
    goto LABEL_280;
  }
  if ( v9 <= 0 && !MmCanFileBeTruncated(v111[5], &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 1218615LL);
    v99 = -1073741245;
    goto LABEL_280;
  }
  v34 = v101;
  v35 = *(unsigned int *)(v101 + 480);
  v36 = *(_BYTE *)(v101 + 488);
  v37 = (v35 + *(_QWORD *)v8) >> v36;
  v102 = v37;
  v38 = (v35 + v120.QuadPart) >> v36;
  v120.QuadPart = v38 - v37;
  v39 = v119;
  p_ValidDataLength = (v35 + v119[1].AllocationSize.QuadPart) >> v36;
  v40 = p_ValidDataLength - 1;
  NtfsPreloadAllocationInternal((__int64)a1, (__int64)v119, 0, v37, p_ValidDataLength - 1, 0LL);
  if ( v9 > 0 )
  {
    v108 = v40;
    v65 = v120;
    while ( v40 >= v102 )
    {
      v66 = v119 + 16;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              (__int64)&v119[16],
              v40,
              (LONGLONG *)v106,
              (LONGLONG *)v103,
              &v114,
              &v115,
              0LL,
              0LL,
              v95) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v45 = 1218776LL;
          goto LABEL_135;
        }
        goto LABEL_136;
      }
      v67 = v40 + v114 - *(_QWORD *)v106;
      if ( v67 >= v102 )
      {
        v69 = v40 + v114 - *(_QWORD *)v106;
        v108 = v67;
        *(_QWORD *)v106 = v114;
        v68 = v115;
        *(_QWORD *)v103 = v115;
      }
      else
      {
        *(_QWORD *)v106 += v102 - v40;
        v68 = v40 - v102 + *(_QWORD *)v103;
        *(_QWORD *)v103 = v68;
        v69 = v102;
        v108 = v102;
      }
      NtfsRemoveNtfsMcbEntry(v66, v69, v68);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               v66,
                               v69 + v65.QuadPart,
                               *(LONGLONG *)v106,
                               *(unsigned __int64 *)v103,
                               0,
                               1) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v45 = 1218800LL;
          goto LABEL_135;
        }
        goto LABEL_136;
      }
      v40 = v69 - 1;
      v108 = v40;
    }
    if ( (*(_DWORD *)(v101 + 4) & 0x80000) != 0 )
    {
      v70 = v102 << *(_BYTE *)(v101 + 488);
      v71 = v119;
      NtfsPostUsnChangeWithOverrideOption(
        (__int64)a1,
        (__int64)v119,
        2u,
        0,
        v119[1].FileSize.QuadPart,
        NewFileSize.QuadPart - v119[1].FileSize.QuadPart,
        0LL);
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, (__int64)v71, 1u, 0, v70, NewFileSize.QuadPart - v70, 0LL);
    }
    LODWORD(v94) = 2;
    v72 = v119;
    NtfsAddAllocation((__int64)a1, (_FILE_OBJECT *)v111, (__int64)v119, v102, v65.QuadPart, v94, 0LL);
    v116 = v101;
    v73.QuadPart = (v65.QuadPart + p_ValidDataLength) << *(_BYTE *)(v101 + 488);
    v104 = v72 + 1;
    if ( v72[1].AllocationSize.QuadPart < v73.QuadPart )
      v72[1].AllocationSize = v73;
    v74 = v119;
    v75 = v119[1].FileSize;
    ValidDataLength.QuadPart = v75.QuadPart + v110;
    v120.QuadPart = v75.QuadPart + v110;
    v77 = v119[7].ValidDataLength.LowPart;
    if ( (v77 & 0x20000) == 0 || v75.QuadPart >= ValidDataLength.QuadPart )
      goto LABEL_243;
    if ( ValidDataLength.QuadPart >= v119[18].ValidDataLength.QuadPart )
      ValidDataLength = v119[18].ValidDataLength;
    if ( ValidDataLength.QuadPart <= v119[1].ValidDataLength.QuadPart )
      goto LABEL_243;
    if ( (v77 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1218876LL);
    v78 = v74[7].ValidDataLength.LowPart;
    if ( (v78 & 0x20000) != 0 )
    {
      v79 = v74[18].ValidDataLength.QuadPart;
      if ( v79 < ValidDataLength.QuadPart )
      {
        v80 = (v74[7].ValidDataLength.LowPart & 0x200) == 0;
        goto LABEL_238;
      }
      if ( v74[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
      {
        if ( *(_QWORD *)(v119[11].FileSize.QuadPart + 16) )
        {
          if ( ValidDataLength.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v78 & 0x200) != 0 && v79 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218876LL);
            v74[18].ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v81 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v81 < v79 )
            {
              if ( (v78 & 0x200) != 0 && v79 != v81 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218876LL);
              v74[18].ValidDataLength.QuadPart = v81;
            }
          }
          goto LABEL_242;
        }
        if ( (v78 & 0x200) == 0 )
          goto LABEL_241;
        v80 = v79 == ValidDataLength.QuadPart;
LABEL_238:
        if ( !v80 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218876LL);
LABEL_241:
        v74[18].ValidDataLength = ValidDataLength;
      }
    }
LABEL_242:
    v74[1].ValidDataLength = ValidDataLength;
LABEL_243:
    v74[1].FileSize = v120;
    v82 = v119;
    v120.QuadPart = v119[1].ValidDataLength.QuadPart + v110;
    if ( (v74[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1218879LL);
    v83 = v74[7].ValidDataLength.LowPart;
    if ( (v83 & 0x20000) != 0 )
    {
      v84 = v119;
      v85 = v119[18].ValidDataLength;
      if ( v85.QuadPart >= v120.QuadPart )
      {
        if ( v82[1].ValidDataLength.QuadPart > v120.QuadPart )
        {
          if ( !*(_QWORD *)(v119[11].FileSize.QuadPart + 16) || v120.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v83 & 0x200) != 0 && v85.QuadPart != v120.QuadPart && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218879LL);
            v84[18].ValidDataLength = v120;
          }
          else
          {
            v89 = (v120.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v89 < v85.QuadPart )
            {
              if ( (v83 & 0x200) != 0 && v85.QuadPart != v89 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218879LL);
              v84[18].ValidDataLength.QuadPart = v89;
            }
          }
        }
      }
      else
      {
        if ( (v83 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218879LL);
        v84[18].ValidDataLength = v120;
      }
    }
    v82[1].ValidDataLength = v120;
    v86 = v119;
    v87 = v104;
    NtfsSetBothCacheSizes((__int64)a1, (_FILE_OBJECT *)v111, v104, (__int64)v119);
    NtfsWriteFileSizes((__int64)a1, (__int64)v86, 0LL, 1, 1, 1);
    memset(v117, 0, 0x58uLL);
    v96 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v86[7].AllocationSize.QuadPart,
            (_DWORD *)(v86[7].AllocationSize.QuadPart + 8),
            v86[10].AllocationSize.LowPart,
            (PCUNICODE_STRING)&v86[10].FileSize,
            0LL,
            0,
            0LL,
            0,
            (__int64)v117)
      && (v86[20].ValidDataLength.LowPart & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2u,
        1218903,
        v88,
        (int *)(v86[7].AllocationSize.QuadPart + 8),
        v86[7].AllocationSize.QuadPart,
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900129957LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1218903LL);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        -1073741566,
        v86[7].AllocationSize.QuadPart + 8,
        v86[7].AllocationSize.QuadPart,
        1218903LL);
    }
    v107 = (LARGE_INTEGER *)(((v87->AllocationSize.QuadPart + *(unsigned int *)(v101 + 480)) >> *(_BYTE *)(v116 + 488))
                           - v102);
    NtfsAddAttributeAllocation((__int64)a1, (__int64)v119, (__int64 *)v117, &v102, (__int64 *)&v107, 0);
LABEL_272:
    NtfsCommitCurrentTransaction((__int64)a1);
    goto LABEL_280;
  }
  if ( (*(_DWORD *)(v34 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      (__int64)a1,
      (__int64)v39,
      1u,
      0,
      v37 << *(_BYTE *)(v34 + 488),
      NewFileSize.QuadPart - (v37 << *(_BYTE *)(v34 + 488)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      (__int64)a1,
      (__int64)v39,
      4u,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)v114 - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation((__int64)a1, (_FILE_OBJECT *)v111, v119, v102, v38 - 1, 1u, 0);
  v108 = v38;
  v41 = p_ValidDataLength;
  v42 = v120;
  while ( 1 )
  {
    v43 = v119;
    if ( v38 >= v41 )
    {
      NtfsUnloadNtfsMcbRange(
        (LARGE_INTEGER *)&v119[16].AllocationSize.QuadPart,
        v41 - v42.QuadPart,
        0x7FFFFFFFFFFFFFFFLL,
        1u,
        0);
      v46 = (struct _CC_FILE_SIZES *)((char *)v43 + 40);
      v104 = (struct _CC_FILE_SIZES *)((char *)v43 + 40);
      v47.QuadPart = v43[1].ValidDataLength.QuadPart - v110;
      v120 = v47;
      v48 = &v43[7].ValidDataLength;
      if ( (v43[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1218707LL);
        v46 = v104;
      }
      v49 = v48->LowPart;
      if ( (v48->LowPart & 0x20000) != 0 )
      {
        v50 = v119;
        v51 = v119[18].ValidDataLength;
        if ( v51.QuadPart < v120.QuadPart )
        {
          v52 = (v48->LowPart & 0x200) == 0;
          goto LABEL_158;
        }
        if ( v46->AllocationSize.QuadPart <= v120.QuadPart )
          goto LABEL_162;
        if ( !*(_QWORD *)(v119[11].FileSize.QuadPart + 16) || v120.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v49 & 0x200) == 0 )
          {
LABEL_161:
            v50[18].ValidDataLength = v120;
            goto LABEL_162;
          }
          v52 = v51.QuadPart == v120.QuadPart;
LABEL_158:
          if ( !v52 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218707LL);
          goto LABEL_161;
        }
        v53 = (v120.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v53 < v51.QuadPart )
        {
          if ( (v49 & 0x200) != 0 && v51.QuadPart != v53 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218707LL);
          v50[18].ValidDataLength.QuadPart = v53;
        }
      }
LABEL_162:
      v54 = v104;
      v104->AllocationSize = v120;
      v55 = v119;
      v56 = v119[1].FileSize;
      v57.QuadPart = v56.QuadPart - v110;
      v120.QuadPart = v56.QuadPart - v110;
      if ( (v48->LowPart & 0x20000) == 0 || v56.QuadPart >= v57.QuadPart )
        goto LABEL_189;
      if ( v57.QuadPart >= v119[18].ValidDataLength.QuadPart )
        v57 = v119[18].ValidDataLength;
      if ( v57.QuadPart <= v47.QuadPart )
        goto LABEL_189;
      if ( (v48->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1218710LL);
        v54 = v104;
      }
      v58 = v48->LowPart;
      if ( (v48->LowPart & 0x20000) != 0 )
      {
        v59 = v55[18].ValidDataLength.QuadPart;
        if ( v59 < v57.QuadPart )
        {
          v60 = (v48->LowPart & 0x200) == 0;
          goto LABEL_184;
        }
        if ( v54->AllocationSize.QuadPart > v57.QuadPart )
        {
          if ( *(_QWORD *)(v119[11].FileSize.QuadPart + 16) && v57.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v61 = (v57.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v61 < v59 )
            {
              if ( (v58 & 0x200) != 0 && v59 != v61 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218710LL);
              v55[18].ValidDataLength.QuadPart = v61;
            }
            goto LABEL_188;
          }
          if ( (v58 & 0x200) == 0 )
            goto LABEL_187;
          v60 = v59 == v57.QuadPart;
LABEL_184:
          if ( !v60 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218710LL);
LABEL_187:
          v55[18].ValidDataLength = v57;
        }
      }
LABEL_188:
      v104->AllocationSize = v57;
LABEL_189:
      v55[1].FileSize = v120;
      v62 = v119;
      v63 = v119 + 1;
      v119[1].AllocationSize.QuadPart -= v110;
      NtfsSetBothCacheSizes((__int64)a1, (_FILE_OBJECT *)v111, v63, (__int64)v62);
      NtfsWriteFileSizes((__int64)a1, (__int64)v62, 0LL, 0, 1, 1);
      v107 = (LARGE_INTEGER *)(((v63->AllocationSize.QuadPart + *(unsigned int *)(v101 + 480)) >> *(_BYTE *)(v101 + 488))
                             - v102);
      memset(v117, 0, 0x58uLL);
      v96 = 1;
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              v62[7].AllocationSize.QuadPart,
              (_DWORD *)(v62[7].AllocationSize.QuadPart + 8),
              v62[10].AllocationSize.LowPart,
              (PCUNICODE_STRING)&v62[10].FileSize,
              0LL,
              0,
              0LL,
              0,
              (__int64)v117)
        && (v62[20].ValidDataLength.LowPart & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2u,
          1218738,
          v64,
          (int *)(v62[7].AllocationSize.QuadPart + 8),
          v62[7].AllocationSize.QuadPart,
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9001298B2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1218738LL);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          -1073741566,
          v62[7].AllocationSize.QuadPart + 8,
          v62[7].AllocationSize.QuadPart,
          1218738LL);
      }
      a1[3] |= 0x1000000u;
      NtfsAddAttributeAllocation((__int64)a1, (__int64)v119, (__int64 *)v117, &v102, (__int64 *)&v107, 0);
      a1[3] &= ~0x1000000u;
      NtfsDeleteAllocationInternal((__int64)a1, (__int64)v119, (LONGLONG)v107 + v102, 0x7FFFFFFFFFFFFFFFLL, 3);
      goto LABEL_272;
    }
    v44 = v119 + 16;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)&v119[16],
            v38,
            (LONGLONG *)v106,
            (LONGLONG *)v103,
            0LL,
            0LL,
            0LL,
            0LL,
            v95) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_136;
      v45 = 1218683LL;
      goto LABEL_135;
    }
    NtfsRemoveNtfsMcbEntry(v44, v38, *(unsigned __int64 *)v103);
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             v44,
                             v38 - v42.QuadPart,
                             *(LONGLONG *)v106,
                             *(unsigned __int64 *)v103,
                             0,
                             1) )
      break;
    v38 += *(_QWORD *)v103;
    v108 = v38;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_136;
  v45 = 1218691LL;
LABEL_135:
  NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, v45);
LABEL_136:
  v99 = -1073741823;
LABEL_280:
  v2 = a2;
LABEL_281:
  a1[3] &= ~0x1000000u;
  if ( v96 )
    NtfsCleanupAttributeContext(QuadPart, v117);
  if ( v97 )
  {
    if ( a1[5] )
    {
      for ( k = 0; k < 2; ++k )
      {
        v91 = *(_QWORD *)&a1[2 * k + 10];
        if ( !v91 || v91 == *(_QWORD *)v100 )
        {
          *(_QWORD *)&a1[2 * k + 10] = *(_QWORD *)v100;
          break;
        }
      }
    }
    else
    {
      v92 = *(_QWORD *)v100;
      if ( **(_WORD **)v100 != 1794 )
        v92 = *(_QWORD *)(*(_QWORD *)v100 + 168LL);
      ExReleaseResourceLite(*(PERESOURCE *)(v92 + 112));
      for ( m = 0; m < 2; ++m )
      {
        if ( *(_QWORD *)&a1[2 * m + 10] == *(_QWORD *)v100 )
          *(_QWORD *)&a1[2 * m + 10] = 0LL;
      }
    }
  }
  if ( v98 )
    NtfsReleaseFcbEx((__int64)a1, v119[7].AllocationSize.QuadPart, 0);
  ExReleaseResourceLite((PERESOURCE)(v101 + 2160));
  if ( NtfsStatusDebugFlags && v99 )
    NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v99, 1218956LL);
  v6 = v99;
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, v99, v2 != 0, v99 >= 0);
  return v6;
}
