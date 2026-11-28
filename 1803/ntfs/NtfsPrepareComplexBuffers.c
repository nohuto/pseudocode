/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C00046E0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0008AE0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0004F8C (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C00052FC (NtfsAllocateCompressionBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseRangeInternal @ 0x1C001C900 (NtfsReleaseRangeInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C001EBB8 (NtfsCorruptionBreakPointTest.c)
 *     NtfsAcquireRange @ 0x1C00221DC (NtfsAcquireRange.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0026E84 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsEncryptBuffers @ 0x1C003EA2C (NtfsEncryptBuffers.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x1C003F700 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsReallocateRange @ 0x1C00EBA98 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 */

char __fastcall NtfsPrepareComplexBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        __int64 a7)
{
  __int64 v7; // r15
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // edx
  __int64 v18; // rdi
  __int64 v19; // rbx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  int v22; // r9d
  int v23; // eax
  unsigned int v24; // edi
  char v25; // al
  char v26; // bl
  unsigned int v27; // r8d
  bool v28; // al
  __int64 v29; // r12
  char v30; // cl
  __int64 v31; // r10
  __int64 v32; // r10
  char v33; // bl
  char v34; // al
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v39; // ebx
  char v40; // cl
  __int64 v41; // rdi
  __int64 v42; // r12
  __int64 v43; // rbx
  char v44; // r8
  char IsCompressionUnitFullySparse; // al
  signed __int64 v46; // rdx
  bool v47; // zf
  __int64 v48; // rax
  __int64 v49; // r12
  __int64 v50; // rcx
  __int64 v51; // rax
  unsigned int v52; // r11d
  signed __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rbx
  char v58; // al
  __int64 v59; // r14
  __int64 v60; // rdi
  char v61; // cl
  __int64 v62; // r15
  __int64 v63; // rbx
  __int64 v64; // rdi
  __int64 v65; // rbx
  __int64 v66; // rcx
  LONGLONG v67; // r8
  __int64 v68; // rdx
  char v69; // cl
  __int64 v70; // r9
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // rbx
  __int64 v74; // r8
  int v75; // eax
  __int64 v76; // rbx
  unsigned int v77; // r13d
  __int64 v78; // rdx
  unsigned int v79; // edi
  __int64 v80; // rdx
  int v81; // ecx
  int v82; // eax
  __int64 v83; // rcx
  unsigned int v84; // r9d
  unsigned int v85; // r8d
  __int64 v86; // rcx
  int v87; // r8d
  char v88; // [rsp+51h] [rbp-F7h]
  unsigned int v89; // [rsp+54h] [rbp-F4h]
  char v90; // [rsp+58h] [rbp-F0h]
  char v91; // [rsp+59h] [rbp-EFh]
  unsigned int v92; // [rsp+5Ch] [rbp-ECh] BYREF
  __int64 v93; // [rsp+60h] [rbp-E8h]
  __int64 v94; // [rsp+68h] [rbp-E0h]
  int v95[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v96; // [rsp+78h] [rbp-D0h]
  unsigned int v97; // [rsp+80h] [rbp-C8h]
  unsigned int v98; // [rsp+84h] [rbp-C4h]
  __int64 v99; // [rsp+88h] [rbp-C0h]
  int v100[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v101; // [rsp+98h] [rbp-B0h]
  signed __int64 v102; // [rsp+A0h] [rbp-A8h]
  __int64 v103; // [rsp+A8h] [rbp-A0h]
  __int64 v104; // [rsp+B0h] [rbp-98h]
  int v105[2]; // [rsp+B8h] [rbp-90h]
  ULONG UncompressedBufferSize[2]; // [rsp+C0h] [rbp-88h]
  LONGLONG v107; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v108; // [rsp+D0h] [rbp-78h]
  int v109; // [rsp+D8h] [rbp-70h]
  __int64 v110; // [rsp+E0h] [rbp-68h]
  __int64 v111; // [rsp+E8h] [rbp-60h]
  __int64 v112; // [rsp+F0h] [rbp-58h]
  int v113[2]; // [rsp+F8h] [rbp-50h]
  __int64 v114[9]; // [rsp+100h] [rbp-48h] BYREF

  v7 = a4;
  v9 = a1;
  v10 = a7;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v93 = v11;
  *(_QWORD *)v105 = 0LL;
  v108 = 0LL;
  v12 = 0LL;
  v91 = 0;
  v90 = 0;
  v104 = *(_QWORD *)(a3 + 592);
  *(_BYTE *)(a7 + 109) = 0;
  LOWORD(v92) = *(_WORD *)(a3 + 444) & 0x80FF;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 || (v88 = 1, *(int *)(a3 + 184) < 0) )
    v88 = 0;
  v97 = *(_DWORD *)(a3 + 436);
  LODWORD(v94) = (v97 - 1) & a4;
  v98 = (v97 + *(_DWORD *)(v11 + 472)) >> *(_DWORD *)(v11 + 480);
  FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v101 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  v13 = v94;
  v111 = v97;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v94 - v7 < v97 )
    v14 = (unsigned int)(v94 + UncompressedBufferSize[0] - v7);
  else
    v14 = v97;
  *(_QWORD *)UncompressedBufferSize = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(a7 + 76) = 0;
    return 1;
  }
  v99 = (int)(v97 - 1);
  v89 = a5;
  v109 = -v97;
  v96 = -v97;
  v112 = v96 & (v7 + v99 + a5);
  v15 = v112;
  v103 = v112;
  v16 = (v112 - 1) >> *(_BYTE *)(v93 + 480);
  v110 = v16;
  if ( (_WORD)v92 == 0x8000 && !*(_BYTE *)(a7 + 110) )
  {
    if ( *(_DWORD *)(a3 + 440) )
    {
      if ( !v88 )
      {
        v57 = v101;
        if ( v101 > v112 )
        {
          v58 = NtfsLookupAllocation(v9, a3, v16, v100, v95);
          v15 = v103;
          if ( !v58 )
          {
            v15 = *(unsigned int *)(a3 + 440) - v111 + v103;
            if ( v15 >= (v57 & v96) )
              v15 = v57 & v96;
            v103 = v15;
            v110 = (v15 - 1) >> *(_BYTE *)(v93 + 480);
          }
        }
      }
    }
  }
  if ( *(_BYTE *)(a7 + 104) )
  {
    if ( (*(_DWORD *)(a7 + 112) & 2) == 0 || *(_QWORD *)(a7 + 128) + *(_QWORD *)(a7 + 136) < v15 )
    {
      if ( (*(_DWORD *)(v9 + 8) & 1) != 0
        || (v15 = a2, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0)
        && (*(_DWORD *)(a2 + 16) & 1) != 0
        && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
      {
        v39 = 4;
      }
      else
      {
        v39 = 0;
      }
      NtfsReleaseRangeInternal(a7 + 112, v15);
      NtfsAcquireRange(v9, a3, v7, v103 - v7, v39, a7 + 112);
    }
    v13 = v94;
  }
  if ( !*(_BYTE *)(a7 + 105) && !*(_BYTE *)(a7 + 106) )
  {
    NtfsPurgeFileRecordCache(v9);
    NtfsAcquireExclusiveScbEx(v9, a3, 0LL);
    *(_BYTE *)(a7 + 106) = 1;
  }
  if ( (_WORD)v92 != 0x8000 || *(_BYTE *)(a7 + 110) )
  {
    v7 -= v13;
    v17 = v13 + a5;
    v89 = v13 + a5;
    v18 = v93;
    v19 = v7 >> *(_BYTE *)(v93 + 480);
    v94 = v19;
    goto LABEL_13;
  }
  v40 = *(_BYTE *)(v93 + 480);
  v41 = v7 >> v40;
  v94 = v7 >> v40;
  v102 = v7 + a5;
  v42 = (v7 + a5 - 1LL) >> v40;
  *(_QWORD *)v113 = v42;
  if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v7 >> v40, v100, v95) )
  {
    v43 = v7;
    goto LABEL_79;
  }
  if ( (unsigned __int8)NtfsIsCompressionUnitFullySparse(v9, a3, v41) )
  {
    v43 = v7 & v96;
LABEL_79:
    v101 = v43;
    goto LABEL_80;
  }
  NtfsCorruptionBreakPointTest(v9, 3221225730LL);
  v43 = v7 & -*(_DWORD *)(v93 + 348);
  v101 = v43;
  if ( v43 > (v96 & v43) )
  {
    v59 = v96;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, (v43 >> *(_BYTE *)(v93 + 480)) - 1, v100, v95) )
        break;
      v43 -= *(unsigned int *)(v93 + 348);
    }
    while ( v43 > (v59 & v43) );
    v10 = a7;
    v41 = v94;
    goto LABEL_79;
  }
LABEL_80:
  v44 = NtfsLookupAllocation(v9, a3, v42, v100, v95);
  if ( v44 )
  {
    v46 = v102;
    v49 = v102;
    v50 = v96;
    v48 = v99;
  }
  else
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, v42);
    v46 = v102;
    v47 = IsCompressionUnitFullySparse == 0;
    v48 = v99;
    if ( v47 )
    {
      if ( v102 > (v96 & (v7 + v99)) )
      {
        NtfsCorruptionBreakPointTest(v9, 3221225730LL);
        v46 = v102;
      }
      v49 = -*(_DWORD *)(v93 + 348) & (v7 + a5 + (__int64)(*(_DWORD *)(v93 + 348) - 1));
      v48 = v99;
      v50 = v96;
      v60 = v96 & (v49 + v99);
      if ( v49 < v60 )
      {
        v61 = *(_BYTE *)(v93 + 480);
        v62 = v96;
        v63 = v99;
        do
        {
          if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v49 >> v61, v100, v95) )
            break;
          v61 = *(_BYTE *)(v93 + 480);
          v64 = v60 - v49;
          if ( *(_QWORD *)v95 << v61 < v64 )
            v64 = *(_QWORD *)v95 << v61;
          v49 += v64;
          v60 = v62 & (v49 + v63);
        }
        while ( v49 < v60 );
        v10 = a7;
        v7 = a4;
        v43 = v101;
        v46 = v102;
        v50 = v96;
        v48 = v99;
      }
      v41 = v94;
    }
    else
    {
      v49 = v112;
      v50 = v96;
    }
    v44 = 0;
  }
  *(_QWORD *)(v10 + 144) = v43;
  if ( v43 < *(_QWORD *)(v10 + 16) )
    *(_QWORD *)(v10 + 16) = v43;
  if ( v43 < v7 )
  {
    v51 = v50 & (v7 + v48);
    if ( v51 >= v49 )
      v51 = v49;
  }
  else
  {
    v51 = v7;
  }
  *(_QWORD *)(v10 + 152) = v51;
  v52 = v97;
  if ( v46 <= (__int64)(v109 & (unsigned __int64)(v7 + (int)(v97 - 1))) )
  {
    v53 = *(_QWORD *)(v10 + 152);
    if ( v53 != v7 || !v44 )
      goto LABEL_91;
    goto LABEL_150;
  }
  if ( v44 )
  {
LABEL_150:
    v53 = v46;
    goto LABEL_91;
  }
  v53 = v46 & v109;
LABEL_91:
  *(_QWORD *)(v10 + 160) = v53;
  if ( v53 >= v46 )
    v49 = v53;
  *(_QWORD *)(v10 + 168) = v49;
  if ( v44 || ((v52 - 1) & (unsigned int)v49) != 0 || v103 <= v49 )
  {
    *(_QWORD *)(v10 + 176) = v49;
  }
  else
  {
    if ( *(_BYTE *)(v10 + 105) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v10 + 106) = 1;
    }
    v65 = *(_QWORD *)v113;
    NtfsPreloadAllocation(v9, a3, v41, *(_QWORD *)v113);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 384,
                             v65,
                             (int)v100,
                             (int)v95,
                             0LL,
                             &v107,
                             0LL,
                             0LL)
      || *(_QWORD *)v100 == -1LL )
    {
      v66 = v65 - v41;
      v67 = v107;
      v68 = *(_QWORD *)v95;
      if ( v107 - *(_QWORD *)v95 > v65 - v41 )
      {
        v67 = v66 + *(_QWORD *)v95;
        v107 = v66 + *(_QWORD *)v95;
      }
      if ( *(__int64 *)v95 > v110 - v65 + 1 )
      {
        v67 += v110 - v65 - *(_QWORD *)v95 + 1;
        v107 = v67;
        v68 = v110 - v65 + 1;
        *(_QWORD *)v95 = v68;
      }
      v69 = *(_BYTE *)(v93 + 480);
      v70 = v96 & ((v68 + v65 - v67) << v69);
      v71 = v96 & (v99 + ((v65 + v68) << v69));
      v49 = *(_QWORD *)(v10 + 168);
      v72 = *(unsigned int *)(a3 + 440);
      if ( v72 > v49 - v70 )
      {
        v49 = v72 + v70;
        if ( v72 > v71 - v70 )
          v49 = v71;
      }
    }
    else
    {
      v49 = *(_QWORD *)(v10 + 168);
    }
    *(_QWORD *)(v10 + 176) = v49;
    if ( *(_BYTE *)(v10 + 105) )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 168), 0LL);
      *(_BYTE *)(v10 + 106) = 0;
      v49 = *(_QWORD *)(v10 + 176);
    }
  }
  if ( v49 > *(_QWORD *)(v10 + 24) )
    *(_QWORD *)(v10 + 24) = v49;
  *(_BYTE *)(v10 + 110) = 1;
  v54 = *(_QWORD *)(v10 + 144);
  v17 = a5;
  if ( v54 < v7 )
  {
    v17 = v7 - v54 + a5;
    v89 = v17;
    v7 = *(_QWORD *)(v10 + 144);
    v55 = v93;
    v41 = v7 >> *(_BYTE *)(v93 + 480);
    v94 = v41;
  }
  else
  {
    v55 = v93;
  }
  v12 = (v49 >> *(_BYTE *)(v55 + 480)) - v41;
  v19 = v94;
  v18 = v93;
LABEL_13:
  if ( (_WORD)v92 == 0x8000 )
  {
    v56 = *(_QWORD *)(v10 + 152);
    if ( v7 >= v56 && v7 < *(_QWORD *)(v10 + 160) )
    {
      v91 = 1;
      goto LABEL_39;
    }
    v73 = *(_QWORD *)(v10 + 168);
    if ( v7 >= v73 )
    {
      v92 = *(_DWORD *)(v10 + 176) - v73;
      NtfsAllocateCompressionBuffer(v9, a3, a2, v10, (__int64)&v92, 1);
      *(_DWORD *)(v10 + 76) = v92 & -*(_DWORD *)(v93 + 356);
      goto LABEL_39;
    }
    v74 = *(unsigned int *)(v10 + 8);
    v75 = *(_DWORD *)v10;
    if ( v7 >= v56 )
    {
      v76 = (unsigned int)(v73 - *(_DWORD *)(v10 + 160));
      v77 = 0;
      v79 = v74 + v75 - v7;
    }
    else
    {
      v76 = (unsigned int)(v56 - *(_DWORD *)(v10 + 144));
      v77 = v75 - v7;
      v78 = v56 - *(_QWORD *)v10;
      v79 = v56 - *(_QWORD *)v10;
      if ( v78 >= v74 )
        v79 = *(_DWORD *)(v10 + 8);
    }
    v92 = v76;
    NtfsAllocateCompressionBuffer(a1, a3, a2, v10, (__int64)&v92, 0);
    v80 = v77;
    v9 = a1;
    NtfsPrepareSparseWriteBuffer(
      a1,
      v80,
      v79,
      (unsigned int)v76,
      *(_QWORD *)(v10 + 48),
      *(_DWORD *)(v10 + 64),
      *(_QWORD *)(v10 + 32));
    if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 )
    {
      v81 = 0x4000;
      if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) && v104 != -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 792912LL);
        NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 792912LL);
      }
    }
    if ( v88 )
    {
      v82 = *(_DWORD *)(a3 + 184);
      if ( (v82 & 0x6000000) != 0 )
      {
        if ( (v82 & 0x2000000) != 0 && v7 < v104 )
        {
          v83 = (unsigned int)v76;
        }
        else
        {
          if ( (v82 & 0x4000000) == 0 )
            goto LABEL_198;
          v83 = (unsigned int)v76;
          if ( v76 + v7 < v104 )
            goto LABEL_198;
        }
        if ( v83 + v7 > v104 )
        {
          if ( v7 >= v104 )
          {
            v84 = v76;
            v85 = 0;
          }
          else
          {
            v84 = v76 + v7 - v104;
            v85 = v104 - v7;
          }
        }
        else
        {
          v84 = 0;
          v85 = v76;
        }
        v86 = *(_QWORD *)(v10 + 32);
        if ( (v82 & 0x2000000) != 0 )
        {
          v84 = v85;
          v87 = v7;
        }
        else
        {
          v86 += v85;
          v87 = v85 + v7;
        }
        NtfsEncryptBuffers(v86, a3, v87, v84, v86, v86);
        goto LABEL_198;
      }
      NtfsEncryptBuffers(v81, a3, v7, v76, *(_QWORD *)(v10 + 32), *(_QWORD *)(v10 + 32));
    }
LABEL_198:
    *(_DWORD *)(v10 + 76) = v76;
    goto LABEL_39;
  }
  v20 = v97;
  if ( v17 <= v97 )
    v20 = v17;
  v89 = v20;
  v21 = *(_DWORD *)(v18 + 348) + v97;
  if ( v21 > dword_1C00874D8 )
    v21 = dword_1C00874D8;
  v92 = v21;
  NtfsAllocateCompressionBuffer(v9, a3, a2, v10, (__int64)&v92, 0);
  v23 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v22, UncompressedBufferSize[0], v10);
  *(_DWORD *)(v10 + 76) = v23;
  v24 = (unsigned int)(v23 + *(_DWORD *)(v18 + 472)) >> *(_DWORD *)(v93 + 480);
  v25 = NtfsLookupAllocation(v9, a3, v19, v100, v95);
  v26 = v25;
  if ( v25 )
  {
    v27 = v98;
  }
  else
  {
    v27 = v98;
    if ( *(__int64 *)v95 >= v98 )
      goto LABEL_38;
  }
  v28 = v25 && *(__int64 *)v95 >= v24;
  v29 = *(_QWORD *)(a3 + 448);
  if ( !v28 )
  {
    if ( v7 + v111 > v29 )
      *(_QWORD *)(a3 + 448) = v7 + v111;
    goto LABEL_27;
  }
  if ( v7 < *(_QWORD *)(a3 + 448)
    && v24 != v27
    && (*(__int64 *)v95 >= v27
     || (unsigned __int8)NtfsLookupAllocation(v9, a3, *(_QWORD *)v95 + v94, v114, &v107) && v114[0] == -1) )
  {
LABEL_27:
    v26 = 0;
LABEL_28:
    *(_QWORD *)v105 = v94;
    if ( v26 )
      *(_QWORD *)v105 = v94 + v24;
    v30 = *(_BYTE *)(v93 + 480);
    v31 = v89;
    if ( v97 )
      v31 = v97;
    v32 = (*(unsigned int *)(v93 + 472) + v31) >> v30;
    if ( v97
      && (*(_DWORD *)(a3 + 496) & 0x800000) == 0
      && v94 + v32 > (__int64)(~(unsigned __int64)(v97 - 1) & (*(_QWORD *)(a3 + 448) + v97 - 1LL)) >> v30 )
    {
      NtfsDeleteAllocation(v9, v94 + v32 - 1, 1, 0);
      v108 = 0LL;
    }
    else
    {
      v108 = v94 - *(_QWORD *)v105 + v32;
    }
    v90 = 1;
    goto LABEL_37;
  }
  v26 = 1;
  if ( v24 < v98 )
    goto LABEL_28;
LABEL_37:
  *(_QWORD *)(a3 + 448) = v29;
LABEL_38:
  v12 = v24;
  if ( v26 && *(__int64 *)v95 >= v24 )
    v12 = 0LL;
LABEL_39:
  if ( v12 || v108 )
  {
    v33 = 0;
    if ( !*(_BYTE *)(v10 + 106) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v10 + 106) = 1;
      v33 = 1;
    }
    NtfsReallocateRange(v9, a3, v105[0], v94, v12, 0LL, 0, *(_BYTE *)(v10 + 105));
    if ( v33 )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 168), 0LL);
      *(_BYTE *)(v10 + 106) = 0;
    }
    v34 = 1;
  }
  else
  {
    v34 = v90;
  }
  if ( !*(_BYTE *)(v10 + 105) )
  {
    if ( v34 )
    {
      if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
      {
        v35 = *(_QWORD *)(a3 + 168);
        v36 = *(_QWORD *)(a3 + 456);
        if ( *(_QWORD *)(v35 + 144) != v36 )
        {
          *(_QWORD *)(v35 + 144) = v36;
          *(_DWORD *)(*(_QWORD *)(a3 + 168) + 168LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 444) )
    {
      v37 = v89 + v7;
      if ( v37 > *(_QWORD *)(a3 + 448) )
        *(_QWORD *)(a3 + 448) = v37;
    }
  }
  if ( !v91 )
    return 1;
  *(_DWORD *)(v10 + 76) = 0;
  return 0;
}
