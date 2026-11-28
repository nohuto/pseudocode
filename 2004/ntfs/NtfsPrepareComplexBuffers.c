/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C000CF28
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C001E080 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C000CA74 (NtfsCorruptionBreakPointTest.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C000D584 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C000DD18 (NtfsAllocateCompressionBuffer.c)
 *     NtfsAcquireRange @ 0x1C000E35C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C000E814 (NtfsReleaseRangeInternal.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C000E9A8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0020350 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsEncryptBuffers @ 0x1C00467FC (NtfsEncryptBuffers.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x1C00475E0 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsReallocateRange @ 0x1C0125D18 (NtfsReallocateRange.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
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
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int v13; // edi
  size_t v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // ebx
  unsigned int v18; // edx
  _DWORD *v19; // rdi
  __int64 v20; // rbx
  unsigned int v21; // eax
  int v22; // ecx
  unsigned int v23; // edx
  int v24; // r12d
  int v25; // r9d
  int v26; // eax
  unsigned int v27; // edi
  __int64 v28; // rax
  char v29; // bl
  char v30; // al
  __int64 v32; // rbx
  char v33; // cl
  __int64 v34; // rdi
  __int64 v35; // r12
  __int64 v36; // rbx
  char v37; // r8
  char IsCompressionUnitFullySparse; // al
  signed __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // r12
  __int64 v42; // rcx
  __int64 v43; // rax
  unsigned int v44; // r11d
  signed __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rbx
  char v50; // al
  __int64 v51; // rdi
  __int64 v52; // rsi
  char v53; // cl
  __int64 v54; // rdi
  __int64 v55; // rsi
  __int64 v56; // r15
  __int64 v57; // rbx
  __int64 v58; // rdi
  __int64 v59; // rbx
  LONGLONG v60; // rdx
  __int64 v61; // r8
  char v62; // cl
  __int64 v63; // r9
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  int v67; // edx
  __int64 v68; // rbx
  unsigned int v69; // r13d
  unsigned int v70; // edi
  __int64 v71; // rdx
  int v72; // ecx
  int v73; // eax
  __int64 v74; // rcx
  unsigned int v75; // r9d
  unsigned int v76; // r8d
  __int64 v77; // rcx
  int v78; // r8d
  char v79; // al
  char v80; // bl
  unsigned int v81; // r8d
  bool v82; // al
  __int64 v83; // r12
  char v84; // cl
  __int64 v85; // r10
  __int64 v86; // r10
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rcx
  PLONGLONG v90; // [rsp+20h] [rbp-128h]
  char v91; // [rsp+51h] [rbp-F7h]
  unsigned int v92; // [rsp+54h] [rbp-F4h]
  char v93; // [rsp+58h] [rbp-F0h]
  char v94; // [rsp+59h] [rbp-EFh]
  int v95; // [rsp+5Ch] [rbp-ECh] BYREF
  int v96[2]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v97; // [rsp+68h] [rbp-E0h]
  __int64 v98; // [rsp+70h] [rbp-D8h]
  __int64 v99; // [rsp+78h] [rbp-D0h]
  unsigned int v100; // [rsp+80h] [rbp-C8h]
  unsigned int v101; // [rsp+84h] [rbp-C4h]
  __int64 v102; // [rsp+88h] [rbp-C0h]
  int v103[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v104; // [rsp+98h] [rbp-B0h]
  size_t Size; // [rsp+A0h] [rbp-A8h]
  __int64 v106; // [rsp+A8h] [rbp-A0h]
  __int64 v107; // [rsp+B0h] [rbp-98h]
  signed __int64 v108; // [rsp+B8h] [rbp-90h]
  __int64 v109; // [rsp+C0h] [rbp-88h]
  __int64 v110; // [rsp+C8h] [rbp-80h]
  LONGLONG v111; // [rsp+D0h] [rbp-78h] BYREF
  int v112; // [rsp+D8h] [rbp-70h]
  __int64 v113; // [rsp+E0h] [rbp-68h]
  __int64 v114; // [rsp+E8h] [rbp-60h]
  __int64 v115; // [rsp+F0h] [rbp-58h]
  __int64 v116; // [rsp+F8h] [rbp-50h] BYREF
  int v117[2]; // [rsp+100h] [rbp-48h]

  v7 = a4;
  v9 = a1;
  v10 = a7;
  *(_QWORD *)v103 = 0LL;
  *(_QWORD *)v96 = 0LL;
  v116 = 0LL;
  v111 = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v97 = v11;
  v106 = 0LL;
  v102 = 0LL;
  v12 = 0LL;
  v94 = 0;
  v93 = 0;
  v110 = *(_QWORD *)(a3 + 600);
  *(_BYTE *)(a7 + 110) = 0;
  LOWORD(v95) = *(_WORD *)(a3 + 444) & 0x80FF;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 || (v91 = 1, *(int *)(a3 + 184) < 0) )
    v91 = 0;
  v101 = *(_DWORD *)(a3 + 436);
  LODWORD(v98) = (v101 - 1) & a4;
  v100 = (v101 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488);
  FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
  Size = *(_QWORD *)(a3 + 24);
  v107 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  v13 = v98;
  v115 = v101;
  if ( (__int64)(Size + (unsigned int)v98 - v7) < v101 )
    v14 = (unsigned int)(v98 + Size - v7);
  else
    v14 = v101;
  Size = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(a7 + 76) = 0;
    return 1;
  }
  v104 = (int)(v101 - 1);
  v92 = a5;
  v112 = -v101;
  v99 = -v101;
  v113 = v99 & (v7 + v104 + a5);
  v15 = v113;
  v109 = v113;
  v16 = (v113 - 1) >> *(_BYTE *)(v97 + 488);
  v114 = v16;
  if ( (_WORD)v95 == 0x8000 && !*(_BYTE *)(a7 + 111) )
  {
    if ( *(_DWORD *)(a3 + 440) )
    {
      if ( !v91 )
      {
        v49 = v107;
        if ( v107 > v113 )
        {
          v50 = NtfsLookupAllocation(v9, a3, v16, v103, v96);
          v15 = v109;
          if ( !v50 )
          {
            v15 = *(unsigned int *)(a3 + 440) - v115 + v109;
            if ( v15 >= (v49 & v99) )
              v15 = v49 & v99;
            v109 = v15;
            v16 = (v15 - 1) >> *(_BYTE *)(v97 + 488);
            v114 = v16;
          }
        }
      }
    }
  }
  if ( *(_BYTE *)(a7 + 104) )
  {
    if ( (*(_DWORD *)(a7 + 112) & 2) == 0 || *(_QWORD *)(a7 + 128) + *(_QWORD *)(a7 + 136) < v15 )
    {
      if ( (*(_DWORD *)(v9 + 12) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
        && (*(_DWORD *)(a2 + 16) & 1) != 0
        && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
      {
        v17 = 4;
      }
      else
      {
        v17 = 0;
      }
      NtfsReleaseRangeInternal(a7 + 112);
      NtfsAcquireRange(v9, a3, v7, v109 - v7, v17, a7 + 112);
    }
    v13 = v98;
  }
  if ( !*(_BYTE *)(a7 + 105) && !*(_BYTE *)(a7 + 107) )
  {
    NtfsPurgeFileRecordCache(v9, v15, v16);
    NtfsAcquireExclusiveScbEx(v9, a3, 0LL);
    *(_BYTE *)(a7 + 107) = 1;
  }
  if ( (_WORD)v95 != 0x8000 || *(_BYTE *)(a7 + 111) )
  {
    v7 -= v13;
    v18 = v13 + a5;
    v92 = v13 + a5;
    v19 = (_DWORD *)v97;
    v20 = v7 >> *(_BYTE *)(v97 + 488);
    v98 = v20;
    goto LABEL_16;
  }
  v32 = v97;
  v33 = *(_BYTE *)(v97 + 488);
  v34 = v7 >> v33;
  v98 = v7 >> v33;
  v108 = v7 + a5;
  v35 = (v7 + a5 - 1LL) >> v33;
  *(_QWORD *)v117 = v35;
  if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v7 >> v33, v103, v96) )
  {
    v36 = v7;
    goto LABEL_44;
  }
  if ( (unsigned __int8)NtfsIsCompressionUnitFullySparse(v9, a3, v34) )
  {
    v36 = v7 & v99;
LABEL_44:
    v107 = v36;
    goto LABEL_45;
  }
  NtfsCorruptionBreakPointTest(v9, -1073741566);
  v36 = v7 & -*(_DWORD *)(v32 + 356);
  v107 = v36;
  if ( v36 > (v99 & v36) )
  {
    v51 = v97;
    v52 = v99;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, (v36 >> *(_BYTE *)(v51 + 488)) - 1, v103, v96) )
        break;
      v36 -= *(unsigned int *)(v51 + 356);
    }
    while ( v36 > (v52 & v36) );
    v10 = a7;
    v34 = v98;
    goto LABEL_44;
  }
LABEL_45:
  v37 = NtfsLookupAllocation(v9, a3, v35, v103, v96);
  if ( !v37 )
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, v35);
    v39 = v108;
    v40 = v104;
    if ( IsCompressionUnitFullySparse )
    {
      v41 = v113;
    }
    else
    {
      if ( v108 > (v99 & (v104 + v7)) )
      {
        NtfsCorruptionBreakPointTest(v9, -1073741566);
        v39 = v108;
        v40 = v104;
      }
      v41 = -*(_DWORD *)(v97 + 356) & (v7 + a5 + (__int64)(*(_DWORD *)(v97 + 356) - 1));
      v42 = v99;
      if ( v41 >= (v99 & (v41 + v40)) )
        goto LABEL_49;
      v53 = *(_BYTE *)(v97 + 488);
      v54 = v99 & (v41 + v40);
      v55 = v97;
      v56 = v99;
      v57 = v104;
      do
      {
        if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v41 >> v53, v103, v96) )
          break;
        v53 = *(_BYTE *)(v55 + 488);
        v58 = v54 - v41;
        if ( *(_QWORD *)v96 << v53 < v58 )
          v58 = *(_QWORD *)v96 << v53;
        v41 += v58;
        v54 = v56 & (v41 + v57);
      }
      while ( v41 < v54 );
      v10 = a7;
      v7 = a4;
      v36 = v107;
      v34 = v98;
      v39 = v108;
      v40 = v104;
    }
    v42 = v99;
LABEL_49:
    v37 = 0;
    goto LABEL_50;
  }
  v39 = v108;
  v41 = v108;
  v42 = v99;
  v40 = v104;
LABEL_50:
  *(_QWORD *)(v10 + 144) = v36;
  if ( v36 < *(_QWORD *)(v10 + 16) )
    *(_QWORD *)(v10 + 16) = v36;
  if ( v36 < v7 )
  {
    v43 = v42 & (v40 + v7);
    if ( v43 >= v41 )
      v43 = v41;
  }
  else
  {
    v43 = v7;
  }
  *(_QWORD *)(v10 + 152) = v43;
  v44 = v101;
  if ( v39 <= (__int64)(v112 & (unsigned __int64)(v7 + (int)(v101 - 1))) )
  {
    v45 = *(_QWORD *)(v10 + 152);
    if ( v45 != v7 || !v37 )
      goto LABEL_57;
    goto LABEL_114;
  }
  if ( v37 )
  {
LABEL_114:
    v45 = v39;
    goto LABEL_57;
  }
  v45 = v39 & v112;
LABEL_57:
  *(_QWORD *)(v10 + 160) = v45;
  if ( v45 >= v39 )
    v41 = v45;
  *(_QWORD *)(v10 + 168) = v41;
  if ( v37 || ((v44 - 1) & (unsigned int)v41) != 0 || v109 <= v41 )
  {
    *(_QWORD *)(v10 + 176) = v41;
  }
  else
  {
    if ( *(_BYTE *)(v10 + 105) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0);
      *(_BYTE *)(v10 + 107) = 1;
    }
    v59 = *(_QWORD *)v117;
    NtfsPreloadAllocationInternal(v9, a3, 0, v34, *(__int64 *)v117, 0LL);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 384,
                             v59,
                             (int)v103,
                             (int)v96,
                             0LL,
                             &v111,
                             0LL,
                             0LL)
      || *(_QWORD *)v103 == -1LL )
    {
      v60 = v111;
      v61 = *(_QWORD *)v96;
      if ( v111 - *(_QWORD *)v96 > v59 - v34 )
      {
        v60 = v59 + *(_QWORD *)v96 - v34;
        v111 = v60;
      }
      if ( *(__int64 *)v96 > v114 - v59 + 1 )
      {
        v60 += v114 - *(_QWORD *)v96 - v59 + 1;
        v111 = v60;
        v61 = v114 - v59 + 1;
        *(_QWORD *)v96 = v61;
      }
      v62 = *(_BYTE *)(v97 + 488);
      v63 = v99 & ((v59 + v61 - v60) << v62);
      v64 = v99 & (v104 + ((v61 + v59) << v62));
      v41 = *(_QWORD *)(v10 + 168);
      v65 = *(unsigned int *)(a3 + 440);
      if ( v65 > v41 - v63 )
      {
        v41 = v65 + v63;
        if ( v65 > v64 - v63 )
          v41 = v64;
      }
    }
    else
    {
      v41 = *(_QWORD *)(v10 + 168);
    }
    *(_QWORD *)(v10 + 176) = v41;
    if ( *(_BYTE *)(v10 + 105) )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 168), 0);
      *(_BYTE *)(v10 + 107) = 0;
      v41 = *(_QWORD *)(v10 + 176);
    }
  }
  if ( v41 > *(_QWORD *)(v10 + 24) )
    *(_QWORD *)(v10 + 24) = v41;
  *(_BYTE *)(v10 + 111) = 1;
  v46 = *(_QWORD *)(v10 + 144);
  v18 = a5;
  if ( v46 < v7 )
  {
    v18 = v7 - v46 + a5;
    v92 = v18;
    v7 = *(_QWORD *)(v10 + 144);
    v47 = v97;
    v34 = v7 >> *(_BYTE *)(v97 + 488);
    v98 = v34;
  }
  else
  {
    v47 = v97;
  }
  v12 = (v41 >> *(_BYTE *)(v47 + 488)) - v34;
  v20 = v98;
  v19 = (_DWORD *)v97;
LABEL_16:
  if ( (_WORD)v95 == 0x8000 )
  {
    v48 = *(_QWORD *)(v10 + 152);
    if ( v7 >= v48 && v7 < *(_QWORD *)(v10 + 160) )
    {
      v94 = 1;
LABEL_71:
      v28 = v102;
      goto LABEL_26;
    }
    if ( v7 >= *(_QWORD *)(v10 + 168) )
    {
      v95 = *(_DWORD *)(v10 + 176) - *(_DWORD *)(v10 + 168);
      NtfsAllocateCompressionBuffer(v9, a3, a2, v10, (__int64)&v95, 1);
      *(_DWORD *)(v10 + 76) = v95 & -v19[91];
      goto LABEL_71;
    }
    v66 = *(unsigned int *)(v10 + 8);
    v67 = *(_DWORD *)v10;
    if ( v7 >= v48 )
    {
      v68 = (unsigned int)(*(_DWORD *)(v10 + 168) - *(_DWORD *)(v10 + 160));
      v69 = 0;
      v70 = v66 + v67 - v7;
    }
    else
    {
      v68 = (unsigned int)(v48 - *(_DWORD *)(v10 + 144));
      v69 = v67 - v7;
      v70 = *(_QWORD *)(v10 + 152) - v67;
      if ( v48 - *(_QWORD *)v10 >= v66 )
        v70 = *(_DWORD *)(v10 + 8);
    }
    v95 = v68;
    NtfsAllocateCompressionBuffer(a1, a3, a2, v10, (__int64)&v95, 0);
    v71 = v69;
    v9 = a1;
    NtfsPrepareSparseWriteBuffer(
      a1,
      v71,
      v70,
      (unsigned int)v68,
      *(_QWORD *)(v10 + 48),
      *(_DWORD *)(v10 + 64),
      *(_QWORD *)(v10 + 32));
    if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 )
    {
      v72 = 0x4000;
      if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) && v110 != -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 792897LL);
        NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 792897LL);
        __debugbreak();
      }
    }
    if ( v91 )
    {
      v73 = *(_DWORD *)(a3 + 184);
      if ( (v73 & 0x6000000) != 0 )
      {
        if ( (v73 & 0x2000000) != 0 && v7 < v110 )
        {
          v74 = (unsigned int)v68;
        }
        else
        {
          if ( (v73 & 0x4000000) == 0 )
            goto LABEL_162;
          v74 = (unsigned int)v68;
          if ( v68 + v7 < v110 )
            goto LABEL_162;
        }
        if ( v74 + v7 > v110 )
        {
          if ( v7 >= v110 )
          {
            v75 = v68;
            v76 = 0;
          }
          else
          {
            v75 = v68 + v7 - v110;
            v76 = v110 - v7;
          }
        }
        else
        {
          v75 = 0;
          v76 = v68;
        }
        v77 = *(_QWORD *)(v10 + 32);
        if ( (v73 & 0x2000000) != 0 )
        {
          v75 = v76;
          v78 = v7;
        }
        else
        {
          v77 += v76;
          v78 = v76 + v7;
        }
        NtfsEncryptBuffers(v77, a3, v78, v75, v77, v77);
        goto LABEL_162;
      }
      NtfsEncryptBuffers(v72, a3, v7, v68, *(_QWORD *)(v10 + 32), *(_QWORD *)(v10 + 32));
    }
LABEL_162:
    *(_DWORD *)(v10 + 76) = v68;
    goto LABEL_71;
  }
  v21 = v101;
  if ( v18 <= v101 )
    v21 = v18;
  v92 = v21;
  v22 = v19[89] + v101;
  v23 = v22;
  v24 = Size;
  if ( *(_BYTE *)(v10 + 106) && *(_BYTE *)(v10 + 104) )
  {
    v23 = v22 + Size;
    v22 += Size;
  }
  if ( v23 > dword_1C0095618 )
    v22 = dword_1C0095618;
  v95 = v22;
  NtfsAllocateCompressionBuffer(v9, a3, a2, v10, (__int64)&v95, 0);
  LODWORD(v90) = v24;
  v26 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v25, (size_t)v90, v10);
  *(_DWORD *)(v10 + 76) = v26;
  v27 = (unsigned int)(v26 + v19[120]) >> *(_DWORD *)(v97 + 488);
  if ( !*(_BYTE *)(v10 + 105) )
  {
    v79 = NtfsLookupAllocation(v9, a3, v20, v103, v96);
    v80 = v79;
    if ( v79 )
    {
      v81 = v100;
    }
    else
    {
      v81 = v100;
      if ( *(__int64 *)v96 >= v100 )
        goto LABEL_194;
    }
    v82 = v79 && *(__int64 *)v96 >= v27;
    v83 = *(_QWORD *)(a3 + 448);
    if ( v82 )
    {
      if ( v7 >= *(_QWORD *)(a3 + 448)
        || v27 == v81
        || *(__int64 *)v96 < v81
        && (!(unsigned __int8)NtfsLookupAllocation(v9, a3, *(_QWORD *)v96 + v98, &v116, &v111) || v116 != -1) )
      {
        v80 = 1;
        if ( v27 >= v100 )
        {
LABEL_193:
          *(_QWORD *)(a3 + 448) = v83;
LABEL_194:
          v12 = v27;
          if ( v80 && *(__int64 *)v96 >= v27 )
            v12 = 0LL;
          goto LABEL_71;
        }
LABEL_183:
        v106 = v98;
        if ( v80 )
          v106 = v98 + v27;
        v84 = *(_BYTE *)(v97 + 488);
        v85 = v92;
        if ( v101 )
          v85 = v101;
        v86 = (*(unsigned int *)(v97 + 480) + v85) >> v84;
        if ( !v101
          || (*(_DWORD *)(a3 + 496) & 0x800000) != 0
          || v86 + v98 <= (__int64)(~(unsigned __int64)(v101 - 1) & (*(_QWORD *)(a3 + 448) + v101 - 1LL)) >> v84 )
        {
          v102 = v98 - v106 + v86;
        }
        else
        {
          NtfsDeleteAllocation(v9, v86 + v98 - 1, 1, 0);
          v102 = 0LL;
        }
        v93 = 1;
        goto LABEL_193;
      }
    }
    else if ( v7 + v115 > v83 )
    {
      *(_QWORD *)(a3 + 448) = v7 + v115;
    }
    v80 = 0;
    goto LABEL_183;
  }
  v106 = v20;
  v28 = v100;
  v102 = v100;
  v12 = v27;
LABEL_26:
  if ( v12 || v28 )
  {
    v29 = 0;
    if ( !*(_BYTE *)(v10 + 107) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0);
      *(_BYTE *)(v10 + 107) = 1;
      v29 = 1;
    }
    NtfsReallocateRange(v9, a3, v106, v98, v12, 0LL, 0, *(_BYTE *)(v10 + 105));
    if ( v29 )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 168), 0);
      *(_BYTE *)(v10 + 107) = 0;
    }
    v30 = 1;
  }
  else
  {
    v30 = v93;
  }
  if ( !*(_BYTE *)(v10 + 105) )
  {
    if ( v30 )
    {
      if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
      {
        v87 = *(_QWORD *)(a3 + 168);
        v88 = *(_QWORD *)(a3 + 456);
        if ( *(_QWORD *)(v87 + 160) != v88 )
        {
          *(_QWORD *)(v87 + 160) = v88;
          *(_DWORD *)(*(_QWORD *)(a3 + 168) + 184LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 444) )
    {
      v89 = v7 + v92;
      if ( v89 > *(_QWORD *)(a3 + 448) )
        *(_QWORD *)(a3 + 448) = v89;
    }
  }
  if ( !v94 )
    return 1;
  *(_DWORD *)(v10 + 76) = 0;
  return 0;
}
