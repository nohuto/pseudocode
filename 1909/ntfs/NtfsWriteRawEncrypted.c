/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C02082CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0003120 (NtfsSetCcFileSizes.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C694 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0021C68 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C00473EC (NtfsWriteRawExceptionFilter.c)
 *     NtfsAddSparseAllocation @ 0x1C00AF098 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C013B35C (NtfsChangeAttributeCompression.c)
 *     NtfsIsRangeAllocated @ 0x1C014C0DC (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  char v4; // r12
  __int64 v5; // rbx
  unsigned __int32 v6; // ebx
  __int64 v7; // r8
  __int64 v9; // rcx
  __int64 v10; // r15
  struct _CC_FILE_SIZES *v11; // rdi
  __int64 v12; // rcx
  SIZE_T v13; // r9
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r8
  char v16; // dl
  __int16 v17; // r11
  __int64 v18; // rax
  __int64 v19; // rcx
  BOOLEAN v20; // r9
  __int64 v21; // rbx
  __int64 v22; // rcx
  unsigned int i; // eax
  __int64 v24; // rdx
  __int16 v25; // cx
  struct _CC_FILE_SIZES *v26; // rdi
  int v27; // edx
  unsigned __int16 j; // r8
  int v29; // ecx
  LARGE_INTEGER ValidDataLength; // rax
  LONGLONG v31; // r8
  unsigned __int64 v32; // rdi
  __int64 v33; // rcx
  ULONG v34; // r12d
  unsigned __int64 v35; // r15
  unsigned int v36; // ecx
  __int64 v37; // rbx
  unsigned __int64 v38; // r8
  __int64 v39; // r8
  unsigned __int64 PoolWithTag; // r9
  const void *v41; // rdx
  __int64 v42; // r13
  PIRP v43; // rax
  PIRP v44; // rbx
  __int64 v45; // r8
  struct _MDL *Mdl; // rax
  __int64 v47; // rdx
  NTSTATUS Status; // eax
  __int16 *v49; // r12
  LONG v50; // ecx
  __int64 v51; // rdx
  __int16 v52; // ax
  unsigned int v53; // edi
  __int64 HighPart; // rcx
  struct _CC_FILE_SIZES *v55; // r13
  LARGE_INTEGER AllocationSize; // rax
  LARGE_INTEGER FileSize; // rcx
  unsigned __int64 v58; // r12
  struct _CC_FILE_SIZES *v59; // rbx
  LARGE_INTEGER v60; // r15
  LARGE_INTEGER v61; // rax
  DWORD v62; // ecx
  LARGE_INTEGER v63; // rdi
  DWORD v64; // r8d
  signed __int64 v65; // rdx
  bool v66; // zf
  signed __int64 v67; // r12
  struct _CC_FILE_SIZES *v68; // rbx
  DWORD v69; // edx
  struct _CC_FILE_SIZES *v70; // r13
  LARGE_INTEGER v71; // r8
  bool v72; // zf
  signed __int64 v73; // rdi
  struct _CC_FILE_SIZES *v74; // rbx
  _FILE_OBJECT *v75; // rcx
  __int64 v76; // rax
  LONGLONG v77; // r9
  LARGE_INTEGER v78; // r15
  struct _CC_FILE_SIZES *v79; // rbx
  LARGE_INTEGER v80; // rax
  __int64 v81; // rdx
  char v82; // cl
  LONGLONG v83; // rdi
  __int64 v84; // r13
  LARGE_INTEGER v85; // r12
  struct _CC_FILE_SIZES *v86; // rbx
  LARGE_INTEGER v87; // rax
  DWORD v88; // ecx
  LARGE_INTEGER v89; // rdi
  DWORD v90; // r8d
  signed __int64 v91; // rdx
  bool v92; // zf
  signed __int64 v93; // r15
  struct _CC_FILE_SIZES *v94; // rbx
  _FILE_OBJECT *v95; // rcx
  unsigned __int64 v96; // r12
  LARGE_INTEGER v97; // rdi
  LARGE_INTEGER v98; // r15
  struct _CC_FILE_SIZES *v99; // rbx
  LARGE_INTEGER *p_ValidDataLength; // r13
  DWORD LowPart; // ecx
  LARGE_INTEGER v102; // rdi
  DWORD v103; // r8d
  signed __int64 v104; // rdx
  bool v105; // zf
  signed __int64 v106; // r12
  struct _CC_FILE_SIZES *v107; // rbx
  LARGE_INTEGER *v108; // r12
  DWORD v109; // r9d
  struct _CC_FILE_SIZES *v110; // rdi
  LARGE_INTEGER v111; // r8
  bool v112; // zf
  signed __int64 v113; // rbx
  struct _CC_FILE_SIZES *v114; // rbx
  _FILE_OBJECT *v115; // rcx
  PKEVENT Event; // [rsp+28h] [rbp-180h]
  char v117; // [rsp+41h] [rbp-167h]
  char v118; // [rsp+42h] [rbp-166h]
  struct _CC_FILE_SIZES *v119; // [rsp+48h] [rbp-160h] BYREF
  bool v120; // [rsp+50h] [rbp-158h]
  unsigned int v121; // [rsp+54h] [rbp-154h]
  LARGE_INTEGER StartingOffset; // [rsp+58h] [rbp-150h] BYREF
  signed __int64 v123; // [rsp+60h] [rbp-148h]
  unsigned __int16 v124; // [rsp+68h] [rbp-140h]
  int v125; // [rsp+6Ch] [rbp-13Ch]
  __int64 v126; // [rsp+70h] [rbp-138h]
  unsigned __int64 v127; // [rsp+78h] [rbp-130h]
  char v128; // [rsp+80h] [rbp-128h]
  unsigned int v129; // [rsp+84h] [rbp-124h]
  unsigned int v130; // [rsp+88h] [rbp-120h]
  unsigned int v131; // [rsp+8Ch] [rbp-11Ch]
  void *v132; // [rsp+90h] [rbp-118h]
  __int64 v133; // [rsp+98h] [rbp-110h] BYREF
  __int64 v134; // [rsp+A0h] [rbp-108h] BYREF
  unsigned int v135; // [rsp+A8h] [rbp-100h]
  int v136; // [rsp+ACh] [rbp-FCh]
  __int64 v137; // [rsp+B0h] [rbp-F8h]
  PVOID P; // [rsp+B8h] [rbp-F0h]
  unsigned int v139; // [rsp+C0h] [rbp-E8h]
  unsigned int v140; // [rsp+C4h] [rbp-E4h]
  __int16 v141; // [rsp+C8h] [rbp-E0h]
  ULONG v142; // [rsp+CCh] [rbp-DCh]
  LARGE_INTEGER v143; // [rsp+D0h] [rbp-D8h]
  PIRP Irp; // [rsp+D8h] [rbp-D0h]
  __int64 v145; // [rsp+E0h] [rbp-C8h] BYREF
  _FILE_OBJECT *v146; // [rsp+E8h] [rbp-C0h]
  LARGE_INTEGER v147; // [rsp+F0h] [rbp-B8h]
  LONGLONG QuadPart; // [rsp+100h] [rbp-A8h]
  __int64 v149; // [rsp+108h] [rbp-A0h]
  __int64 v150; // [rsp+110h] [rbp-98h]
  int v151; // [rsp+118h] [rbp-90h]
  LONGLONG v152; // [rsp+120h] [rbp-88h] BYREF
  LONGLONG v153; // [rsp+128h] [rbp-80h]
  __int64 v154; // [rsp+130h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+138h] [rbp-70h] BYREF
  struct _KEVENT Object; // [rsp+148h] [rbp-60h] BYREF
  __int64 v157; // [rsp+160h] [rbp-48h]
  unsigned __int16 v159; // [rsp+1C0h] [rbp+18h]
  NTSTATUS v160; // [rsp+1C8h] [rbp+20h] BYREF

  v2 = a2;
  v154 = a2;
  v126 = 0LL;
  v132 = 0LL;
  P = 0LL;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  v120 = 0;
  v160 = 0;
  v118 = 0;
  v143.QuadPart = 0LL;
  v4 = 1;
  *(_DWORD *)(a1 + 12) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v5 = *(_QWORD *)(v2 + 184);
  v146 = *(_FILE_OBJECT **)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v146, (__int64)&v134, &v133, (__int64)&v119, (__int64)&v145, 1) != 2 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197127LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1197128LL;
    goto LABEL_6;
  }
  v9 = v134;
  if ( (*(_DWORD *)(v134 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1197137LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1197138LL;
    goto LABEL_6;
  }
  v10 = v145;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v145 + 100);
  v11 = v119;
  if ( (v119[18].FileSize.QuadPart & 0x400000000000LL) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226663LL, 1197154LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740633, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226663LL, 1197155LL);
    return 3221226663LL;
  }
  if ( (*(_BYTE *)(v10 + 104) & 0x12) == 0 )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1197164LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1197165LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
  {
    v6 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1197174LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1197175LL;
    goto LABEL_6;
  }
  v12 = *(_QWORD *)(v5 + 32);
  v137 = v12;
  v150 = v12;
  v13 = *(unsigned int *)(v5 + 16);
  v129 = v13;
  v136 = v13;
  if ( (unsigned int)v13 < 0x20 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1197191LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1197192LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v5 - 64) == -1 )
  {
    v4 = 0;
    *(_DWORD *)(v5 - 64) = 0;
    *(_DWORD *)(v5 - 56) = v11[1].ValidDataLength.LowPart;
    *(_DWORD *)(v5 - 48) = v11[1].ValidDataLength.HighPart;
  }
  else
  {
    v143.LowPart = *(_DWORD *)(v5 - 56);
    v143.HighPart = *(_DWORD *)(v5 - 48);
  }
  v14 = v13;
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead((volatile void *)v12, v13, 1u);
    v12 = v137;
    LODWORD(v13) = v14;
  }
  v15 = *(unsigned int *)(v12 + 8);
  v131 = v15;
  v130 = *(_DWORD *)(v12 + 16);
  v121 = v130;
  v139 = *(_DWORD *)(v12 + 12);
  v135 = v139;
  v124 = *(_WORD *)(v12 + 26);
  v16 = *(_BYTE *)(v12 + 25);
  v128 = v16;
  StartingOffset = *(LARGE_INTEGER *)v12;
  v147 = StartingOffset;
  v117 = *(_BYTE *)(v12 + 22);
  v17 = *(_WORD *)(v12 + 20);
  v141 = v17;
  v18 = 4 * (unsigned int)v124 + 28;
  v151 = v18;
  if ( (unsigned int)v18 > (unsigned int)v15 || (unsigned int)v18 > (unsigned int)v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1197270LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740630, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1197271LL);
    return 3221226666LL;
  }
  if ( v18 + 16 <= v15
    && v18 + 16 <= v14
    && (v19 = (unsigned int)v18 + v137, v157 = v19, *(_DWORD *)v19 == ExtendedEncryptedDataInfoSignature) )
  {
    if ( *(_DWORD *)(v19 + 4) < 0x10u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1197296LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740630, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1197297LL);
      return 3221226666LL;
    }
    v20 = 1;
    v120 = (*(_BYTE *)(v19 + 8) & 1) != 0;
  }
  else
  {
    v20 = 1;
  }
  if ( (unsigned __int8)(v16 - 1) > 1u )
  {
    v6 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1197333LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1197334LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  if ( v130 > v139 || v17 || !v124 || (unsigned int)v15 > v129 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1197342LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740630, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1197343LL);
    return 3221226666LL;
  }
  v21 = v133;
  v22 = *(_QWORD *)(v133 + 320);
  if ( v22 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
    v118 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v21 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1197382LL);
      v160 = -1072103362;
      goto LABEL_328;
    }
  }
  NtfsAcquirePagingResourceExclusive(a1, v21, v20);
  for ( i = 0; ; ++i )
  {
    v140 = i;
    if ( i >= 2 )
      break;
    v24 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v24 || v24 == v21 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v21;
      break;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  if ( (v11[7].ValidDataLength.LowPart & 0x1000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)&v11[7].ValidDataLength, 0x1000000u);
  v25 = WORD2(v119[18].FileSize.QuadPart);
  if ( (v25 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226663LL, 1197414LL);
    v160 = -1073740633;
    goto LABEL_328;
  }
  if ( v120 && v25 >= 0 )
    NtfsChangeAttributeCompression(a1, (__int64)v119, v134, v145, v25 | 0x8000);
  v26 = v119;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(v119[11].FileSize.QuadPart + 16), 0LL, 0, (PIO_STATUS_BLOCK)(v2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v2 + 48));
  if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v26[11].FileSize.QuadPart + 16), 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1197437LL);
    v160 = -1073741797;
    goto LABEL_328;
  }
  if ( StartingOffset.QuadPart > v119[1].FileSize.QuadPart || StartingOffset.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226664LL, 1197450LL);
    v160 = -1073740632;
    goto LABEL_328;
  }
  v27 = 0;
  v125 = 0;
  for ( j = 0; j < v124; ++j )
  {
    v29 = *(_DWORD *)(v137 + 4LL * j + 28);
    if ( v29 )
      v27 += v29;
    else
      v27 += 1 << v117;
    v125 = v27;
  }
  if ( v121 == v27 )
  {
    v149 = v130;
  }
  else
  {
    if ( v4 )
      ValidDataLength = v143;
    else
      ValidDataLength = v119[1].ValidDataLength;
    QuadPart = ValidDataLength.QuadPart;
    v149 = v121;
    if ( v121 + v147.QuadPart < ValidDataLength.QuadPart )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1197497LL);
      v160 = -1073740631;
      goto LABEL_328;
    }
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v133);
  v159 = 0;
  v31 = StartingOffset.QuadPart;
  while ( 1 )
  {
    if ( v159 >= v124 )
    {
      if ( v160 < 0 )
        goto LABEL_327;
      v96 = v135;
      v127 = v135;
      if ( v135 == v126 && v121 >= v126 )
        goto LABEL_327;
      v97 = v147;
      v98.QuadPart = v147.QuadPart + v149;
      v99 = v119;
      NtfsSnapshotScb(a1, (__int64)v119);
      p_ValidDataLength = &v99[7].ValidDataLength;
      LowPart = v99[7].ValidDataLength.LowPart;
      if ( (LowPart & 0x20000) == 0 )
        goto LABEL_289;
      v102.QuadPart = v96 + v97.QuadPart;
      if ( v99[1].FileSize.QuadPart >= v102.QuadPart )
        goto LABEL_289;
      if ( v102.QuadPart >= v99[18].ValidDataLength.QuadPart )
        v102 = v99[18].ValidDataLength;
      if ( v102.QuadPart <= v99[1].ValidDataLength.QuadPart )
      {
LABEL_289:
        v107 = v119;
        v119[1].FileSize.QuadPart = v96 + v147.QuadPart;
        v108 = &v107[1].ValidDataLength;
        if ( v98.QuadPart >= v107[1].ValidDataLength.QuadPart )
          goto LABEL_318;
        if ( (p_ValidDataLength->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1198131LL);
        v109 = p_ValidDataLength->LowPart;
        if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
        {
          v110 = v119;
          v111 = v119[18].ValidDataLength;
          if ( v111.QuadPart < v98.QuadPart )
          {
            v112 = (p_ValidDataLength->LowPart & 0x200) == 0;
            goto LABEL_313;
          }
          if ( v108->QuadPart > v98.QuadPart )
          {
            if ( *(_QWORD *)(v119[11].FileSize.QuadPart + 16) && v98.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v113 = (v98.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v113 < v111.QuadPart )
              {
                if ( (v109 & 0x200) != 0 && v111.QuadPart != v113 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1198131LL);
                v110[18].ValidDataLength.QuadPart = v113;
              }
              goto LABEL_317;
            }
            if ( (v109 & 0x200) == 0 )
              goto LABEL_316;
            v112 = v111.QuadPart == v98.QuadPart;
LABEL_313:
            if ( !v112 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1198131LL);
LABEL_316:
            v110[18].ValidDataLength = v98;
          }
        }
LABEL_317:
        *v108 = v98;
LABEL_318:
        v114 = v119;
        NtfsWriteFileSizes(a1, (__int64)v119, 0LL, 0, 1, 1);
        if ( v114[18].ValidDataLength.QuadPart > v108->QuadPart
          && (BYTE4(v114[18].FileSize.QuadPart) || (v114[20].ValidDataLength.LowPart & 1) != 0) )
        {
          v114[18].ValidDataLength = *v108;
        }
        v115 = (_FILE_OBJECT *)v119[11].AllocationSize.QuadPart;
        if ( v115 )
          NtfsSetCcFileSizes(v115, (__int64)v119, v119 + 1);
        goto LABEL_327;
      }
      if ( (LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1198121LL);
      v103 = p_ValidDataLength->LowPart;
      if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
      {
        v104 = v99[18].ValidDataLength.QuadPart;
        if ( v104 < v102.QuadPart )
        {
          v105 = (p_ValidDataLength->LowPart & 0x200) == 0;
          goto LABEL_298;
        }
        if ( v99[1].ValidDataLength.QuadPart > v102.QuadPart )
        {
          if ( *(_QWORD *)(v119[11].FileSize.QuadPart + 16) && v102.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v106 = (v102.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v106 < v104 )
            {
              if ( (v103 & 0x200) != 0 && v104 != v106 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1198121LL);
              v99[18].ValidDataLength.QuadPart = v106;
            }
            v96 = v127;
            goto LABEL_288;
          }
          if ( (v103 & 0x200) == 0 )
            goto LABEL_301;
          v105 = v104 == v102.QuadPart;
LABEL_298:
          if ( !v105 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1198121LL);
LABEL_301:
          v99[18].ValidDataLength = v102;
        }
      }
LABEL_288:
      v99[1].ValidDataLength = v102;
      goto LABEL_289;
    }
    if ( v121
      || v119[18].AllocationSize.HighPart > (unsigned int)(1 << v117)
      || (v119[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
    {
      v33 = v137;
      v32 = *(unsigned int *)(v137 + 4LL * v159 + 28);
    }
    else
    {
      v32 = 0LL;
      v33 = v137;
    }
    v125 = v32;
    if ( (_DWORD)v32 )
      break;
    v52 = WORD2(v119[18].FileSize.QuadPart);
    if ( v52 >= 0 )
    {
      NtfsChangeAttributeCompression(a1, (__int64)v119, v134, v145, v52 | 0x8000);
      v31 = StartingOffset.QuadPart;
    }
    v53 = 1 << v117;
    v125 = 1 << v117;
    HighPart = (unsigned int)v119[18].AllocationSize.HighPart;
    if ( (1 << v117) % (unsigned int)HighPart || v31 % HighPart )
    {
      if ( NtfsStatusDebugFlags )
      {
        v39 = 1197849LL;
LABEL_115:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, v39);
      }
LABEL_116:
      v160 = -1073740630;
      goto LABEL_327;
    }
    v55 = v119 + 1;
    v123 = (signed __int64)&v119[1];
    AllocationSize = v119[1].AllocationSize;
    if ( AllocationSize.QuadPart )
    {
      FileSize = v119[1].FileSize;
      if ( FileSize.QuadPart != AllocationSize.QuadPart )
        NtfsDeleteAllocation(
          a1,
          v146,
          v119,
          (FileSize.QuadPart + *(unsigned int *)(v119[7].FileSize.QuadPart + 480)) >> *(_BYTE *)(v119[7].FileSize.QuadPart
                                                                                               + 488),
          0x7FFFFFFFFFFFFFFFLL,
          1u,
          1);
    }
    v58 = v53;
    v127 = v53;
    v59 = v119;
    NtfsAddSparseAllocation(a1, 0LL, (__int64)v119, v119[1].FileSize.QuadPart, v53);
    v60.QuadPart = v53 + StartingOffset.QuadPart;
    NtfsSnapshotScb(a1, (__int64)v59);
    v61 = v59[1].FileSize;
    if ( v60.QuadPart > v61.QuadPart )
    {
      v62 = v59[7].ValidDataLength.LowPart;
      if ( (v62 & 0x20000) != 0 && v61.QuadPart < v60.QuadPart )
      {
        v63 = v60;
        if ( v60.QuadPart >= v59[18].ValidDataLength.QuadPart )
          v63 = v59[18].ValidDataLength;
        if ( v63.QuadPart > v59[1].ValidDataLength.QuadPart )
        {
          if ( (v62 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1197901LL);
          v64 = v59[7].ValidDataLength.LowPart;
          if ( (v64 & 0x20000) != 0 )
          {
            v65 = v59[18].ValidDataLength.QuadPart;
            if ( v65 < v63.QuadPart )
            {
              v66 = (v59[7].ValidDataLength.LowPart & 0x200) == 0;
              goto LABEL_192;
            }
            if ( v59[1].ValidDataLength.QuadPart > v63.QuadPart )
            {
              if ( !*(_QWORD *)(v119[11].FileSize.QuadPart + 16) || v63.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v64 & 0x200) != 0 )
                {
                  v66 = v65 == v63.QuadPart;
LABEL_192:
                  if ( !v66 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1197901LL);
                }
                v59[18].ValidDataLength = v63;
              }
              else
              {
                v67 = (v63.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v67 < v65 )
                {
                  if ( (v64 & 0x200) != 0 && v65 != v67 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1197901LL);
                  v59[18].ValidDataLength.QuadPart = v67;
                }
                v58 = v127;
              }
            }
          }
          v59[1].ValidDataLength = v63;
        }
      }
      v59[1].FileSize = v60;
    }
    if ( !v121 )
      goto LABEL_213;
    v68 = v119;
    if ( v60.QuadPart <= v119[1].ValidDataLength.QuadPart )
      goto LABEL_213;
    if ( (v119[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1197907LL);
    v69 = v68[7].ValidDataLength.LowPart;
    if ( (v69 & 0x20000) != 0 )
    {
      v70 = v119;
      v71 = v119[18].ValidDataLength;
      if ( v71.QuadPart < v60.QuadPart )
      {
        v72 = (v68[7].ValidDataLength.LowPart & 0x200) == 0;
        goto LABEL_207;
      }
      if ( v68[1].ValidDataLength.QuadPart > v60.QuadPart )
      {
        if ( !*(_QWORD *)(v119[11].FileSize.QuadPart + 16) || v60.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v69 & 0x200) != 0 )
          {
            v72 = v71.QuadPart == v60.QuadPart;
LABEL_207:
            if ( !v72 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1197907LL);
          }
          v70[18].ValidDataLength = v60;
        }
        else
        {
          v73 = (v60.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v73 < v71.QuadPart )
          {
            if ( (v69 & 0x200) != 0 && v71.QuadPart != v73 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1197907LL);
            v70[18].ValidDataLength.QuadPart = v73;
          }
        }
      }
      v55 = (struct _CC_FILE_SIZES *)v123;
    }
    v68[1].ValidDataLength = v60;
LABEL_213:
    v74 = v119;
    NtfsWriteFileSizes(a1, (__int64)v119, 0LL, 0, 1, 1);
    v75 = (_FILE_OBJECT *)v74[11].AllocationSize.QuadPart;
    if ( v75 )
      NtfsSetCcFileSizes(v75, (__int64)v74, v55);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v133);
    v126 += v58;
    v31 = v58 + StartingOffset.QuadPart;
    StartingOffset.QuadPart += v58;
    v32 = 0LL;
LABEL_143:
    if ( !(_DWORD)v32 )
      goto LABEL_263;
LABEL_144:
    v49 = (__int16 *)&v119[18].FileSize.QuadPart + 2;
    if ( (v119[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
      v50 = *(_DWORD *)(v134 + 356);
    else
      v50 = v119[18].AllocationSize.HighPart;
    v51 = v50 - 1;
    v76 = -v50;
    v77 = v76 & (v51 + v31);
    v78.QuadPart = v76 & (v31 + v32 + v51);
    v123 = (unsigned int)v32;
    v79 = v119;
    v80 = v119[7].FileSize;
    v81 = *(unsigned int *)(v80.QuadPart + 480);
    v127 = (unsigned __int64)&v119[1];
    v82 = *(_BYTE *)(v80.QuadPart + 488);
    QuadPart = (v81 + v119[1].AllocationSize.QuadPart) >> v82;
    v83 = (v81 + v77) >> v82;
    v153 = v83;
    v84 = (v81 + v78.QuadPart) >> v82;
    NtfsPreloadAllocationInternal(a1, (__int64)v119, 0, v83, v84 - 1, 0LL);
    if ( *v49 < 0 )
      goto LABEL_222;
    if ( *(_QWORD *)v127 >= v78.QuadPart )
    {
      if ( *v49 >= 0 )
        goto LABEL_230;
LABEL_222:
      if ( NtfsIsRangeAllocated((__int64)v119, v83, v84, 0, &v152)
        && v152 == (v123 + *(unsigned int *)(v79[7].FileSize.QuadPart + 480)) >> *(_BYTE *)(v79[7].FileSize.QuadPart
                                                                                          + 488) )
      {
        goto LABEL_230;
      }
    }
    if ( *v49 >= 0 )
    {
      if ( QuadPart > v83 )
        v83 = QuadPart;
      v153 = v83;
    }
    if ( v83 <= v84 )
    {
      NtfsDeleteAllocation(a1, v146, v119, v83, v84, 1u, 1);
      LODWORD(Event) = 0;
      NtfsAddAllocation(a1, v146, (__int64)v119, v83, v84 - v83 + 1, Event, 0LL);
    }
LABEL_230:
    v32 = v123;
    v85.QuadPart = v123 + StartingOffset.QuadPart;
    v86 = v119;
    NtfsSnapshotScb(a1, (__int64)v119);
    v87 = v86[1].FileSize;
    if ( v85.QuadPart > v87.QuadPart )
    {
      v88 = v86[7].ValidDataLength.LowPart;
      if ( (v88 & 0x20000) != 0 && v87.QuadPart < v85.QuadPart )
      {
        v89 = v85;
        if ( v85.QuadPart >= v86[18].ValidDataLength.QuadPart )
          v89 = v86[18].ValidDataLength;
        if ( v89.QuadPart > v86[1].ValidDataLength.QuadPart )
        {
          if ( (v88 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1198071LL);
          v90 = v86[7].ValidDataLength.LowPart;
          if ( (v90 & 0x20000) != 0 )
          {
            v91 = v86[18].ValidDataLength.QuadPart;
            if ( v91 < v89.QuadPart )
            {
              v92 = (v86[7].ValidDataLength.LowPart & 0x200) == 0;
              goto LABEL_253;
            }
            if ( v86[1].ValidDataLength.QuadPart > v89.QuadPart )
            {
              if ( !*(_QWORD *)(v119[11].FileSize.QuadPart + 16) || v89.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v90 & 0x200) != 0 )
                {
                  v92 = v91 == v89.QuadPart;
LABEL_253:
                  if ( !v92 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1198071LL);
                }
                v86[18].ValidDataLength = v89;
              }
              else
              {
                v93 = (v89.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v93 < v91 )
                {
                  if ( (v90 & 0x200) != 0 && v91 != v93 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1198071LL);
                  v86[18].ValidDataLength.QuadPart = v93;
                }
              }
            }
          }
          v86[1].ValidDataLength = v89;
        }
        v32 = v123;
      }
      v86[1].FileSize = v85;
    }
    v94 = v119;
    NtfsWriteFileSizes(a1, (__int64)v119, 0LL, 0, 1, 1);
    v95 = (_FILE_OBJECT *)v94[11].AllocationSize.QuadPart;
    if ( v95 )
      NtfsSetCcFileSizes(v95, (__int64)v94, (struct _CC_FILE_SIZES *)v127);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v133);
    v126 += v32;
    v31 = StartingOffset.QuadPart;
LABEL_263:
    v31 += v32;
    StartingOffset.QuadPart = v31;
    ++v159;
  }
  if ( !v121 )
    goto LABEL_144;
  v34 = v32;
  v35 = v33 + v131;
  v36 = v32 + v131;
  if ( (unsigned int)v32 + v131 < v131 )
  {
    v131 = -1;
LABEL_148:
    if ( NtfsStatusDebugFlags )
    {
      v39 = 1197567LL;
      goto LABEL_115;
    }
    goto LABEL_116;
  }
  v131 += v32;
  if ( v36 > v129 )
    goto LABEL_148;
  v37 = v134;
  v38 = *(unsigned int *)(v134 + 364);
  if ( (unsigned int)v32 % (unsigned int)v38 || v35 % v38 )
  {
    v34 = -(int)v38 & (v32 + v38 - 1);
    if ( v34 < (unsigned int)v32 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v39 = 1197599LL;
        goto LABEL_115;
      }
      goto LABEL_116;
    }
    if ( !v132 )
      goto LABEL_121;
    if ( v142 < v34 )
    {
      ExFreePoolWithTag(P, 0);
      v132 = 0LL;
      P = 0LL;
    }
    if ( !v132 )
    {
LABEL_121:
      PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                        (POOL_TYPE)17,
                                        v34 + *(_DWORD *)(v37 + 364) - 1,
                                        0x6646744Eu);
      P = (PVOID)PoolWithTag;
      v132 = (void *)PoolWithTag;
      v142 = v34;
      if ( PoolWithTag % *(unsigned int *)(v37 + 364) )
        v132 = (void *)(-*(_DWORD *)(v37 + 364) & (PoolWithTag + *(_DWORD *)(v37 + 364) - 1));
    }
    v41 = (const void *)v35;
    v35 = (unsigned __int64)v132;
    memmove(v132, v41, (unsigned int)v32);
    memset((void *)(v32 + v35), 0, v34 - (unsigned int)v32);
  }
  v42 = v134;
  v43 = IoBuildSynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(v134 + 248) + 8LL),
          (PVOID)v35,
          v34,
          &StartingOffset,
          &Object,
          &IoStatusBlock);
  v44 = v43;
  Irp = v43;
  if ( !v43 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v45 = 1197637LL;
      goto LABEL_127;
    }
    goto LABEL_128;
  }
  if ( (void *)v35 != v132 )
  {
    *((_QWORD *)v43 + 14) = v35;
    *((_BYTE *)v43 + 64) = *(_BYTE *)(a2 + 64);
    goto LABEL_135;
  }
  Mdl = IoAllocateMdl((PVOID)v35, v34, 0, 0, 0LL);
  *((_QWORD *)v44 + 1) = Mdl;
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
    MmMdlPageContentsState(*((_QWORD *)v44 + 1), 1LL);
    *((_QWORD *)v44 + 14) = 0LL;
    *((_BYTE *)v44 + 64) = 0;
LABEL_135:
    *((_DWORD *)v44 + 4) |= 5u;
    v47 = *((_QWORD *)v44 + 23);
    *(_QWORD *)(v47 - 32) = *(_QWORD *)(*(_QWORD *)(v42 + 248) + 8LL);
    *(LARGE_INTEGER *)(v47 - 48) = StartingOffset;
    *(_DWORD *)(v47 - 64) = v32;
    *(_QWORD *)(v47 - 24) = v146;
    v160 = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v42 + 248) + 8LL), v44);
    if ( v160 == 259 )
    {
      Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      v160 = Status;
      if ( !Status )
        Status = IoStatusBlock.Status;
      v160 = Status;
    }
    NtfsNormalizeAndCleanupTransaction(a1, &v160);
    v126 += (unsigned int)v32;
    v31 = (unsigned int)v32 + StartingOffset.QuadPart;
    StartingOffset.QuadPart = v31;
    if ( (unsigned int)v32 >= 1 << v117 || v135 <= v121 )
    {
      v32 = 0LL;
    }
    else
    {
      v32 = (unsigned int)((1 << v117) - v32);
      if ( (v119[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
        v32 = v139 - v130;
    }
    goto LABEL_143;
  }
  IoFreeIrp(v44);
  Irp = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    v45 = 1197650LL;
LABEL_127:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v45);
  }
LABEL_128:
  v160 = -1073741670;
LABEL_327:
  v2 = a2;
LABEL_328:
  if ( v118 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v133 + 320) + 136LL));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && v160 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v160, 1198188LL);
  v6 = v160;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v160, v154 != 0, v160 >= 0);
  return v6;
}
