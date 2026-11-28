/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C01D480C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C0043120 (NtfsWriteRawExceptionFilter.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsIsRangeAllocated @ 0x1C0118A4C (NtfsIsRangeAllocated.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  char v4; // r13
  __int64 v5; // rbx
  __int64 v6; // r9
  unsigned __int32 v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rcx
  SIZE_T v14; // rdx
  SIZE_T v15; // rbx
  unsigned int v16; // r11d
  __int64 v17; // r9
  char v18; // dl
  __int16 v19; // r12
  unsigned __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned int i; // eax
  __int64 v25; // rdx
  __int16 v26; // cx
  __int64 v27; // rsi
  __int64 v28; // rcx
  int v29; // edx
  unsigned __int16 v30; // r8
  __int64 v31; // rbx
  int v32; // ecx
  signed __int64 v33; // rax
  LONGLONG QuadPart; // r8
  unsigned int v35; // esi
  ULONG v36; // r12d
  unsigned __int64 v37; // r15
  unsigned int v38; // ecx
  __int64 v39; // rbx
  unsigned __int64 v40; // r8
  __int64 v41; // r8
  unsigned __int64 PoolWithTag; // r9
  const void *v43; // rdx
  __int64 v44; // r13
  PIRP v45; // rax
  PIRP v46; // rbx
  __int64 v47; // r8
  struct _MDL *Mdl; // rax
  __int64 v49; // rdx
  NTSTATUS Status; // eax
  struct _CC_FILE_SIZES *v51; // rbx
  __int16 *v52; // r12
  int v53; // ecx
  __int16 v54; // ax
  unsigned int v55; // ebx
  __int64 v56; // rcx
  struct _CC_FILE_SIZES *v57; // r13
  __int64 v58; // rax
  __int64 v59; // rcx
  unsigned __int64 v60; // r12
  __int64 v61; // rsi
  LONGLONG v62; // r15
  LONGLONG v63; // rax
  int v64; // ecx
  LONGLONG v65; // rbx
  int v66; // r8d
  signed __int64 v67; // rdx
  bool v68; // zf
  signed __int64 v69; // r12
  __int64 v70; // rsi
  int v71; // edx
  __int64 v72; // r13
  LONGLONG v73; // r8
  bool v74; // zf
  signed __int64 v75; // rbx
  __int64 v76; // rsi
  _FILE_OBJECT *v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rax
  LONGLONG v80; // r9
  LARGE_INTEGER v81; // r15
  __int64 v82; // rsi
  __int64 v83; // rax
  __int64 v84; // rdx
  char v85; // cl
  LONGLONG v86; // rbx
  __int64 v87; // r13
  LONGLONG v88; // r12
  __int64 v89; // rsi
  LONGLONG v90; // rax
  int v91; // ecx
  signed __int64 v92; // rbx
  int v93; // r8d
  signed __int64 v94; // rdx
  bool v95; // zf
  signed __int64 v96; // r15
  __int64 v97; // rsi
  _FILE_OBJECT *v98; // rcx
  unsigned __int64 v99; // r12
  LARGE_INTEGER v100; // rbx
  LONGLONG v101; // r15
  __int64 v102; // rsi
  int *v103; // r13
  int v104; // ecx
  signed __int64 v105; // rbx
  int v106; // r8d
  signed __int64 v107; // rdx
  bool v108; // zf
  signed __int64 v109; // r12
  __int64 v110; // rsi
  LONGLONG *v111; // r12
  int v112; // r9d
  __int64 v113; // rsi
  signed __int64 v114; // r8
  bool v115; // zf
  signed __int64 v116; // rbx
  __int64 v117; // rsi
  _FILE_OBJECT *v118; // rcx
  PVOID v119; // r9
  char v120; // [rsp+41h] [rbp-147h]
  char v121; // [rsp+42h] [rbp-146h]
  __int64 v122; // [rsp+48h] [rbp-140h] BYREF
  bool v123; // [rsp+50h] [rbp-138h]
  unsigned int v124; // [rsp+54h] [rbp-134h]
  struct _CC_FILE_SIZES *v125; // [rsp+58h] [rbp-130h]
  LARGE_INTEGER StartingOffset; // [rsp+60h] [rbp-128h] BYREF
  unsigned __int16 v127; // [rsp+68h] [rbp-120h]
  int v128; // [rsp+6Ch] [rbp-11Ch]
  __int64 v129; // [rsp+70h] [rbp-118h]
  unsigned __int64 v130; // [rsp+78h] [rbp-110h]
  char v131; // [rsp+80h] [rbp-108h]
  unsigned int v132; // [rsp+84h] [rbp-104h]
  unsigned int v133; // [rsp+88h] [rbp-100h]
  void *v134; // [rsp+90h] [rbp-F8h]
  __int64 v135; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v136; // [rsp+A0h] [rbp-E8h] BYREF
  unsigned int v137; // [rsp+A8h] [rbp-E0h]
  unsigned int v138; // [rsp+ACh] [rbp-DCh]
  PVOID P; // [rsp+B8h] [rbp-D0h]
  __int64 v140; // [rsp+C0h] [rbp-C8h]
  __int16 v141; // [rsp+C8h] [rbp-C0h]
  unsigned int v142; // [rsp+CCh] [rbp-BCh]
  ULONG v143; // [rsp+D0h] [rbp-B8h]
  PIRP Irp; // [rsp+D8h] [rbp-B0h]
  __int64 v145; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v146; // [rsp+E8h] [rbp-A0h]
  LARGE_INTEGER v147; // [rsp+F0h] [rbp-98h]
  __int64 v148; // [rsp+F8h] [rbp-90h]
  __int64 v149; // [rsp+100h] [rbp-88h] BYREF
  LONGLONG v150; // [rsp+108h] [rbp-80h]
  __int64 v151; // [rsp+110h] [rbp-78h]
  __int64 v152; // [rsp+118h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+120h] [rbp-68h] BYREF
  struct _KEVENT Object; // [rsp+130h] [rbp-58h] BYREF
  unsigned __int16 v156; // [rsp+1A0h] [rbp+18h]
  NTSTATUS Exception; // [rsp+1A8h] [rbp+20h] BYREF

  v151 = a2;
  v129 = 0LL;
  v134 = 0LL;
  P = 0LL;
  v123 = 0;
  Exception = 0;
  v121 = 0;
  v4 = 1;
  *(_DWORD *)(a1 + 8) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v5 = *(_QWORD *)(a2 + 184);
  v146 = *(_QWORD *)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, v146, (__int64)&v135, &v136, (__int64)&v122, (__int64)&v145, 1) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1206228LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206229LL;
    goto LABEL_6;
  }
  v10 = v135;
  if ( (*(_DWORD *)(v135 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1206238LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206239LL;
    goto LABEL_6;
  }
  v11 = v145;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v145 + 100);
  v12 = v122;
  if ( (*(_WORD *)(v122 + 444) & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226663LL, 1206255LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740633, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226663LL, 1206256LL);
    return 3221226663LL;
  }
  if ( (*(_BYTE *)(v11 + 104) & 0x12) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1206265LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206266LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1206275LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206276LL;
    goto LABEL_6;
  }
  v13 = *(_QWORD *)(v5 + 32);
  v140 = v13;
  v14 = *(unsigned int *)(v5 + 16);
  v137 = v14;
  if ( (unsigned int)v14 < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1206292LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206293LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v5 - 64) == -1 )
  {
    v4 = 0;
    *(_DWORD *)(v5 - 64) = 0;
    *(_DWORD *)(v5 - 56) = *(_DWORD *)(v12 + 40);
    *(_DWORD *)(v5 - 48) = *(_DWORD *)(v12 + 44);
  }
  else
  {
    LODWORD(v125) = *(_DWORD *)(v5 - 56);
    HIDWORD(v125) = *(_DWORD *)(v5 - 48);
  }
  v15 = v14;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead((volatile void *)v13, v14, 1u);
    v13 = v140;
  }
  v132 = *(_DWORD *)(v13 + 8);
  v138 = *(_DWORD *)(v13 + 16);
  v124 = v138;
  v16 = *(_DWORD *)(v13 + 12);
  v133 = v16;
  v127 = *(_WORD *)(v13 + 26);
  v17 = v127;
  v18 = *(_BYTE *)(v13 + 25);
  v131 = v18;
  StartingOffset = *(LARGE_INTEGER *)v13;
  v147 = StartingOffset;
  v120 = *(_BYTE *)(v13 + 22);
  v19 = *(_WORD *)(v13 + 20);
  v141 = v19;
  LODWORD(v148) = 4 * v127 + 28;
  v20 = (unsigned int)v148 + 16LL;
  if ( v20 <= v132 && v20 <= v15 )
  {
    v21 = (unsigned int)v148 + v140;
    v152 = v21;
    if ( *(_DWORD *)v21 == ExtendedEncryptedDataInfoSignature )
    {
      if ( *(_DWORD *)(v21 + 4) < 0x10u )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1206385LL);
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073740630, v17, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1206386LL);
        return 3221226666LL;
      }
      v123 = (*(_BYTE *)(v21 + 8) & 1) != 0;
    }
  }
  if ( (unsigned __int8)(v18 - 1) > 1u )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1206422LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1206423LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v138 > v16 || v19 || !v127 || v132 > v137 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1206431LL);
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740630, v17, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1206432LL);
    return 3221226666LL;
  }
  v22 = v136;
  v23 = *(_QWORD *)(v136 + 304);
  if ( v23 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 128), 1u);
    v121 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v22 + 304) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v11) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1206471LL);
      Exception = -1072103362;
      goto LABEL_326;
    }
  }
  NtfsAcquirePagingResourceExclusive(a1, v22, 1u);
  for ( i = 0; ; ++i )
  {
    v142 = i;
    if ( i >= 2 )
      break;
    v25 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v25 || v25 == v22 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v22;
      break;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v12, 0);
  _InterlockedOr((volatile signed __int32 *)(v12 + 184), 0x1000000u);
  v26 = *(_WORD *)(v122 + 444);
  if ( (v26 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226663LL, 1206503LL);
    Exception = -1073740633;
    goto LABEL_326;
  }
  if ( v123 && v26 >= 0 )
    NtfsChangeAttributeCompression(a1, v122, v135, v145, v26 | 0x8000);
  v27 = v122;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v122 + 272) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)(a2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  if ( !NtfsPurgeCacheSection(v28, v27, 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1206526LL);
    Exception = -1073741797;
    goto LABEL_326;
  }
  if ( StartingOffset.QuadPart > *(_QWORD *)(v122 + 32) || StartingOffset.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226664LL, 1206539LL);
    Exception = -1073740632;
    goto LABEL_326;
  }
  v29 = 0;
  v128 = 0;
  v30 = 0;
  v31 = v140;
  while ( v30 < v127 )
  {
    v32 = *(_DWORD *)(v140 + 4LL * v30 + 28);
    if ( v32 )
      v29 += v32;
    else
      v29 += 1 << v120;
    v128 = v29;
    ++v30;
  }
  if ( v124 != v29 )
  {
    v33 = v4 ? (signed __int64)v125 : *(_QWORD *)(v122 + 40);
    if ( v147.QuadPart + v124 < v33 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1206586LL);
      Exception = -1073740631;
      goto LABEL_326;
    }
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v136);
  v156 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( v156 < v127 )
  {
    if ( v124 || *(_DWORD *)(v122 + 436) > (unsigned int)(1 << v120) || *(__int16 *)(v122 + 444) >= 0 )
    {
      v35 = *(_DWORD *)(v31 + 4LL * v156 + 28);
      v128 = v35;
    }
    else
    {
      v35 = 0;
      v128 = 0;
    }
    if ( !v35 )
    {
      v54 = *(_WORD *)(v122 + 444);
      if ( v54 >= 0 )
      {
        NtfsChangeAttributeCompression(a1, v122, v135, v145, v54 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v55 = 1 << v120;
      v128 = 1 << v120;
      v56 = *(unsigned int *)(v122 + 436);
      if ( (1 << v120) % (unsigned int)v56 || QuadPart % v56 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v41 = 1206946LL;
LABEL_143:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, v41);
        }
        goto LABEL_144;
      }
      v57 = (struct _CC_FILE_SIZES *)(v122 + 24);
      v125 = (struct _CC_FILE_SIZES *)(v122 + 24);
      v58 = *(_QWORD *)(v122 + 24);
      if ( v58 )
      {
        v59 = *(_QWORD *)(v122 + 32);
        if ( v59 != v58 )
          NtfsDeleteAllocation(
            a1,
            v146,
            v122,
            (v59 + *(unsigned int *)(*(_QWORD *)(v122 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(v122 + 176) + 480LL),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
      }
      v60 = v55;
      v130 = v55;
      v61 = v122;
      NtfsAddSparseAllocation(a1, 0LL, v122, *(_QWORD *)(v122 + 32), v55);
      v62 = v55 + StartingOffset.QuadPart;
      NtfsSnapshotScb(a1, v61);
      v63 = *(_QWORD *)(v61 + 32);
      if ( v62 > v63 )
      {
        v64 = *(_DWORD *)(v61 + 184);
        if ( (v64 & 0x20000) != 0 && v63 < v62 )
        {
          v65 = v62;
          if ( v62 >= *(_QWORD *)(v61 + 448) )
            v65 = *(_QWORD *)(v61 + 448);
          if ( v65 > *(_QWORD *)(v61 + 40) )
          {
            if ( (v64 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1206998LL);
            v66 = *(_DWORD *)(v61 + 184);
            if ( (v66 & 0x20000) != 0 )
            {
              v67 = *(_QWORD *)(v61 + 448);
              if ( v67 < v65 )
              {
                v68 = (*(_DWORD *)(v61 + 184) & 0x200) == 0;
                goto LABEL_187;
              }
              if ( *(_QWORD *)(v61 + 40) > v65 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v122 + 272) + 16LL) || v65 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v66 & 0x200) != 0 )
                  {
                    v68 = v67 == v65;
LABEL_187:
                    if ( !v68 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206998LL);
                  }
                  *(_QWORD *)(v61 + 448) = v65;
                }
                else
                {
                  v69 = (v65 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v69 < v67 )
                  {
                    if ( (v66 & 0x200) != 0 && v67 != v69 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1206998LL);
                    *(_QWORD *)(v61 + 448) = v69;
                  }
                  v60 = v130;
                }
              }
            }
            *(_QWORD *)(v61 + 40) = v65;
          }
        }
        *(_QWORD *)(v61 + 32) = v62;
      }
      if ( v124 )
      {
        v70 = v122;
        if ( v62 > *(_QWORD *)(v122 + 40) )
        {
          if ( (*(_DWORD *)(v122 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1207004LL);
          v71 = *(_DWORD *)(v70 + 184);
          if ( (v71 & 0x20000) != 0 )
          {
            v72 = v122;
            v73 = *(_QWORD *)(v122 + 448);
            if ( v73 < v62 )
            {
              v74 = (*(_DWORD *)(v70 + 184) & 0x200) == 0;
              goto LABEL_202;
            }
            if ( *(_QWORD *)(v70 + 40) > v62 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v122 + 272) + 16LL) || v62 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v71 & 0x200) != 0 )
                {
                  v74 = v73 == v62;
LABEL_202:
                  if ( !v74 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207004LL);
                }
                *(_QWORD *)(v72 + 448) = v62;
              }
              else
              {
                v75 = (v62 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v75 < v73 )
                {
                  if ( (v71 & 0x200) != 0 && v73 != v75 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207004LL);
                  *(_QWORD *)(v72 + 448) = v75;
                }
              }
            }
            v57 = v125;
          }
          *(_QWORD *)(v70 + 40) = v62;
        }
      }
      v76 = v122;
      NtfsWriteFileSizes(a1, v122, 0LL, 0, 1, 1);
      v77 = *(_FILE_OBJECT **)(v76 + 264);
      if ( v77 )
        NtfsSetCcFileSizes(v77, v76, v57);
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 30) )
        NtfsReleaseSharedResources(a1);
      NtfsFreeSnapshotsForFcb(a1, v136);
      v129 += v60;
      QuadPart = v60 + StartingOffset.QuadPart;
      StartingOffset.QuadPart += v60;
      v35 = 0;
      goto LABEL_135;
    }
    if ( v124 )
    {
      v36 = v35;
      v37 = v31 + v132;
      v38 = v35 + v132;
      if ( v35 + v132 < v132 )
      {
        v132 = -1;
LABEL_141:
        if ( NtfsStatusDebugFlags )
        {
          v41 = 1206660LL;
          goto LABEL_143;
        }
LABEL_144:
        Exception = -1073740630;
        goto LABEL_326;
      }
      v132 += v35;
      if ( v38 > v137 )
        goto LABEL_141;
      v39 = v135;
      v40 = *(unsigned int *)(v135 + 356);
      if ( v35 % (unsigned int)v40 || v37 % v40 )
      {
        v36 = -(int)v40 & (v35 + v40 - 1);
        if ( v36 < v35 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v41 = 1206692LL;
            goto LABEL_143;
          }
          goto LABEL_144;
        }
        if ( !v134 )
          goto LABEL_113;
        if ( v143 < v36 )
        {
          ExFreePoolWithTag(P, 0);
          v134 = 0LL;
          P = 0LL;
        }
        if ( !v134 )
        {
LABEL_113:
          PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                            (POOL_TYPE)17,
                                            v36 + *(_DWORD *)(v39 + 356) - 1,
                                            0x6646744Eu);
          P = (PVOID)PoolWithTag;
          v134 = (void *)PoolWithTag;
          v143 = v36;
          if ( PoolWithTag % *(unsigned int *)(v39 + 356) )
            v134 = (void *)(-*(_DWORD *)(v39 + 356) & (PoolWithTag + *(_DWORD *)(v39 + 356) - 1));
        }
        v43 = (const void *)v37;
        v37 = (unsigned __int64)v134;
        memmove(v134, v43, v35);
        memset((void *)(v35 + v37), 0, v36 - v35);
      }
      v44 = v135;
      v45 = IoBuildSynchronousFsdRequest(
              4u,
              *(PDEVICE_OBJECT *)(*(_QWORD *)(v135 + 240) + 8LL),
              (PVOID)v37,
              v36,
              &StartingOffset,
              &Object,
              &IoStatusBlock);
      v46 = v45;
      Irp = v45;
      if ( !v45 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v47 = 1206734LL;
          goto LABEL_119;
        }
        goto LABEL_120;
      }
      if ( (void *)v37 == v134 )
      {
        Mdl = IoAllocateMdl((PVOID)v37, v36, 0, 0, 0LL);
        *((_QWORD *)v46 + 1) = Mdl;
        if ( !Mdl )
        {
          IoFreeIrp(v46);
          Irp = 0LL;
          if ( NtfsStatusDebugFlags )
          {
            v47 = 1206747LL;
LABEL_119:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v47);
          }
LABEL_120:
          Exception = -1073741670;
          goto LABEL_326;
        }
        MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
        MmMdlPageContentsState(*((_QWORD *)v46 + 1), 1LL);
        *((_QWORD *)v46 + 14) = 0LL;
        *((_BYTE *)v46 + 64) = 0;
      }
      else
      {
        *((_QWORD *)v45 + 14) = v37;
        *((_BYTE *)v45 + 64) = *(_BYTE *)(a2 + 64);
      }
      *((_DWORD *)v46 + 4) |= 5u;
      v49 = *((_QWORD *)v46 + 23);
      *(_QWORD *)(v49 - 32) = *(_QWORD *)(*(_QWORD *)(v44 + 240) + 8LL);
      *(LARGE_INTEGER *)(v49 - 48) = StartingOffset;
      *(_DWORD *)(v49 - 64) = v35;
      *(_QWORD *)(v49 - 24) = v146;
      Exception = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v44 + 240) + 8LL), v46);
      if ( Exception == 259 )
      {
        Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        Exception = Status;
        if ( !Status )
          Status = IoStatusBlock.Status;
        Exception = Status;
      }
      NtfsNormalizeAndCleanupTransaction(a1, &Exception);
      v129 += v35;
      QuadPart = v35 + StartingOffset.QuadPart;
      StartingOffset.QuadPart = QuadPart;
      if ( v35 >= 1 << v120 || v133 <= v124 )
      {
        v35 = 0;
      }
      else if ( *(__int16 *)(v122 + 444) >= 0 )
      {
        v35 = v133 - v124;
      }
      else
      {
        v35 = (1 << v120) - v35;
      }
    }
LABEL_135:
    v51 = (struct _CC_FILE_SIZES *)v35;
    v125 = (struct _CC_FILE_SIZES *)v35;
    if ( !v35 )
      goto LABEL_262;
    v52 = (__int16 *)(v122 + 444);
    if ( *(__int16 *)(v122 + 444) >= 0 )
      v53 = *(_DWORD *)(v135 + 348);
    else
      v53 = *(_DWORD *)(v122 + 436);
    v78 = v53 - 1;
    v79 = -v53;
    v80 = v79 & (v78 + QuadPart);
    v81.QuadPart = v79 & (QuadPart + v35 + v78);
    v82 = v122;
    v83 = *(_QWORD *)(v122 + 176);
    v84 = *(unsigned int *)(v83 + 472);
    v130 = v122 + 24;
    v85 = *(_BYTE *)(v83 + 480);
    v148 = (v84 + *(_QWORD *)(v122 + 24)) >> v85;
    v86 = (v84 + v80) >> v85;
    v150 = v86;
    v87 = (v84 + v81.QuadPart) >> v85;
    NtfsPreloadAllocation(a1, v122, v86, v87 - 1);
    if ( *v52 < 0 )
      goto LABEL_219;
    if ( *(_QWORD *)v130 >= v81.QuadPart )
    {
      if ( *v52 >= 0 )
        goto LABEL_227;
LABEL_219:
      if ( NtfsIsRangeAllocated(v122, v86, v87, 0, &v149)
        && v149 == ((__int64)v125 + *(unsigned int *)(*(_QWORD *)(v82 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(v82 + 176) + 480LL) )
      {
        goto LABEL_227;
      }
    }
    if ( *v52 >= 0 )
    {
      if ( v148 > v86 )
        v86 = v148;
      v150 = v86;
    }
    if ( v86 <= v87 )
    {
      NtfsDeleteAllocation(a1, v146, v122, v86, v87, 1u, 1);
      NtfsAddAllocation(a1, v146, v122, v86, v87 - v86 + 1, 0, 0LL);
    }
LABEL_227:
    v51 = v125;
    v88 = (LONGLONG)v125 + StartingOffset.QuadPart;
    v89 = v122;
    NtfsSnapshotScb(a1, v122);
    v90 = *(_QWORD *)(v89 + 32);
    if ( v88 > v90 )
    {
      v91 = *(_DWORD *)(v89 + 184);
      if ( (v91 & 0x20000) != 0 && v90 < v88 )
      {
        v92 = v88;
        if ( v88 >= *(_QWORD *)(v89 + 448) )
          v92 = *(_QWORD *)(v89 + 448);
        if ( v92 > *(_QWORD *)(v89 + 40) )
        {
          if ( (v91 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1207171LL);
          v93 = *(_DWORD *)(v89 + 184);
          if ( (v93 & 0x20000) != 0 )
          {
            v94 = *(_QWORD *)(v89 + 448);
            if ( v94 < v92 )
            {
              v95 = (*(_DWORD *)(v89 + 184) & 0x200) == 0;
              goto LABEL_250;
            }
            if ( *(_QWORD *)(v89 + 40) > v92 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v122 + 272) + 16LL) || v92 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v93 & 0x200) != 0 )
                {
                  v95 = v94 == v92;
LABEL_250:
                  if ( !v95 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207171LL);
                }
                *(_QWORD *)(v89 + 448) = v92;
              }
              else
              {
                v96 = (v92 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v96 < v94 )
                {
                  if ( (v93 & 0x200) != 0 && v94 != v96 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207171LL);
                  *(_QWORD *)(v89 + 448) = v96;
                }
              }
            }
          }
          *(_QWORD *)(v89 + 40) = v92;
        }
        v51 = v125;
      }
      *(_QWORD *)(v89 + 32) = v88;
    }
    v97 = v122;
    NtfsWriteFileSizes(a1, v122, 0LL, 0, 1, 1);
    v98 = *(_FILE_OBJECT **)(v97 + 264);
    if ( v98 )
      NtfsSetCcFileSizes(v98, v97, (struct _CC_FILE_SIZES *)v130);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 30) )
      NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v136);
    v129 += (__int64)v51;
    QuadPart = StartingOffset.QuadPart;
LABEL_262:
    QuadPart += (LONGLONG)v51;
    StartingOffset.QuadPart = QuadPart;
    ++v156;
    v31 = v140;
  }
  if ( Exception >= 0 )
  {
    v99 = v133;
    v130 = v133;
    if ( v133 != v129 || v138 < v129 )
    {
      v100 = v147;
      v101 = v147.QuadPart + v138;
      v102 = v122;
      NtfsSnapshotScb(a1, v122);
      v103 = (int *)(v102 + 184);
      v104 = *(_DWORD *)(v102 + 184);
      if ( (v104 & 0x20000) != 0 )
      {
        v105 = v99 + v100.QuadPart;
        if ( *(_QWORD *)(v102 + 32) < v105 )
        {
          if ( v105 >= *(_QWORD *)(v102 + 448) )
            v105 = *(_QWORD *)(v102 + 448);
          if ( v105 > *(_QWORD *)(v102 + 40) )
          {
            if ( (v104 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1207224LL);
            v106 = *v103;
            if ( (*v103 & 0x20000) != 0 )
            {
              v107 = *(_QWORD *)(v102 + 448);
              if ( v107 < v105 )
              {
                v108 = (*v103 & 0x200) == 0;
                goto LABEL_297;
              }
              if ( *(_QWORD *)(v102 + 40) > v105 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v122 + 272) + 16LL) || v105 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v106 & 0x200) != 0 )
                  {
                    v108 = v107 == v105;
LABEL_297:
                    if ( !v108 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207224LL);
                  }
                  *(_QWORD *)(v102 + 448) = v105;
                }
                else
                {
                  v109 = (v105 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v109 < v107 )
                  {
                    if ( (v106 & 0x200) != 0 && v107 != v109 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207224LL);
                    *(_QWORD *)(v102 + 448) = v109;
                  }
                  v99 = v130;
                }
              }
            }
            *(_QWORD *)(v102 + 40) = v105;
          }
        }
      }
      v110 = v122;
      *(_QWORD *)(v122 + 32) = v99 + v147.QuadPart;
      v111 = (LONGLONG *)(v110 + 40);
      if ( v101 < *(_QWORD *)(v110 + 40) )
      {
        if ( (*v103 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1207234LL);
        v112 = *v103;
        if ( (*v103 & 0x20000) != 0 )
        {
          v113 = v122;
          v114 = *(_QWORD *)(v122 + 448);
          if ( v114 < v101 )
          {
            v115 = (*v103 & 0x200) == 0;
            goto LABEL_312;
          }
          if ( *v111 > v101 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v122 + 272) + 16LL) || v101 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v112 & 0x200) != 0 )
              {
                v115 = v114 == v101;
LABEL_312:
                if ( !v115 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207234LL);
              }
              *(_QWORD *)(v113 + 448) = v101;
            }
            else
            {
              v116 = (v101 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v116 < v114 )
              {
                if ( (v112 & 0x200) != 0 && v114 != v116 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1207234LL);
                *(_QWORD *)(v113 + 448) = v116;
              }
            }
          }
        }
        *v111 = v101;
      }
      v117 = v122;
      NtfsWriteFileSizes(a1, v122, 0LL, 0, 1, 1);
      if ( *(_QWORD *)(v117 + 448) > *v111 && (*(_BYTE *)(v117 + 444) || (*(_DWORD *)(v117 + 496) & 1) != 0) )
        *(_QWORD *)(v117 + 448) = *v111;
      v118 = *(_FILE_OBJECT **)(v122 + 264);
      if ( v118 )
        NtfsSetCcFileSizes(v118, v122, (struct _CC_FILE_SIZES *)(v122 + 24));
    }
  }
LABEL_326:
  if ( v121 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v136 + 304) + 128LL));
  v119 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Exception, 1207291LL);
  v7 = Exception;
  LOBYTE(v119) = v151 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, Exception, (__int64)v119, Exception >= 0);
  return v7;
}
