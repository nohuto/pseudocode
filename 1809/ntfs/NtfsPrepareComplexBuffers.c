/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C0005684
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C00158B0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0001CB4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0001E40 (NtfsAcquireRange.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002B74 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0004F44 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C00052CC (NtfsAllocateCompressionBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C00194D0 (NtfsCorruptionBreakPointTest.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C0042804 (NtfsEncryptBuffers.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x1C0043564 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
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
  __int64 v22; // r9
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
  char v39; // bl
  char v40; // cl
  unsigned __int64 v41; // rdi
  unsigned __int64 v42; // r12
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
  unsigned __int64 v66; // rcx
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
  int v88; // [rsp+40h] [rbp-108h]
  char v89; // [rsp+51h] [rbp-F7h]
  unsigned int v90; // [rsp+54h] [rbp-F4h]
  char v91; // [rsp+58h] [rbp-F0h]
  char v92; // [rsp+59h] [rbp-EFh]
  unsigned int v93; // [rsp+5Ch] [rbp-ECh] BYREF
  __int64 v94; // [rsp+60h] [rbp-E8h]
  unsigned __int64 v95; // [rsp+68h] [rbp-E0h]
  int v96[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v97; // [rsp+78h] [rbp-D0h]
  unsigned int v98; // [rsp+80h] [rbp-C8h]
  unsigned int v99; // [rsp+84h] [rbp-C4h]
  __int64 v100; // [rsp+88h] [rbp-C0h]
  int v101[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v102; // [rsp+98h] [rbp-B0h]
  signed __int64 v103; // [rsp+A0h] [rbp-A8h]
  __int64 v104; // [rsp+A8h] [rbp-A0h]
  __int64 v105; // [rsp+B0h] [rbp-98h]
  PULONG v106; // [rsp+B8h] [rbp-90h]
  ULONG UncompressedBufferSize[2]; // [rsp+C0h] [rbp-88h]
  LONGLONG v108; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v109; // [rsp+D0h] [rbp-78h]
  int v110; // [rsp+D8h] [rbp-70h]
  __int64 v111; // [rsp+E0h] [rbp-68h]
  __int64 v112; // [rsp+E8h] [rbp-60h]
  __int64 v113; // [rsp+F0h] [rbp-58h]
  int v114[2]; // [rsp+F8h] [rbp-50h]
  __int64 v115[9]; // [rsp+100h] [rbp-48h] BYREF

  v7 = a4;
  v9 = a1;
  v10 = a7;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v94 = v11;
  v106 = 0LL;
  v109 = 0LL;
  v12 = 0LL;
  v92 = 0;
  v91 = 0;
  v105 = *(_QWORD *)(a3 + 592);
  *(_BYTE *)(a7 + 109) = 0;
  LOWORD(v93) = *(_WORD *)(a3 + 444) & 0x80FF;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 || (v89 = 1, *(int *)(a3 + 184) < 0) )
    v89 = 0;
  v98 = *(_DWORD *)(a3 + 436);
  LODWORD(v95) = (v98 - 1) & a4;
  v99 = (v98 + *(_DWORD *)(v11 + 472)) >> *(_DWORD *)(v11 + 480);
  FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v102 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  v13 = v95;
  v112 = v98;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v95 - v7 < v98 )
    v14 = (unsigned int)(v95 + UncompressedBufferSize[0] - v7);
  else
    v14 = v98;
  *(_QWORD *)UncompressedBufferSize = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(a7 + 76) = 0;
    return 1;
  }
  v100 = (int)(v98 - 1);
  v90 = a5;
  v110 = -v98;
  v97 = -v98;
  v113 = v97 & (v7 + v100 + a5);
  v15 = v113;
  v104 = v113;
  v16 = (v113 - 1) >> *(_BYTE *)(v94 + 480);
  v111 = v16;
  if ( (_WORD)v93 == 0x8000 && !*(_BYTE *)(a7 + 110) )
  {
    if ( *(_DWORD *)(a3 + 440) )
    {
      if ( !v89 )
      {
        v57 = v102;
        if ( v102 > v113 )
        {
          v58 = NtfsLookupAllocation(v9, a3, v16, v101, v96);
          v15 = v104;
          if ( !v58 )
          {
            v15 = *(unsigned int *)(a3 + 440) - v112 + v104;
            if ( v15 >= (v57 & v97) )
              v15 = v57 & v97;
            v104 = v15;
            v111 = (v15 - 1) >> *(_BYTE *)(v94 + 480);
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
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
        && (*(_DWORD *)(a2 + 16) & 1) != 0
        && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
      {
        v39 = 4;
      }
      else
      {
        v39 = 0;
      }
      NtfsReleaseRangeInternal((int *)(a7 + 112));
      NtfsAcquireRange(v9, a3, v7, v104 - v7, v39, a7 + 112);
    }
    v13 = v95;
  }
  if ( !*(_BYTE *)(a7 + 105) && !*(_BYTE *)(a7 + 106) )
  {
    NtfsPurgeFileRecordCache(v9);
    NtfsAcquireExclusiveScbEx(v9, a3, 0LL);
    *(_BYTE *)(a7 + 106) = 1;
  }
  if ( (_WORD)v93 != 0x8000 || *(_BYTE *)(a7 + 110) )
  {
    v7 -= v13;
    v17 = v13 + a5;
    v90 = v13 + a5;
    v18 = v94;
    v19 = v7 >> *(_BYTE *)(v94 + 480);
    v95 = v19;
    goto LABEL_13;
  }
  v40 = *(_BYTE *)(v94 + 480);
  v41 = v7 >> v40;
  v95 = v7 >> v40;
  v103 = v7 + a5;
  v42 = (v7 + a5 - 1LL) >> v40;
  *(_QWORD *)v114 = v42;
  if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v7 >> v40, v101, v96) )
  {
    v43 = v7;
    goto LABEL_74;
  }
  if ( NtfsIsCompressionUnitFullySparse(v9, a3, v41) )
  {
    v43 = v7 & v97;
LABEL_74:
    v102 = v43;
    goto LABEL_75;
  }
  NtfsCorruptionBreakPointTest(v9, 3221225730LL);
  v43 = v7 & -*(_DWORD *)(v94 + 348);
  v102 = v43;
  if ( v43 > (v97 & v43) )
  {
    v59 = v97;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, (v43 >> *(_BYTE *)(v94 + 480)) - 1, v101, v96) )
        break;
      v43 -= *(unsigned int *)(v94 + 348);
    }
    while ( v43 > (v59 & v43) );
    v10 = a7;
    v41 = v95;
    goto LABEL_74;
  }
LABEL_75:
  v44 = NtfsLookupAllocation(v9, a3, v42, v101, v96);
  if ( v44 )
  {
    v46 = v103;
    v49 = v103;
    v50 = v97;
    v48 = v100;
  }
  else
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, v42);
    v46 = v103;
    v47 = IsCompressionUnitFullySparse == 0;
    v48 = v100;
    if ( v47 )
    {
      if ( v103 > (v97 & (v7 + v100)) )
      {
        NtfsCorruptionBreakPointTest(v9, 3221225730LL);
        v46 = v103;
      }
      v49 = -*(_DWORD *)(v94 + 348) & (v7 + a5 + (__int64)(*(_DWORD *)(v94 + 348) - 1));
      v48 = v100;
      v50 = v97;
      v60 = v97 & (v49 + v100);
      if ( v49 < v60 )
      {
        v61 = *(_BYTE *)(v94 + 480);
        v62 = v97;
        v63 = v100;
        do
        {
          if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v49 >> v61, v101, v96) )
            break;
          v61 = *(_BYTE *)(v94 + 480);
          v64 = v60 - v49;
          if ( *(_QWORD *)v96 << v61 < v64 )
            v64 = *(_QWORD *)v96 << v61;
          v49 += v64;
          v60 = v62 & (v49 + v63);
        }
        while ( v49 < v60 );
        v10 = a7;
        v7 = a4;
        v43 = v102;
        v46 = v103;
        v50 = v97;
        v48 = v100;
      }
      v41 = v95;
    }
    else
    {
      v49 = v113;
      v50 = v97;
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
  v52 = v98;
  if ( v46 <= (__int64)(v110 & (unsigned __int64)(v7 + (int)(v98 - 1))) )
  {
    v53 = *(_QWORD *)(v10 + 152);
    if ( v53 != v7 || !v44 )
      goto LABEL_86;
    goto LABEL_150;
  }
  if ( v44 )
  {
LABEL_150:
    v53 = v46;
    goto LABEL_86;
  }
  v53 = v46 & v110;
LABEL_86:
  *(_QWORD *)(v10 + 160) = v53;
  if ( v53 >= v46 )
    v49 = v53;
  *(_QWORD *)(v10 + 168) = v49;
  if ( v44 || ((v52 - 1) & (unsigned int)v49) != 0 || v104 <= v49 )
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
    v65 = *(_QWORD *)v114;
    NtfsPreloadAllocationInternal(v9, a3, 0, v41, *(__int64 *)v114, 0LL);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 384,
                             v65,
                             (int)v101,
                             (int)v96,
                             0LL,
                             &v108,
                             0LL,
                             0LL,
                             v88)
      || *(_QWORD *)v101 == -1LL )
    {
      v66 = v65 - v41;
      v67 = v108;
      v68 = *(_QWORD *)v96;
      if ( v108 - *(_QWORD *)v96 > (__int64)(v65 - v41) )
      {
        v67 = v66 + *(_QWORD *)v96;
        v108 = v66 + *(_QWORD *)v96;
      }
      if ( *(__int64 *)v96 > v111 - v65 + 1 )
      {
        v67 += v111 - v65 - *(_QWORD *)v96 + 1;
        v108 = v67;
        v68 = v111 - v65 + 1;
        *(_QWORD *)v96 = v68;
      }
      v69 = *(_BYTE *)(v94 + 480);
      v70 = v97 & ((v68 + v65 - v67) << v69);
      v71 = v97 & (v100 + ((v65 + v68) << v69));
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
    v90 = v17;
    v7 = *(_QWORD *)(v10 + 144);
    v55 = v94;
    v41 = v7 >> *(_BYTE *)(v94 + 480);
    v95 = v41;
  }
  else
  {
    v55 = v94;
  }
  v12 = (v49 >> *(_BYTE *)(v55 + 480)) - v41;
  v19 = v95;
  v18 = v94;
LABEL_13:
  if ( (_WORD)v93 == 0x8000 )
  {
    v56 = *(_QWORD *)(v10 + 152);
    if ( v7 >= v56 && v7 < *(_QWORD *)(v10 + 160) )
    {
      v92 = 1;
      goto LABEL_39;
    }
    v73 = *(_QWORD *)(v10 + 168);
    if ( v7 >= v73 )
    {
      v93 = *(_DWORD *)(v10 + 176) - v73;
      NtfsAllocateCompressionBuffer(v9, a3, a2, v10, &v93, 1u);
      *(_DWORD *)(v10 + 76) = v93 & -*(_DWORD *)(v94 + 356);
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
    v93 = v76;
    NtfsAllocateCompressionBuffer(a1, a3, a2, v10, &v93, 0);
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
      if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) && v105 != -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 792941LL);
        NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 792941LL);
      }
    }
    if ( v89 )
    {
      v82 = *(_DWORD *)(a3 + 184);
      if ( (v82 & 0x6000000) != 0 )
      {
        if ( (v82 & 0x2000000) != 0 && v7 < v105 )
        {
          v83 = (unsigned int)v76;
        }
        else
        {
          if ( (v82 & 0x4000000) == 0 )
            goto LABEL_198;
          v83 = (unsigned int)v76;
          if ( v76 + v7 < v105 )
            goto LABEL_198;
        }
        if ( v83 + v7 > v105 )
        {
          if ( v7 >= v105 )
          {
            v84 = v76;
            v85 = 0;
          }
          else
          {
            v84 = v76 + v7 - v105;
            v85 = v105 - v7;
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
  v20 = v98;
  if ( v17 <= v98 )
    v20 = v17;
  v90 = v20;
  v21 = *(_DWORD *)(v18 + 348) + v98;
  if ( v21 > dword_1C0090620 )
    v21 = dword_1C0090620;
  v93 = v21;
  NtfsAllocateCompressionBuffer(v9, a3, a2, v10, &v93, 0);
  v23 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v22, UncompressedBufferSize[0], v10);
  *(_DWORD *)(v10 + 76) = v23;
  v24 = (unsigned int)(v23 + *(_DWORD *)(v18 + 472)) >> *(_DWORD *)(v94 + 480);
  v25 = NtfsLookupAllocation(v9, a3, v19, v101, v96);
  v26 = v25;
  if ( v25 )
  {
    v27 = v99;
  }
  else
  {
    v27 = v99;
    if ( *(__int64 *)v96 >= v99 )
      goto LABEL_38;
  }
  v28 = v25 && *(__int64 *)v96 >= v24;
  v29 = *(_QWORD *)(a3 + 448);
  if ( !v28 )
  {
    if ( v7 + v112 > v29 )
      *(_QWORD *)(a3 + 448) = v7 + v112;
    goto LABEL_27;
  }
  if ( v7 < *(_QWORD *)(a3 + 448)
    && v24 != v27
    && (*(__int64 *)v96 >= v27
     || (unsigned __int8)NtfsLookupAllocation(v9, a3, *(_QWORD *)v96 + v95, v115, &v108) && v115[0] == -1) )
  {
LABEL_27:
    v26 = 0;
LABEL_28:
    v106 = (PULONG)v95;
    if ( v26 )
      v106 = (PULONG)(v95 + v24);
    v30 = *(_BYTE *)(v94 + 480);
    v31 = v90;
    if ( v98 )
      v31 = v98;
    v32 = (*(unsigned int *)(v94 + 472) + v31) >> v30;
    if ( v98
      && (*(_DWORD *)(a3 + 496) & 0x800000) == 0
      && (__int64)(v95 + v32) > (__int64)(~(unsigned __int64)(v98 - 1) & (*(_QWORD *)(a3 + 448) + v98 - 1LL)) >> v30 )
    {
      NtfsDeleteAllocation(v9, v95 + v32 - 1, 1, 0);
      v109 = 0LL;
    }
    else
    {
      v109 = v95 - (_QWORD)v106 + v32;
    }
    v91 = 1;
    goto LABEL_37;
  }
  v26 = 1;
  if ( v24 < v99 )
    goto LABEL_28;
LABEL_37:
  *(_QWORD *)(a3 + 448) = v29;
LABEL_38:
  v12 = v24;
  if ( v26 && *(__int64 *)v96 >= v24 )
    v12 = 0LL;
LABEL_39:
  if ( v12 || v109 )
  {
    v33 = 0;
    if ( !*(_BYTE *)(v10 + 106) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v10 + 106) = 1;
      v33 = 1;
    }
    NtfsReallocateRange(v9, a3, v106, v95, v12, 0LL, 0, *(_BYTE *)(v10 + 105));
    if ( v33 )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 168), 0LL);
      *(_BYTE *)(v10 + 106) = 0;
    }
    v34 = 1;
  }
  else
  {
    v34 = v91;
  }
  if ( !*(_BYTE *)(v10 + 105) )
  {
    if ( v34 )
    {
      if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
      {
        v35 = *(_QWORD *)(a3 + 168);
        v36 = *(_QWORD *)(a3 + 456);
        if ( *(_QWORD *)(v35 + 160) != v36 )
        {
          *(_QWORD *)(v35 + 160) = v36;
          *(_DWORD *)(*(_QWORD *)(a3 + 168) + 184LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 444) )
    {
      v37 = v90 + v7;
      if ( v37 > *(_QWORD *)(a3 + 448) )
        *(_QWORD *)(a3 + 448) = v37;
    }
  }
  if ( !v92 )
    return 1;
  *(_DWORD *)(v10 + 76) = 0;
  return 0;
}
