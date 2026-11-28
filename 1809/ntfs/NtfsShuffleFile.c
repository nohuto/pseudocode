/*
 * XREFs of NtfsShuffleFile @ 0x1C01F2C78
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001BE58 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCacheCoherencyFlush @ 0x1C01346E0 (NtfsCacheCoherencyFlush.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsShuffleFile(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r13
  __int64 v5; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r12
  LONGLONG v10; // r14
  __int64 v11; // rbx
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // edx
  __int64 QuadPart; // rcx
  unsigned int i; // eax
  __int64 v18; // rcx
  struct _CC_FILE_SIZES *v19; // rdi
  int v20; // r9d
  unsigned int j; // eax
  __int64 v22; // rcx
  DWORD LowPart; // eax
  __int64 v24; // r8
  __int64 v25; // rbx
  struct _CC_FILE_SIZES *v26; // rbx
  LARGE_INTEGER *p_FileSize; // r15
  LARGE_INTEGER FileSize; // rax
  struct _CC_FILE_SIZES *v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r15
  __int64 v37; // rdx
  char v38; // cl
  LONGLONG v39; // r12
  __int64 v40; // r14
  struct _CC_FILE_SIZES *v41; // rdi
  LONGLONG v42; // r13
  __int64 v43; // rbx
  LARGE_INTEGER v44; // rdi
  struct _CC_FILE_SIZES *v45; // rbx
  __int64 v46; // r8
  LONGLONG v47; // r13
  struct _CC_FILE_SIZES *v48; // rdi
  struct _CC_FILE_SIZES *v49; // rcx
  LARGE_INTEGER v50; // r15
  LARGE_INTEGER *v51; // r13
  DWORD v52; // edx
  struct _CC_FILE_SIZES *v53; // rdi
  LARGE_INTEGER v54; // r8
  bool v55; // zf
  signed __int64 v56; // rbx
  struct _CC_FILE_SIZES *v57; // r9
  struct _CC_FILE_SIZES *v58; // rdi
  LARGE_INTEGER v59; // rax
  LARGE_INTEGER v60; // rbx
  DWORD v61; // r8d
  signed __int64 v62; // rdx
  bool v63; // zf
  signed __int64 v64; // r15
  struct _CC_FILE_SIZES *v65; // rdi
  struct _CC_FILE_SIZES *v66; // rbx
  __int64 v67; // r9
  LONGLONG v68; // r14
  struct _CC_FILE_SIZES *v69; // rdi
  LONGLONG v70; // rax
  LONGLONG v71; // r8
  __int64 v72; // rbx
  __int64 v73; // rbx
  struct _CC_FILE_SIZES *v74; // rdi
  struct _CC_FILE_SIZES *v75; // rdi
  LARGE_INTEGER v76; // rax
  struct _CC_FILE_SIZES *v77; // rdi
  LARGE_INTEGER v78; // rax
  LARGE_INTEGER ValidDataLength; // rbx
  DWORD v80; // ecx
  DWORD v81; // edx
  signed __int64 v82; // r8
  bool v83; // zf
  signed __int64 v84; // r15
  struct _CC_FILE_SIZES *v85; // r15
  DWORD v86; // r8d
  struct _CC_FILE_SIZES *v87; // rdi
  LARGE_INTEGER v88; // rdx
  bool v89; // zf
  signed __int64 v90; // rbx
  struct _CC_FILE_SIZES *v91; // rdi
  struct _CC_FILE_SIZES *v92; // rbx
  __int64 v93; // r9
  unsigned int k; // eax
  __int64 v95; // rdx
  __int64 v96; // r9
  __int64 v97; // rbx
  unsigned int m; // ecx
  unsigned int v99; // [rsp+40h] [rbp-138h]
  char v100; // [rsp+50h] [rbp-128h]
  char v101; // [rsp+51h] [rbp-127h]
  char v102; // [rsp+52h] [rbp-126h]
  int v103; // [rsp+54h] [rbp-124h]
  __int64 v104; // [rsp+60h] [rbp-118h] BYREF
  __int64 v105; // [rsp+68h] [rbp-110h] BYREF
  LONGLONG v106; // [rsp+70h] [rbp-108h] BYREF
  int v107[2]; // [rsp+78h] [rbp-100h] BYREF
  struct _CC_FILE_SIZES *v108; // [rsp+80h] [rbp-F8h]
  int v109[2]; // [rsp+88h] [rbp-F0h] BYREF
  LARGE_INTEGER *v110; // [rsp+90h] [rbp-E8h] BYREF
  LONGLONG v111; // [rsp+98h] [rbp-E0h]
  LARGE_INTEGER NewFileSize; // [rsp+A0h] [rbp-D8h] BYREF
  unsigned __int64 v113; // [rsp+A8h] [rbp-D0h]
  PSECTION_OBJECT_POINTERS *v114; // [rsp+B0h] [rbp-C8h]
  LARGE_INTEGER *p_ValidDataLength; // [rsp+B8h] [rbp-C0h] BYREF
  unsigned int v116; // [rsp+C0h] [rbp-B8h]
  unsigned int v117; // [rsp+C4h] [rbp-B4h]
  LONGLONG v118; // [rsp+C8h] [rbp-B0h] BYREF
  LONGLONG v119; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v120; // [rsp+D8h] [rbp-A0h]
  int v121[38]; // [rsp+E0h] [rbp-98h] BYREF
  struct _CC_FILE_SIZES *v123; // [rsp+190h] [rbp+18h] BYREF
  LARGE_INTEGER v124; // [rsp+198h] [rbp+20h]

  v2 = a2;
  v105 = 0LL;
  v104 = 0LL;
  v123 = 0LL;
  p_ValidDataLength = 0LL;
  v101 = 0;
  v102 = 0;
  v100 = 0;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v4 = *(_QWORD *)(a2 + 184);
  v114 = *(PSECTION_OBJECT_POINTERS **)(v4 + 48);
  NtfsDecodeFileObject(a1, (__int64)v114, (__int64)&v105, &v104, (__int64)&v123, (__int64)&p_ValidDataLength, 1);
  if ( *(_BYTE *)(v2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1229281LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1229282LL);
    return 3221225506LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1229292LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1229293LL;
    goto LABEL_12;
  }
  v9 = *(_QWORD *)(v2 + 24);
  v10 = *(_QWORD *)(v9 + 8);
  v118 = v10;
  if ( !v10 )
  {
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, 0, v5, 1);
    return 0LL;
  }
  v11 = v105;
  if ( (*(_DWORD *)(v105 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1229314LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741662, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1229315LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v12 = abs64(v10);
  v113 = v12;
  v13 = *(_QWORD *)v9;
  v14 = *(_QWORD *)v9 + v12;
  v124.QuadPart = v14;
  if ( v13 < 0
    || (v15 = *(_DWORD *)(v105 + 472), (v15 & (unsigned int)v13) != 0)
    || (v15 & (unsigned int)v12) != 0
    || v14 < 0
    || v14 <= v13
    || v14 > *(_QWORD *)(v105 + 7704) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1229335LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1229336LL);
    return 3221225485LL;
  }
  if ( v10 > 0 && (*(_DWORD *)(v9 + 16) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1229362LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741637, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1229363LL);
    return 3221225659LL;
  }
  NtfsAcquireSharedVcb(a1, v105, 1);
  QuadPart = *(unsigned int *)(v11 + 4);
  if ( (*(_DWORD *)(v11 + 4) & 0x8000823) != 1 )
  {
    if ( (QuadPart & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1229375LL);
      v103 = -1073741431;
    }
    else if ( (QuadPart & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1229381LL);
      v103 = -1073741790;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1229389LL);
      v103 = -1073741202;
    }
    goto LABEL_277;
  }
  if ( v123->ValidDataLength.QuadPart )
  {
    NtfsAcquirePagingResourceExclusive(a1, v104, 1u);
    for ( i = 0; ; ++i )
    {
      v116 = i;
      if ( i >= 2 )
        break;
      v18 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v18 || v18 == v104 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v104;
        break;
      }
    }
    v101 = 1;
  }
  v19 = v123;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v123, 0);
  v102 = 1;
  if ( !v101 && v19->ValidDataLength.QuadPart )
  {
    NtfsReleaseFcbEx(a1, v19[7].AllocationSize.QuadPart, 0);
    NtfsAcquirePagingResourceExclusive(a1, v104, 1u);
    for ( j = 0; ; ++j )
    {
      v117 = j;
      if ( j >= 2 )
        break;
      v22 = *(_QWORD *)(a1 + 8LL * j + 40);
      if ( !v22 || v22 == v104 )
      {
        *(_QWORD *)(a1 + 8LL * j + 40) = v104;
        break;
      }
    }
    v101 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v123, 0);
    v102 = 1;
  }
  LowPart = v123[20].ValidDataLength.LowPart;
  if ( (LowPart & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1229422LL);
    v103 = -1073741533;
    goto LABEL_276;
  }
  if ( (LowPart & 2) != 0 && p_ValidDataLength && (p_ValidDataLength->HighPart & 0x8000000) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_73:
      v103 = -1073741790;
      goto LABEL_276;
    }
    v24 = 1229430LL;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v24);
    goto LABEL_73;
  }
  v25 = v104;
  if ( (*(_DWORD *)(v104 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v104, 0LL, 0LL);
    QuadPart = *(unsigned int *)(*(_QWORD *)(v25 + 96) + 4432LL);
    if ( (QuadPart & 0x10) != 0 )
      NtfsFixupQuota(a1);
  }
  v108 = v123 + 10;
  if ( v123[10].AllocationSize.LowPart != 128
    || (v26 = v123 + 7, QuadPart = *(unsigned int *)(v123[7].AllocationSize.QuadPart + 4), (QuadPart & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1229459LL;
      goto LABEL_274;
    }
LABEL_275:
    v103 = -1073741811;
    goto LABEL_276;
  }
  QuadPart = *(unsigned int *)(v104 + 176);
  if ( (QuadPart & 1) != 0 && (*(_BYTE *)(v4 + 2) & 0x40) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_73;
    v24 = 1229465LL;
    goto LABEL_72;
  }
  p_ValidDataLength = &v123[7].ValidDataLength;
  if ( (v123[7].ValidDataLength.LowPart & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)v123, 0LL, v20);
  p_FileSize = &v123[1].FileSize;
  v119 = (LONGLONG)&v123[1].FileSize;
  FileSize = v123[1].FileSize;
  if ( v123[1].ValidDataLength.QuadPart != FileSize.QuadPart
    || *(_QWORD *)v9 >= FileSize.QuadPart
    || v10 <= 0 && v124.QuadPart >= FileSize.QuadPart
    || (v110 = &v123[10].FileSize, LOWORD(v123[10].FileSize.LowPart))
    || (QuadPart = v123[23].AllocationSize.QuadPart) != 0
    && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)QuadPart)
    || (v29 = v123, v123[21].FileSize.QuadPart)
    || FsRtlCurrentOplock((POPLOCK)&v123[3].ValidDataLength)
    || (QuadPart = 49407LL, (v29[18].FileSize.QuadPart & 0xC0FF00000000LL) != 0)
    || (QuadPart = *(unsigned int *)(v105 + 4432), (QuadPart & 0x70) != 0)
    && (v29[20].ValidDataLength.LowPart & 0x80u) != 0
    && *(_QWORD *)(v104 + 120) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1229500LL);
    v103 = -1073741637;
    goto LABEL_276;
  }
  v30 = p_FileSize->QuadPart + *(_QWORD *)(v9 + 8);
  NewFileSize.QuadPart = v30;
  if ( v10 > 0 && (v30 > *(_QWORD *)(v105 + 7704) || v30 <= 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1229512LL;
LABEL_274:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v31);
      goto LABEL_275;
    }
    goto LABEL_275;
  }
  v32 = *(_DWORD *)(v4 - 64);
  if ( v32 == -1 )
  {
    *(_DWORD *)(v4 - 64) = 0;
    v32 = 0;
  }
  v33 = v32 + 1;
  *(_DWORD *)(v4 - 64) = v33;
  if ( v33 > 0xA )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1229530LL);
    v103 = -1073741740;
    goto LABEL_276;
  }
  if ( v10 > 0 && (p_ValidDataLength->LowPart & 8) != 0 )
  {
    memset(v121, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            v26->AllocationSize.QuadPart,
            (_DWORD *)(v26->AllocationSize.QuadPart + 8),
            v108->AllocationSize.LowPart,
            (PCUNICODE_STRING)v110,
            0LL,
            0,
            0LL,
            0,
            (__int64)v121)
      && (v29[20].ValidDataLength.LowPart & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1229546,
        v34,
        (int *)(v26->AllocationSize.QuadPart + 8),
        v26->AllocationSize.QuadPart,
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012C2EALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1229546LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v26->AllocationSize.LowPart + 8, v26->AllocationSize.QuadPart, 1229546LL);
    }
    NtfsConvertToNonresident(a1, v26->AllocationSize.QuadPart, *(int **)v121, 1, v121);
    NtfsCleanupAttributeContext(v35, v121);
    v100 = 0;
  }
  v103 = NtfsCacheCoherencyFlush(a1, v30, (__int64)v123, *(_QWORD *)v9, p_FileSize->QuadPart - *(_QWORD *)v9, 1, 0);
  if ( v103 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v103, 1229568LL);
    goto LABEL_276;
  }
  if ( v10 <= 0 && !MmCanFileBeTruncated(v114[5], &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 1229576LL);
    v103 = -1073741245;
    goto LABEL_276;
  }
  v36 = v105;
  v37 = *(unsigned int *)(v105 + 472);
  v38 = *(_BYTE *)(v105 + 480);
  v39 = (v37 + *(_QWORD *)v9) >> v38;
  v106 = v39;
  v40 = (v37 + v124.QuadPart) >> v38;
  v124.QuadPart = v40 - v39;
  v41 = v123;
  v42 = (v37 + v123[1].AllocationSize.QuadPart) >> v38;
  v43 = v42 - 1;
  NtfsPreloadAllocationInternal(a1, (__int64)v123, 0, v39, v42 - 1, 0LL);
  if ( v118 > 0 )
  {
    v111 = v42 - 1;
    v68 = v124.QuadPart;
    while ( v43 >= v106 )
    {
      v69 = v123 + 16;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              (__int64)&v123[16],
              v43,
              (LONGLONG *)v109,
              (LONGLONG *)v107,
              &v119,
              &v118,
              0LL,
              0LL,
              v99) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v46 = 1229737LL;
          goto LABEL_133;
        }
        goto LABEL_134;
      }
      v70 = v43 + v119 - *(_QWORD *)v109;
      if ( v70 >= v106 )
      {
        v72 = v43 + v119 - *(_QWORD *)v109;
        v111 = v70;
        *(_QWORD *)v109 = v119;
        v71 = v118;
        *(_QWORD *)v107 = v118;
      }
      else
      {
        *(_QWORD *)v109 += v106 - v43;
        v71 = v43 - v106 + *(_QWORD *)v107;
        *(_QWORD *)v107 = v71;
        v72 = v106;
        v111 = v106;
      }
      NtfsRemoveNtfsMcbEntry(v69, v72, v71);
      if ( !NtfsAddNtfsMcbEntry(v69, v72 + v68, *(LONGLONG *)v109, *(unsigned __int64 *)v107, 0, 1) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v46 = 1229761LL;
          goto LABEL_133;
        }
        goto LABEL_134;
      }
      v43 = v72 - 1;
      v111 = v43;
    }
    if ( (*(_DWORD *)(v105 + 4) & 0x80000) != 0 )
    {
      v73 = v106 << *(_BYTE *)(v105 + 480);
      v74 = v123;
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        (__int64)v123,
        2u,
        0,
        v123[1].FileSize.QuadPart,
        NewFileSize.QuadPart - v123[1].FileSize.QuadPart,
        0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, (__int64)v74, 1u, 0, v73, NewFileSize.QuadPart - v73, 0LL);
    }
    v75 = v123;
    NtfsAddAllocation(a1, (_FILE_OBJECT *)v114, (__int64)v123, v106, v68, 2, 0LL);
    v120 = v105;
    v76.QuadPart = (v68 + v42) << *(_BYTE *)(v105 + 480);
    v108 = v75 + 1;
    if ( v75[1].AllocationSize.QuadPart < v76.QuadPart )
      v75[1].AllocationSize = v76;
    v77 = v123;
    v78 = v123[1].FileSize;
    ValidDataLength.QuadPart = v78.QuadPart + v113;
    v124.QuadPart = v78.QuadPart + v113;
    v80 = v123[7].ValidDataLength.LowPart;
    if ( (v80 & 0x20000) == 0 || v78.QuadPart >= ValidDataLength.QuadPart )
      goto LABEL_241;
    if ( ValidDataLength.QuadPart >= v123[18].ValidDataLength.QuadPart )
      ValidDataLength = v123[18].ValidDataLength;
    if ( ValidDataLength.QuadPart <= v123[1].ValidDataLength.QuadPart )
    {
LABEL_241:
      v77[1].FileSize = v124;
      v85 = v123;
      v124.QuadPart = v123[1].ValidDataLength.QuadPart + v113;
      if ( (v77[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1229840LL);
      v86 = v77[7].ValidDataLength.LowPart;
      if ( (v86 & 0x20000) != 0 )
      {
        v87 = v123;
        v88 = v123[18].ValidDataLength;
        if ( v88.QuadPart < v124.QuadPart )
        {
          v89 = (v86 & 0x200) == 0;
          goto LABEL_258;
        }
        if ( v85[1].ValidDataLength.QuadPart > v124.QuadPart )
        {
          if ( !*(_QWORD *)(v123[11].FileSize.QuadPart + 16) || v124.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v86 & 0x200) == 0 )
            {
LABEL_261:
              v87[18].ValidDataLength = v124;
              goto LABEL_262;
            }
            v89 = v88.QuadPart == v124.QuadPart;
LABEL_258:
            if ( !v89 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229840LL);
            goto LABEL_261;
          }
          v90 = (v124.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v90 < v88.QuadPart )
          {
            if ( (v86 & 0x200) != 0 && v88.QuadPart != v90 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229840LL);
            v87[18].ValidDataLength.QuadPart = v90;
          }
        }
      }
LABEL_262:
      v85[1].ValidDataLength = v124;
      v91 = v123;
      v92 = v108;
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v114, v108, (__int64)v123);
      NtfsWriteFileSizes(a1, (__int64)v91, 0LL, 1, 1, 1);
      memset(v121, 0, 0x58uLL);
      v100 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              v91[7].AllocationSize.QuadPart,
              (_DWORD *)(v91[7].AllocationSize.QuadPart + 8),
              v91[10].AllocationSize.LowPart,
              (PCUNICODE_STRING)&v91[10].FileSize,
              0LL,
              0,
              0LL,
              0,
              (__int64)v121)
        && (v91[20].ValidDataLength.LowPart & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1229864,
          v93,
          (int *)(v91[7].AllocationSize.QuadPart + 8),
          v91[7].AllocationSize.QuadPart,
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012C428LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1229864LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          v91[7].AllocationSize.QuadPart + 8,
          v91[7].AllocationSize.QuadPart,
          1229864LL);
      }
      v110 = (LARGE_INTEGER *)(((v92->AllocationSize.QuadPart + *(unsigned int *)(v105 + 472)) >> *(_BYTE *)(v120 + 480))
                             - v106);
      NtfsAddAttributeAllocation(a1, (__int64)v123, (__int64 *)v121, &v106, (char **)&v110, 0);
LABEL_268:
      NtfsCommitCurrentTransaction(a1);
      goto LABEL_276;
    }
    if ( (v80 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1229837LL);
    v81 = v77[7].ValidDataLength.LowPart;
    if ( (v81 & 0x20000) != 0 )
    {
      v82 = v77[18].ValidDataLength.QuadPart;
      if ( v82 < ValidDataLength.QuadPart )
      {
        v83 = (v77[7].ValidDataLength.LowPart & 0x200) == 0;
        goto LABEL_236;
      }
      if ( v77[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
      {
        if ( *(_QWORD *)(v123[11].FileSize.QuadPart + 16) )
        {
          if ( ValidDataLength.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v81 & 0x200) != 0 && v82 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229837LL);
            v77[18].ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v84 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v84 < v82 )
            {
              if ( (v81 & 0x200) != 0 && v82 != v84 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229837LL);
              v77[18].ValidDataLength.QuadPart = v84;
            }
          }
          goto LABEL_240;
        }
        if ( (v81 & 0x200) == 0 )
          goto LABEL_239;
        v83 = v82 == ValidDataLength.QuadPart;
LABEL_236:
        if ( !v83 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229837LL);
LABEL_239:
        v77[18].ValidDataLength = ValidDataLength;
      }
    }
LABEL_240:
    v77[1].ValidDataLength = ValidDataLength;
    goto LABEL_241;
  }
  if ( (*(_DWORD *)(v36 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      (__int64)v41,
      1u,
      0,
      v39 << *(_BYTE *)(v36 + 480),
      NewFileSize.QuadPart - (v39 << *(_BYTE *)(v36 + 480)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      (__int64)v41,
      4u,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)v119 - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation(a1, (_FILE_OBJECT *)v114, v123, v106, v40 - 1, 1u, 0);
  v111 = v40;
  v44 = v124;
  while ( 1 )
  {
    if ( v40 >= v42 )
    {
      v47 = v42 - v44.QuadPart;
      v48 = v123;
      NtfsUnloadNtfsMcbRange((LARGE_INTEGER *)&v123[16].AllocationSize.QuadPart, v47, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      v49 = (struct _CC_FILE_SIZES *)((char *)v48 + 40);
      v108 = (struct _CC_FILE_SIZES *)((char *)v48 + 40);
      v50.QuadPart = v48[1].ValidDataLength.QuadPart - v113;
      v124 = v50;
      v51 = &v48[7].ValidDataLength;
      if ( (v48[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1229668LL);
        v49 = v108;
      }
      v52 = v51->LowPart;
      if ( (v51->LowPart & 0x20000) != 0 )
      {
        v53 = v123;
        v54 = v123[18].ValidDataLength;
        if ( v54.QuadPart < v124.QuadPart )
        {
          v55 = (v51->LowPart & 0x200) == 0;
          goto LABEL_156;
        }
        if ( v49->AllocationSize.QuadPart <= v124.QuadPart )
          goto LABEL_160;
        if ( !*(_QWORD *)(v123[11].FileSize.QuadPart + 16) || v124.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v52 & 0x200) == 0 )
          {
LABEL_159:
            v53[18].ValidDataLength = v124;
            goto LABEL_160;
          }
          v55 = v54.QuadPart == v124.QuadPart;
LABEL_156:
          if ( !v55 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229668LL);
          goto LABEL_159;
        }
        v56 = (v124.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v56 < v54.QuadPart )
        {
          if ( (v52 & 0x200) != 0 && v54.QuadPart != v56 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229668LL);
          v53[18].ValidDataLength.QuadPart = v56;
        }
      }
LABEL_160:
      v57 = v108;
      v108->AllocationSize = v124;
      v58 = v123;
      v59 = v123[1].FileSize;
      v60.QuadPart = v59.QuadPart - v113;
      v124.QuadPart = v59.QuadPart - v113;
      if ( (v51->LowPart & 0x20000) == 0 || v59.QuadPart >= v60.QuadPart )
        goto LABEL_187;
      if ( v60.QuadPart >= v123[18].ValidDataLength.QuadPart )
        v60 = v123[18].ValidDataLength;
      if ( v60.QuadPart <= v50.QuadPart )
        goto LABEL_187;
      if ( (v51->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1229671LL);
        v57 = v108;
      }
      v61 = v51->LowPart;
      if ( (v51->LowPart & 0x20000) != 0 )
      {
        v62 = v58[18].ValidDataLength.QuadPart;
        if ( v62 < v60.QuadPart )
        {
          v63 = (v51->LowPart & 0x200) == 0;
          goto LABEL_182;
        }
        if ( v57->AllocationSize.QuadPart > v60.QuadPart )
        {
          if ( *(_QWORD *)(v123[11].FileSize.QuadPart + 16) && v60.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v64 = (v60.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v64 < v62 )
            {
              if ( (v61 & 0x200) != 0 && v62 != v64 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229671LL);
              v58[18].ValidDataLength.QuadPart = v64;
            }
            goto LABEL_186;
          }
          if ( (v61 & 0x200) == 0 )
            goto LABEL_185;
          v63 = v62 == v60.QuadPart;
LABEL_182:
          if ( !v63 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229671LL);
LABEL_185:
          v58[18].ValidDataLength = v60;
        }
      }
LABEL_186:
      v108->AllocationSize = v60;
LABEL_187:
      v58[1].FileSize = v124;
      v65 = v123;
      v66 = v123 + 1;
      v123[1].AllocationSize.QuadPart -= v113;
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v114, v66, (__int64)v65);
      NtfsWriteFileSizes(a1, (__int64)v65, 0LL, 0, 1, 1);
      v110 = (LARGE_INTEGER *)(((v66->AllocationSize.QuadPart + *(unsigned int *)(v105 + 472)) >> *(_BYTE *)(v105 + 480))
                             - v106);
      memset(v121, 0, 0x58uLL);
      v100 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              v65[7].AllocationSize.QuadPart,
              (_DWORD *)(v65[7].AllocationSize.QuadPart + 8),
              v65[10].AllocationSize.LowPart,
              (PCUNICODE_STRING)&v65[10].FileSize,
              0LL,
              0,
              0LL,
              0,
              (__int64)v121)
        && (v65[20].ValidDataLength.LowPart & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1229699,
          v67,
          (int *)(v65[7].AllocationSize.QuadPart + 8),
          v65[7].AllocationSize.QuadPart,
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012C383LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1229699LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          v65[7].AllocationSize.QuadPart + 8,
          v65[7].AllocationSize.QuadPart,
          1229699LL);
      }
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
      NtfsAddAttributeAllocation(a1, (__int64)v123, (__int64 *)v121, &v106, (char **)&v110, 0);
      *(_DWORD *)(a1 + 12) &= ~0x1000000u;
      NtfsDeleteAllocationInternal(a1, (__int64)v123, (ULONG *)((char *)v110 + v106), 0x7FFFFFFFFFFFFFFFLL, 3);
      goto LABEL_268;
    }
    v45 = v123 + 16;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)&v123[16],
            v40,
            (LONGLONG *)v109,
            (LONGLONG *)v107,
            0LL,
            0LL,
            0LL,
            0LL,
            v99) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_134;
      v46 = 1229644LL;
      goto LABEL_133;
    }
    NtfsRemoveNtfsMcbEntry(v45, v40, *(unsigned __int64 *)v107);
    if ( !NtfsAddNtfsMcbEntry(v45, v40 - v44.QuadPart, *(LONGLONG *)v109, *(unsigned __int64 *)v107, 0, 1) )
      break;
    v40 += *(_QWORD *)v107;
    v111 = v40;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_134;
  v46 = 1229652LL;
LABEL_133:
  NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, v46);
LABEL_134:
  v103 = -1073741823;
LABEL_276:
  v2 = a2;
LABEL_277:
  *(_DWORD *)(a1 + 12) &= ~0x1000000u;
  if ( v100 )
    NtfsCleanupAttributeContext(QuadPart, v121);
  if ( v101 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      for ( k = 0; k < 2; ++k )
      {
        v95 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v95 || v95 == v104 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v104;
          break;
        }
      }
    }
    else
    {
      v97 = v104;
      if ( *(_WORD *)v104 != 1794 )
        v97 = *(_QWORD *)(v104 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v97 + 112));
      for ( m = 0; m < 2; ++m )
      {
        if ( *(_QWORD *)(a1 + 8LL * m + 40) == v104 )
          *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
      }
    }
  }
  if ( v102 )
    NtfsReleaseFcbEx(a1, v123[7].AllocationSize.QuadPart, 0);
  ExReleaseResourceLite((PERESOURCE)(v105 + 2152));
  if ( NtfsStatusDebugFlags && v103 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v103, 1229917LL);
  v7 = v103;
  LOBYTE(v96) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v103, v96, v103 >= 0);
  return v7;
}
