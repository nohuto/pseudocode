/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C01F59F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C00470A0 (NtfsWriteRawExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0134498 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  char v4; // r12
  __int64 v5; // rbx
  __int64 v6; // r9
  unsigned __int32 v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rcx
  __int64 v11; // r15
  struct _CC_FILE_SIZES *v12; // rdi
  __int64 v13; // rcx
  SIZE_T v14; // r9
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r8
  char v17; // dl
  __int16 v18; // r11
  __int64 v19; // rax
  __int64 v20; // rcx
  BOOLEAN v21; // r9
  __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned int i; // eax
  __int64 v25; // rdx
  __int16 v26; // cx
  struct _CC_FILE_SIZES *v27; // rdi
  int v28; // edx
  unsigned __int16 j; // r8
  int v30; // ecx
  struct _CC_FILE_SIZES *v31; // rax
  LONGLONG QuadPart; // r8
  unsigned int v33; // edi
  __int64 v34; // rcx
  ULONG v35; // r12d
  unsigned __int64 v36; // r15
  unsigned int v37; // ecx
  __int64 v38; // rbx
  unsigned __int64 v39; // r8
  __int64 v40; // r8
  unsigned __int64 PoolWithTag; // r9
  const void *v42; // rdx
  __int64 v43; // r13
  PIRP v44; // rax
  PIRP v45; // rbx
  __int64 v46; // r8
  struct _MDL *Mdl; // rax
  __int64 v48; // rdx
  NTSTATUS Status; // eax
  __int64 v50; // r13
  __int16 *v51; // r12
  LONG v52; // ecx
  __int16 v53; // ax
  unsigned int v54; // edi
  __int64 HighPart; // rcx
  struct _CC_FILE_SIZES *v56; // r13
  LARGE_INTEGER AllocationSize; // rax
  LARGE_INTEGER FileSize; // rcx
  __int64 v59; // r12
  struct _CC_FILE_SIZES *v60; // rbx
  LARGE_INTEGER v61; // r15
  LARGE_INTEGER v62; // rax
  DWORD v63; // ecx
  LARGE_INTEGER v64; // rdi
  DWORD v65; // r8d
  signed __int64 v66; // rdx
  bool v67; // zf
  signed __int64 v68; // r12
  struct _CC_FILE_SIZES *v69; // rbx
  DWORD v70; // edx
  struct _CC_FILE_SIZES *v71; // r13
  LARGE_INTEGER v72; // r8
  bool v73; // zf
  signed __int64 v74; // rdi
  struct _CC_FILE_SIZES *v75; // rbx
  _FILE_OBJECT *v76; // rcx
  __int64 v77; // rax
  LONGLONG v78; // r15
  LONGLONG v79; // r9
  LARGE_INTEGER v80; // r15
  struct _CC_FILE_SIZES *v81; // rbx
  LARGE_INTEGER v82; // rax
  __int64 v83; // rdx
  char v84; // cl
  LONGLONG v85; // rdi
  __int64 v86; // r13
  LARGE_INTEGER v87; // r12
  struct _CC_FILE_SIZES *v88; // rbx
  LARGE_INTEGER v89; // rax
  DWORD v90; // ecx
  LARGE_INTEGER v91; // rdi
  DWORD v92; // r8d
  signed __int64 v93; // rdx
  bool v94; // zf
  signed __int64 v95; // r15
  struct _CC_FILE_SIZES *v96; // rbx
  _FILE_OBJECT *v97; // rcx
  __int64 v98; // r12
  LARGE_INTEGER v99; // rdi
  LONGLONG v100; // r15
  struct _CC_FILE_SIZES *v101; // rbx
  LARGE_INTEGER *p_ValidDataLength; // r13
  DWORD LowPart; // ecx
  LARGE_INTEGER ValidDataLength; // rdi
  DWORD v105; // r8d
  signed __int64 v106; // rdx
  bool v107; // zf
  signed __int64 v108; // r12
  struct _CC_FILE_SIZES *v109; // rbx
  LARGE_INTEGER *v110; // r12
  DWORD v111; // r9d
  struct _CC_FILE_SIZES *v112; // rdi
  LARGE_INTEGER v113; // r8
  bool v114; // zf
  signed __int64 v115; // rbx
  struct _CC_FILE_SIZES *v116; // rbx
  _FILE_OBJECT *v117; // rcx
  PVOID v118; // r9
  char v119; // [rsp+41h] [rbp-157h]
  char v120; // [rsp+42h] [rbp-156h]
  struct _CC_FILE_SIZES *v121; // [rsp+48h] [rbp-150h] BYREF
  bool v122; // [rsp+50h] [rbp-148h]
  LARGE_INTEGER StartingOffset; // [rsp+58h] [rbp-140h] BYREF
  unsigned int v124; // [rsp+60h] [rbp-138h]
  struct _CC_FILE_SIZES *v125; // [rsp+68h] [rbp-130h]
  unsigned __int16 v126; // [rsp+70h] [rbp-128h]
  int v127; // [rsp+74h] [rbp-124h]
  __int64 v128; // [rsp+78h] [rbp-120h]
  __int64 v129; // [rsp+80h] [rbp-118h]
  char v130; // [rsp+88h] [rbp-110h]
  unsigned int v131; // [rsp+8Ch] [rbp-10Ch]
  unsigned int v132; // [rsp+90h] [rbp-108h]
  unsigned int v133; // [rsp+94h] [rbp-104h]
  void *v134; // [rsp+98h] [rbp-100h]
  __int64 v135; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v136; // [rsp+A8h] [rbp-F0h] BYREF
  unsigned int v137; // [rsp+B0h] [rbp-E8h]
  unsigned int v138; // [rsp+B4h] [rbp-E4h]
  int v139; // [rsp+B8h] [rbp-E0h]
  __int64 v140; // [rsp+C0h] [rbp-D8h]
  PVOID P; // [rsp+C8h] [rbp-D0h]
  __int16 v142; // [rsp+D0h] [rbp-C8h]
  unsigned int v143; // [rsp+D4h] [rbp-C4h]
  ULONG v144; // [rsp+D8h] [rbp-C0h]
  PIRP Irp; // [rsp+E0h] [rbp-B8h]
  __int64 v146; // [rsp+E8h] [rbp-B0h] BYREF
  _FILE_OBJECT *v147; // [rsp+F0h] [rbp-A8h]
  LARGE_INTEGER v148; // [rsp+F8h] [rbp-A0h]
  LONGLONG v149; // [rsp+100h] [rbp-98h]
  __int64 v150; // [rsp+108h] [rbp-90h]
  __int64 v151; // [rsp+110h] [rbp-88h] BYREF
  LONGLONG v152; // [rsp+118h] [rbp-80h]
  __int64 v153; // [rsp+120h] [rbp-78h]
  __int64 v154; // [rsp+128h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+130h] [rbp-68h] BYREF
  struct _KEVENT Object; // [rsp+140h] [rbp-58h] BYREF
  unsigned __int16 v158; // [rsp+1B0h] [rbp+18h]
  NTSTATUS v159; // [rsp+1B8h] [rbp+20h] BYREF

  v2 = a2;
  v153 = a2;
  v129 = 0LL;
  v134 = 0LL;
  P = 0LL;
  v122 = 0;
  v159 = 0;
  v120 = 0;
  v4 = 1;
  *(_DWORD *)(a1 + 8) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v5 = *(_QWORD *)(v2 + 184);
  v147 = *(_FILE_OBJECT **)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v147, (__int64)&v135, &v136, (__int64)&v121, (__int64)&v146, 1) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1206740LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206741LL;
    goto LABEL_6;
  }
  v10 = v135;
  if ( (*(_DWORD *)(v135 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1206750LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206751LL;
    goto LABEL_6;
  }
  v11 = v146;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v146 + 100);
  v12 = v121;
  if ( (v121[18].FileSize.QuadPart & 0x400000000000LL) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226663LL, 1206767LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740633, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226663LL, 1206768LL);
    return 3221226663LL;
  }
  if ( (*(_BYTE *)(v11 + 104) & 0x12) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1206777LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206778LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1206787LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206788LL;
    goto LABEL_6;
  }
  v13 = *(_QWORD *)(v5 + 32);
  v140 = v13;
  v150 = v13;
  v14 = *(unsigned int *)(v5 + 16);
  v131 = v14;
  v139 = v14;
  if ( (unsigned int)v14 < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1206804LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206805LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v5 - 64) == -1 )
  {
    v4 = 0;
    *(_DWORD *)(v5 - 64) = 0;
    *(_DWORD *)(v5 - 56) = v12[1].ValidDataLength.LowPart;
    *(_DWORD *)(v5 - 48) = v12[1].ValidDataLength.HighPart;
  }
  else
  {
    LODWORD(v125) = *(_DWORD *)(v5 - 56);
    HIDWORD(v125) = *(_DWORD *)(v5 - 48);
  }
  v15 = v14;
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead((volatile void *)v13, v14, 1u);
    v13 = v140;
    LODWORD(v14) = v15;
  }
  v16 = *(unsigned int *)(v13 + 8);
  v132 = v16;
  v133 = *(_DWORD *)(v13 + 16);
  v124 = v133;
  v137 = *(_DWORD *)(v13 + 12);
  v138 = v137;
  v126 = *(_WORD *)(v13 + 26);
  v17 = *(_BYTE *)(v13 + 25);
  v130 = v17;
  StartingOffset = *(LARGE_INTEGER *)v13;
  v148 = StartingOffset;
  v119 = *(_BYTE *)(v13 + 22);
  v18 = *(_WORD *)(v13 + 20);
  v142 = v18;
  v19 = 4 * (unsigned int)v126 + 28;
  LODWORD(v149) = v19;
  if ( (unsigned int)v19 > (unsigned int)v16 || (unsigned int)v19 > (unsigned int)v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1206883LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740630, 1LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1206884LL);
    return 3221226666LL;
  }
  if ( v19 + 16 <= v16
    && v19 + 16 <= v15
    && (v20 = (unsigned int)v19 + v140, v154 = v20, *(_DWORD *)v20 == ExtendedEncryptedDataInfoSignature) )
  {
    if ( *(_DWORD *)(v20 + 4) < 0x10u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1206909LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740630, 1LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1206910LL);
      return 3221226666LL;
    }
    v21 = 1;
    v122 = (*(_BYTE *)(v20 + 8) & 1) != 0;
  }
  else
  {
    v21 = 1;
  }
  if ( (unsigned __int8)(v17 - 1) > 1u )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1206946LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741637, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206947LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v133 > v137 || v18 || !v126 || (unsigned int)v16 > (unsigned int)v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1206955LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740630, 1LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1206956LL);
    return 3221226666LL;
  }
  v22 = v136;
  v23 = *(_QWORD *)(v136 + 320);
  if ( v23 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
    v120 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v22 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v11) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1206995LL);
      v159 = -1072103362;
      goto LABEL_326;
    }
  }
  NtfsAcquirePagingResourceExclusive(a1, v22, v21);
  for ( i = 0; ; ++i )
  {
    v143 = i;
    if ( i >= 2 )
      break;
    v25 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v25 || v25 == v22 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v22;
      break;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v12, 0);
  if ( (v12[7].ValidDataLength.LowPart & 0x1000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)&v12[7].ValidDataLength, 0x1000000u);
  v26 = WORD2(v121[18].FileSize.QuadPart);
  if ( (v26 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226663LL, 1207027LL);
    v159 = -1073740633;
    goto LABEL_326;
  }
  if ( v122 && v26 >= 0 )
    NtfsChangeAttributeCompression(a1, (__int64)v121, v135, v146, v26 | 0x8000);
  v27 = v121;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(v121[11].FileSize.QuadPart + 16), 0LL, 0, (PIO_STATUS_BLOCK)(v2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v2 + 48));
  if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v27[11].FileSize.QuadPart + 16), 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1207050LL);
    v159 = -1073741797;
    goto LABEL_326;
  }
  if ( StartingOffset.QuadPart > v121[1].FileSize.QuadPart || StartingOffset.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226664LL, 1207063LL);
    v159 = -1073740632;
    goto LABEL_326;
  }
  v28 = 0;
  v127 = 0;
  for ( j = 0; j < v126; ++j )
  {
    v30 = *(_DWORD *)(v140 + 4LL * j + 28);
    if ( v30 )
      v28 += v30;
    else
      v28 += 1 << v119;
    v127 = v28;
  }
  if ( v124 != v28 )
  {
    v31 = v4 ? v125 : (struct _CC_FILE_SIZES *)v121[1].ValidDataLength.QuadPart;
    if ( v148.QuadPart + v124 < (__int64)v31 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1207110LL);
      v159 = -1073740631;
      goto LABEL_326;
    }
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v136);
  v158 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( 1 )
  {
    if ( v158 >= v126 )
    {
      if ( v159 < 0 )
        goto LABEL_325;
      v98 = v138;
      v128 = v138;
      if ( v138 == v129 && v133 >= v129 )
        goto LABEL_325;
      v99 = v148;
      v100 = v133 + v148.QuadPart;
      v101 = v121;
      NtfsSnapshotScb(a1, (__int64)v121);
      p_ValidDataLength = &v101[7].ValidDataLength;
      LowPart = v101[7].ValidDataLength.LowPart;
      if ( (LowPart & 0x20000) == 0 )
        goto LABEL_287;
      ValidDataLength.QuadPart = v98 + v99.QuadPart;
      if ( v101[1].FileSize.QuadPart >= ValidDataLength.QuadPart )
        goto LABEL_287;
      if ( ValidDataLength.QuadPart >= v101[18].ValidDataLength.QuadPart )
        ValidDataLength = v101[18].ValidDataLength;
      if ( ValidDataLength.QuadPart <= v101[1].ValidDataLength.QuadPart )
      {
LABEL_287:
        v109 = v121;
        v121[1].FileSize.QuadPart = v98 + v148.QuadPart;
        v110 = &v109[1].ValidDataLength;
        if ( v100 >= v109[1].ValidDataLength.QuadPart )
          goto LABEL_316;
        if ( (p_ValidDataLength->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1207744LL);
        v111 = p_ValidDataLength->LowPart;
        if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
        {
          v112 = v121;
          v113 = v121[18].ValidDataLength;
          if ( v113.QuadPart < v100 )
          {
            v114 = (p_ValidDataLength->LowPart & 0x200) == 0;
            goto LABEL_311;
          }
          if ( v110->QuadPart > v100 )
          {
            if ( *(_QWORD *)(v121[11].FileSize.QuadPart + 16) && v100 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v115 = (v100 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v115 < v113.QuadPart )
              {
                if ( (v111 & 0x200) != 0 && v113.QuadPart != v115 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207744LL);
                v112[18].ValidDataLength.QuadPart = v115;
              }
              goto LABEL_315;
            }
            if ( (v111 & 0x200) == 0 )
              goto LABEL_314;
            v114 = v113.QuadPart == v100;
LABEL_311:
            if ( !v114 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207744LL);
LABEL_314:
            v112[18].ValidDataLength.QuadPart = v100;
          }
        }
LABEL_315:
        v110->QuadPart = v100;
LABEL_316:
        v116 = v121;
        NtfsWriteFileSizes(a1, (__int64)v121, 0LL, 0, 1, 1);
        if ( v116[18].ValidDataLength.QuadPart > v110->QuadPart
          && (BYTE4(v116[18].FileSize.QuadPart) || (v116[20].ValidDataLength.LowPart & 1) != 0) )
        {
          v116[18].ValidDataLength = *v110;
        }
        v117 = (_FILE_OBJECT *)v121[11].AllocationSize.QuadPart;
        if ( v117 )
          NtfsSetCcFileSizes(v117, (__int64)v121, v121 + 1);
        goto LABEL_325;
      }
      if ( (LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1207734LL);
      v105 = p_ValidDataLength->LowPart;
      if ( (p_ValidDataLength->LowPart & 0x20000) != 0 )
      {
        v106 = v101[18].ValidDataLength.QuadPart;
        if ( v106 < ValidDataLength.QuadPart )
        {
          v107 = (p_ValidDataLength->LowPart & 0x200) == 0;
          goto LABEL_296;
        }
        if ( v101[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
        {
          if ( *(_QWORD *)(v121[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v108 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v108 < v106 )
            {
              if ( (v105 & 0x200) != 0 && v106 != v108 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207734LL);
              v101[18].ValidDataLength.QuadPart = v108;
            }
            v98 = v128;
            goto LABEL_286;
          }
          if ( (v105 & 0x200) == 0 )
            goto LABEL_299;
          v107 = v106 == ValidDataLength.QuadPart;
LABEL_296:
          if ( !v107 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207734LL);
LABEL_299:
          v101[18].ValidDataLength = ValidDataLength;
        }
      }
LABEL_286:
      v101[1].ValidDataLength = ValidDataLength;
      goto LABEL_287;
    }
    if ( v124
      || v121[18].AllocationSize.HighPart > (unsigned int)(1 << v119)
      || (v121[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
    {
      v34 = v140;
      v33 = *(_DWORD *)(v140 + 4LL * v158 + 28);
      v127 = v33;
    }
    else
    {
      v33 = 0;
      v127 = 0;
      v34 = v140;
    }
    if ( v33 )
      break;
    v53 = WORD2(v121[18].FileSize.QuadPart);
    if ( v53 >= 0 )
    {
      NtfsChangeAttributeCompression(a1, (__int64)v121, v135, v146, v53 | 0x8000);
      QuadPart = StartingOffset.QuadPart;
    }
    v54 = 1 << v119;
    v127 = 1 << v119;
    HighPart = (unsigned int)v121[18].AllocationSize.HighPart;
    if ( (1 << v119) % (unsigned int)HighPart || QuadPart % HighPart )
    {
      if ( NtfsStatusDebugFlags )
      {
        v40 = 1207462LL;
LABEL_114:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, v40);
      }
LABEL_115:
      v159 = -1073740630;
      goto LABEL_325;
    }
    v56 = v121 + 1;
    v125 = v121 + 1;
    AllocationSize = v121[1].AllocationSize;
    if ( AllocationSize.QuadPart )
    {
      FileSize = v121[1].FileSize;
      if ( FileSize.QuadPart != AllocationSize.QuadPart )
        NtfsDeleteAllocation(
          a1,
          v147,
          v121,
          (FileSize.QuadPart + *(unsigned int *)(v121[7].FileSize.QuadPart + 472)) >> *(_BYTE *)(v121[7].FileSize.QuadPart
                                                                                               + 480),
          0x7FFFFFFFFFFFFFFFLL,
          1u,
          1);
    }
    v59 = v54;
    v128 = v54;
    v60 = v121;
    NtfsAddSparseAllocation(a1, 0LL, (__int64)v121, v121[1].FileSize.QuadPart, v54);
    v61.QuadPart = v54 + StartingOffset.QuadPart;
    NtfsSnapshotScb(a1, (__int64)v60);
    v62 = v60[1].FileSize;
    if ( v61.QuadPart > v62.QuadPart )
    {
      v63 = v60[7].ValidDataLength.LowPart;
      if ( (v63 & 0x20000) != 0 && v62.QuadPart < v61.QuadPart )
      {
        v64 = v61;
        if ( v61.QuadPart >= v60[18].ValidDataLength.QuadPart )
          v64 = v60[18].ValidDataLength;
        if ( v64.QuadPart > v60[1].ValidDataLength.QuadPart )
        {
          if ( (v63 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1207514LL);
          v65 = v60[7].ValidDataLength.LowPart;
          if ( (v65 & 0x20000) != 0 )
          {
            v66 = v60[18].ValidDataLength.QuadPart;
            if ( v66 < v64.QuadPart )
            {
              v67 = (v60[7].ValidDataLength.LowPart & 0x200) == 0;
              goto LABEL_191;
            }
            if ( v60[1].ValidDataLength.QuadPart > v64.QuadPart )
            {
              if ( !*(_QWORD *)(v121[11].FileSize.QuadPart + 16) || v64.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v65 & 0x200) != 0 )
                {
                  v67 = v66 == v64.QuadPart;
LABEL_191:
                  if ( !v67 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207514LL);
                }
                v60[18].ValidDataLength = v64;
              }
              else
              {
                v68 = (v64.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v68 < v66 )
                {
                  if ( (v65 & 0x200) != 0 && v66 != v68 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207514LL);
                  v60[18].ValidDataLength.QuadPart = v68;
                }
                v59 = v128;
              }
            }
          }
          v60[1].ValidDataLength = v64;
        }
      }
      v60[1].FileSize = v61;
    }
    if ( !v124 )
      goto LABEL_212;
    v69 = v121;
    if ( v61.QuadPart <= v121[1].ValidDataLength.QuadPart )
      goto LABEL_212;
    if ( (v121[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1207520LL);
    v70 = v69[7].ValidDataLength.LowPart;
    if ( (v70 & 0x20000) != 0 )
    {
      v71 = v121;
      v72 = v121[18].ValidDataLength;
      if ( v72.QuadPart < v61.QuadPart )
      {
        v73 = (v69[7].ValidDataLength.LowPart & 0x200) == 0;
        goto LABEL_206;
      }
      if ( v69[1].ValidDataLength.QuadPart > v61.QuadPart )
      {
        if ( !*(_QWORD *)(v121[11].FileSize.QuadPart + 16) || v61.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v70 & 0x200) != 0 )
          {
            v73 = v72.QuadPart == v61.QuadPart;
LABEL_206:
            if ( !v73 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207520LL);
          }
          v71[18].ValidDataLength = v61;
        }
        else
        {
          v74 = (v61.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v74 < v72.QuadPart )
          {
            if ( (v70 & 0x200) != 0 && v72.QuadPart != v74 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207520LL);
            v71[18].ValidDataLength.QuadPart = v74;
          }
        }
      }
      v56 = v125;
    }
    v69[1].ValidDataLength = v61;
LABEL_212:
    v75 = v121;
    NtfsWriteFileSizes(a1, (__int64)v121, 0LL, 0, 1, 1);
    v76 = (_FILE_OBJECT *)v75[11].AllocationSize.QuadPart;
    if ( v76 )
      NtfsSetCcFileSizes(v76, (__int64)v75, v56);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v136);
    v129 += v59;
    QuadPart = v59 + StartingOffset.QuadPart;
    StartingOffset.QuadPart += v59;
    v33 = 0;
LABEL_142:
    v50 = v33;
    v128 = v33;
    if ( !v33 )
      goto LABEL_261;
    v51 = (__int16 *)&v121[18].FileSize.QuadPart + 2;
    if ( (v121[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
      v52 = *(_DWORD *)(v135 + 348);
    else
      v52 = v121[18].AllocationSize.HighPart;
    v77 = -v52;
    v78 = v52 - 1 + QuadPart;
    v79 = v77 & v78;
    v80.QuadPart = v77 & (v33 + v78);
    v81 = v121;
    v82 = v121[7].FileSize;
    v83 = *(unsigned int *)(v82.QuadPart + 472);
    v125 = v121 + 1;
    v84 = *(_BYTE *)(v82.QuadPart + 480);
    v149 = (v83 + v121[1].AllocationSize.QuadPart) >> v84;
    v85 = (v83 + v79) >> v84;
    v152 = v85;
    v86 = (v83 + v80.QuadPart) >> v84;
    NtfsPreloadAllocationInternal(a1, (__int64)v121, 0, v85, v86 - 1, 0LL);
    if ( *v51 < 0 )
      goto LABEL_221;
    if ( v125->AllocationSize.QuadPart >= v80.QuadPart )
    {
      if ( *v51 >= 0 )
        goto LABEL_229;
LABEL_221:
      if ( NtfsIsRangeAllocated((__int64)v121, v85, v86, 0, &v151)
        && v151 == (v128 + *(unsigned int *)(v81[7].FileSize.QuadPart + 472)) >> *(_BYTE *)(v81[7].FileSize.QuadPart
                                                                                          + 480) )
      {
        goto LABEL_229;
      }
    }
    if ( *v51 >= 0 )
    {
      if ( v149 > v85 )
        v85 = v149;
      v152 = v85;
    }
    if ( v85 <= v86 )
    {
      NtfsDeleteAllocation(a1, v147, v121, v85, v86, 1u, 1);
      NtfsAddAllocation(a1, v147, (__int64)v121, v85, v86 - v85 + 1, 0, 0LL);
    }
LABEL_229:
    v50 = v128;
    v87.QuadPart = v128 + StartingOffset.QuadPart;
    v88 = v121;
    NtfsSnapshotScb(a1, (__int64)v121);
    v89 = v88[1].FileSize;
    if ( v87.QuadPart > v89.QuadPart )
    {
      v90 = v88[7].ValidDataLength.LowPart;
      if ( (v90 & 0x20000) != 0 && v89.QuadPart < v87.QuadPart )
      {
        v91 = v87;
        if ( v87.QuadPart >= v88[18].ValidDataLength.QuadPart )
          v91 = v88[18].ValidDataLength;
        if ( v91.QuadPart > v88[1].ValidDataLength.QuadPart )
        {
          if ( (v90 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1207684LL);
          v92 = v88[7].ValidDataLength.LowPart;
          if ( (v92 & 0x20000) != 0 )
          {
            v93 = v88[18].ValidDataLength.QuadPart;
            if ( v93 < v91.QuadPart )
            {
              v94 = (v88[7].ValidDataLength.LowPart & 0x200) == 0;
              goto LABEL_252;
            }
            if ( v88[1].ValidDataLength.QuadPart > v91.QuadPart )
            {
              if ( !*(_QWORD *)(v121[11].FileSize.QuadPart + 16) || v91.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v92 & 0x200) != 0 )
                {
                  v94 = v93 == v91.QuadPart;
LABEL_252:
                  if ( !v94 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207684LL);
                }
                v88[18].ValidDataLength = v91;
              }
              else
              {
                v95 = (v91.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v95 < v93 )
                {
                  if ( (v92 & 0x200) != 0 && v93 != v95 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207684LL);
                  v88[18].ValidDataLength.QuadPart = v95;
                }
              }
            }
          }
          v88[1].ValidDataLength = v91;
        }
      }
      v88[1].FileSize = v87;
    }
    v96 = v121;
    NtfsWriteFileSizes(a1, (__int64)v121, 0LL, 0, 1, 1);
    v97 = (_FILE_OBJECT *)v96[11].AllocationSize.QuadPart;
    if ( v97 )
      NtfsSetCcFileSizes(v97, (__int64)v96, v125);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v136);
    v129 += v50;
    QuadPart = StartingOffset.QuadPart;
LABEL_261:
    QuadPart += v50;
    StartingOffset.QuadPart = QuadPart;
    ++v158;
  }
  if ( !v124 )
    goto LABEL_142;
  v35 = v33;
  v36 = v34 + v132;
  v37 = v33 + v132;
  if ( v33 + v132 < v132 )
  {
    v132 = -1;
LABEL_147:
    if ( NtfsStatusDebugFlags )
    {
      v40 = 1207180LL;
      goto LABEL_114;
    }
    goto LABEL_115;
  }
  v132 += v33;
  if ( v37 > v131 )
    goto LABEL_147;
  v38 = v135;
  v39 = *(unsigned int *)(v135 + 356);
  if ( v33 % (unsigned int)v39 || v36 % v39 )
  {
    v35 = -(int)v39 & (v33 + v39 - 1);
    if ( v35 < v33 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v40 = 1207212LL;
        goto LABEL_114;
      }
      goto LABEL_115;
    }
    if ( !v134 )
      goto LABEL_120;
    if ( v144 < v35 )
    {
      ExFreePoolWithTag(P, 0);
      v134 = 0LL;
      P = 0LL;
    }
    if ( !v134 )
    {
LABEL_120:
      PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                        (POOL_TYPE)17,
                                        v35 + *(_DWORD *)(v38 + 356) - 1,
                                        0x6646744Eu);
      P = (PVOID)PoolWithTag;
      v134 = (void *)PoolWithTag;
      v144 = v35;
      if ( PoolWithTag % *(unsigned int *)(v38 + 356) )
        v134 = (void *)(-*(_DWORD *)(v38 + 356) & (PoolWithTag + *(_DWORD *)(v38 + 356) - 1));
    }
    v42 = (const void *)v36;
    v36 = (unsigned __int64)v134;
    memmove(v134, v42, v33);
    memset((void *)(v33 + v36), 0, v35 - v33);
  }
  v43 = v135;
  v44 = IoBuildSynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(v135 + 240) + 8LL),
          (PVOID)v36,
          v35,
          &StartingOffset,
          &Object,
          &IoStatusBlock);
  v45 = v44;
  Irp = v44;
  if ( !v44 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v46 = 1207250LL;
      goto LABEL_126;
    }
    goto LABEL_127;
  }
  if ( (void *)v36 != v134 )
  {
    *((_QWORD *)v44 + 14) = v36;
    *((_BYTE *)v44 + 64) = *(_BYTE *)(a2 + 64);
    goto LABEL_134;
  }
  Mdl = IoAllocateMdl((PVOID)v36, v35, 0, 0, 0LL);
  *((_QWORD *)v45 + 1) = Mdl;
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
    MmMdlPageContentsState(*((_QWORD *)v45 + 1), 1LL);
    *((_QWORD *)v45 + 14) = 0LL;
    *((_BYTE *)v45 + 64) = 0;
LABEL_134:
    *((_DWORD *)v45 + 4) |= 5u;
    v48 = *((_QWORD *)v45 + 23);
    *(_QWORD *)(v48 - 32) = *(_QWORD *)(*(_QWORD *)(v43 + 240) + 8LL);
    *(LARGE_INTEGER *)(v48 - 48) = StartingOffset;
    *(_DWORD *)(v48 - 64) = v33;
    *(_QWORD *)(v48 - 24) = v147;
    v159 = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v43 + 240) + 8LL), v45);
    if ( v159 == 259 )
    {
      Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      v159 = Status;
      if ( !Status )
        Status = IoStatusBlock.Status;
      v159 = Status;
    }
    NtfsNormalizeAndCleanupTransaction(a1, &v159);
    v129 += v33;
    QuadPart = v33 + StartingOffset.QuadPart;
    StartingOffset.QuadPart = QuadPart;
    if ( v33 >= 1 << v119 || v138 <= v124 )
    {
      v33 = 0;
    }
    else
    {
      v33 = (1 << v119) - v33;
      if ( (v121[18].FileSize.QuadPart & 0x800000000000LL) == 0 )
        v33 = v137 - v133;
    }
    goto LABEL_142;
  }
  IoFreeIrp(v45);
  Irp = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    v46 = 1207263LL;
LABEL_126:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v46);
  }
LABEL_127:
  v159 = -1073741670;
LABEL_325:
  v2 = a2;
LABEL_326:
  if ( v120 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v136 + 320) + 136LL));
  v118 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && v159 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v159, 1207801LL);
  v7 = v159;
  LOBYTE(v118) = v153 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v159, (__int64)v118, v159 >= 0);
  return v7;
}
