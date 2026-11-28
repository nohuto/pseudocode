/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C0002648
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0011290 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0001508 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0002F0C (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0003290 (NtfsAllocateCompressionBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C000ADC8 (NtfsCorruptionBreakPointTest.c)
 *     NtfsLookupAllocation @ 0x1C001241C (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireRange @ 0x1C0026760 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026C20 (NtfsReleaseRangeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C0044764 (NtfsEncryptBuffers.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x1C00454D8 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsReallocateRange @ 0x1C00B5E0C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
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
  __int64 v7; // r12
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rsi
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // r8d
  _DWORD *v18; // rbx
  __int64 v19; // rdi
  unsigned int v20; // eax
  unsigned int v21; // ecx
  int v22; // r9d
  int v23; // eax
  unsigned int v24; // ebx
  char v25; // al
  char v26; // di
  unsigned int v27; // r8d
  bool v28; // al
  __int64 v29; // r15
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
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // r15
  __int64 v43; // rbx
  __int64 v44; // rdi
  char v45; // r8
  char IsCompressionUnitFullySparse; // al
  signed __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // r15
  __int64 v50; // rcx
  __int64 v51; // rcx
  unsigned int v52; // r11d
  __int64 v53; // rbx
  __int64 v54; // rax
  char v55; // cl
  __int64 v56; // rdx
  __int64 v57; // rbx
  char v58; // al
  __int64 v59; // rbx
  __int64 v60; // rsi
  char v61; // cl
  __int64 v62; // rsi
  __int64 v63; // r12
  __int64 v64; // rdi
  __int64 v65; // rsi
  __int64 v66; // rbx
  __int64 v67; // rcx
  LONGLONG v68; // r8
  __int64 v69; // rdx
  char v70; // cl
  __int64 v71; // r9
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // rbx
  unsigned int v75; // edi
  __int64 v76; // rcx
  int v77; // eax
  __int64 v78; // rax
  unsigned int v79; // r9d
  int v80; // edx
  int v81; // r9d
  unsigned int v82; // r8d
  int v83; // [rsp+40h] [rbp-108h]
  char v84; // [rsp+51h] [rbp-F7h]
  char v85; // [rsp+52h] [rbp-F6h]
  char v86; // [rsp+53h] [rbp-F5h]
  int v87; // [rsp+54h] [rbp-F4h] BYREF
  int v88[2]; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v89; // [rsp+60h] [rbp-E8h]
  __int64 v90; // [rsp+68h] [rbp-E0h]
  int v91; // [rsp+70h] [rbp-D8h]
  unsigned int v92; // [rsp+74h] [rbp-D4h]
  __int64 v93; // [rsp+78h] [rbp-D0h]
  unsigned int v94; // [rsp+80h] [rbp-C8h]
  __int64 v95; // [rsp+88h] [rbp-C0h]
  int v96[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v97; // [rsp+98h] [rbp-B0h]
  signed __int64 v98; // [rsp+A0h] [rbp-A8h]
  __int64 v99; // [rsp+A8h] [rbp-A0h]
  __int64 v100; // [rsp+B0h] [rbp-98h]
  __int64 v101; // [rsp+B8h] [rbp-90h]
  ULONG UncompressedBufferSize[2]; // [rsp+C0h] [rbp-88h]
  LONGLONG v103; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v104; // [rsp+D0h] [rbp-78h]
  __int64 v105; // [rsp+D8h] [rbp-70h]
  __int64 v106; // [rsp+E0h] [rbp-68h]
  __int64 v107; // [rsp+E8h] [rbp-60h]
  int v108[2]; // [rsp+F8h] [rbp-50h]
  __int64 v109[9]; // [rsp+100h] [rbp-48h] BYREF
  unsigned int v113; // [rsp+168h] [rbp+20h]

  v7 = a4;
  v9 = a1;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v90 = v10;
  v101 = 0LL;
  v104 = 0LL;
  v11 = 0LL;
  v86 = 0;
  v85 = 0;
  v100 = *(_QWORD *)(a3 + 592);
  v12 = a7;
  *(_BYTE *)(a7 + 109) = 0;
  LOWORD(v87) = *(_WORD *)(a3 + 444) & 0x80FF;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 || (v84 = 1, *(int *)(a3 + 184) < 0) )
    v84 = 0;
  v92 = *(_DWORD *)(a3 + 436);
  LODWORD(v89) = (v92 - 1) & a4;
  v94 = (v92 + *(_DWORD *)(v10 + 480)) >> *(_DWORD *)(v10 + 488);
  FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v97 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  v13 = v89;
  v107 = v92;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v89 - v7 < v92 )
    v14 = (unsigned int)(v89 + UncompressedBufferSize[0] - v7);
  else
    v14 = v92;
  *(_QWORD *)UncompressedBufferSize = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(a7 + 76) = 0;
    return 1;
  }
  v95 = (int)(v92 - 1);
  v105 = v7 + v95 + a5;
  v91 = -v92;
  v93 = -v92;
  v15 = v105 & v93;
  v99 = v105 & v93;
  v16 = ((v105 & v93) - 1) >> *(_BYTE *)(v90 + 488);
  v106 = v16;
  if ( (_WORD)v87 == 0x8000 && !*(_BYTE *)(a7 + 110) )
  {
    if ( *(_DWORD *)(a3 + 440) )
    {
      if ( !v84 )
      {
        v57 = v97;
        if ( v97 > v15 )
        {
          v58 = NtfsLookupAllocation(v9, a3, v16, v96, v88);
          v15 = v99;
          if ( !v58 )
          {
            v15 = *(unsigned int *)(a3 + 440) - v107 + v99;
            if ( v15 >= (v57 & v93) )
              v15 = v57 & v93;
            v99 = v15;
            v106 = (v15 - 1) >> *(_BYTE *)(v90 + 488);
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
      NtfsReleaseRangeInternal(a7 + 112);
      NtfsAcquireRange(v9, a3, v7, v99 - v7, v39, a7 + 112);
    }
    v13 = v89;
  }
  if ( !*(_BYTE *)(a7 + 105) && !*(_BYTE *)(a7 + 106) )
  {
    NtfsPurgeFileRecordCache(v9);
    NtfsAcquireExclusiveScbEx(v9, a3, 0LL);
    *(_BYTE *)(a7 + 106) = 1;
  }
  if ( (_WORD)v87 != 0x8000 || *(_BYTE *)(a7 + 110) )
  {
    v7 -= v13;
    v17 = v13 + a5;
    a5 += v13;
    v18 = (_DWORD *)v90;
    v19 = v7 >> *(_BYTE *)(v90 + 488);
    v89 = v19;
    goto LABEL_13;
  }
  v40 = *(_BYTE *)(v90 + 488);
  v41 = v7 >> v40;
  v89 = v7 >> v40;
  v98 = v7 + a5;
  v42 = (v7 + a5 - 1LL) >> v40;
  *(_QWORD *)v108 = v42;
  if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v7 >> v40, v96, v88) )
  {
    v44 = v7;
    v97 = v7;
  }
  else
  {
    if ( NtfsIsCompressionUnitFullySparse(v9, a3, v41) )
    {
      v43 = v93;
      v44 = v7 & v93;
      v97 = v7 & v93;
      goto LABEL_79;
    }
    NtfsCorruptionBreakPointTest(v9, 3221225730LL);
    v59 = v90;
    v44 = v7 & -*(_DWORD *)(v90 + 356);
    v97 = v44;
    if ( v44 > (v44 & v93) )
    {
      v60 = v93;
      do
      {
        if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, (v44 >> *(_BYTE *)(v59 + 488)) - 1, v96, v88) )
          break;
        v44 -= *(unsigned int *)(v59 + 356);
      }
      while ( v44 > (v44 & v60) );
      v97 = v44;
      v12 = a7;
    }
  }
  v43 = v93;
LABEL_79:
  v45 = NtfsLookupAllocation(v9, a3, v42, v96, v88);
  if ( v45 )
  {
    v47 = v98;
    v49 = v98;
    v50 = v95;
  }
  else
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, v42);
    v47 = v98;
    if ( IsCompressionUnitFullySparse )
    {
      v48 = v91;
      v43 = v91;
      v49 = v105 & v91;
      v45 = 0;
      v50 = v95;
      goto LABEL_82;
    }
    v43 = v91;
    if ( v98 > (__int64)(v91 & (unsigned __int64)(v7 + v95)) )
    {
      NtfsCorruptionBreakPointTest(v9, 3221225730LL);
      v47 = v98;
    }
    v49 = -*(_DWORD *)(v90 + 356) & (v7 + a5 + (__int64)(*(_DWORD *)(v90 + 356) - 1));
    v50 = v95;
    if ( v49 < (v43 & (v95 + v49)) )
    {
      v61 = *(_BYTE *)(v90 + 488);
      v62 = v43 & (v95 + v49);
      v63 = v43;
      v64 = v90;
      do
      {
        v43 = v63;
        if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v49 >> v61, v96, v88) )
          break;
        v61 = *(_BYTE *)(v64 + 488);
        v65 = v62 - v49;
        if ( *(_QWORD *)v88 << v61 < v65 )
          v65 = *(_QWORD *)v88 << v61;
        v49 += v65;
        v62 = v63 & (v49 + v95);
      }
      while ( v49 < v62 );
      v12 = a7;
      v7 = a4;
      v44 = v97;
      v47 = v98;
      v50 = v95;
    }
    v45 = 0;
  }
  v48 = v91;
LABEL_82:
  *(_QWORD *)(v12 + 144) = v44;
  if ( v44 < *(_QWORD *)(v12 + 16) )
    *(_QWORD *)(v12 + 16) = v44;
  if ( v44 < v7 )
  {
    v43 = v48;
    v51 = v48 & (unsigned __int64)(v7 + v50);
    if ( v51 >= v49 )
      v51 = v49;
    *(_QWORD *)(v12 + 152) = v51;
  }
  else
  {
    *(_QWORD *)(v12 + 152) = v7;
    v51 = v7;
  }
  v52 = v92;
  if ( v47 > (v43 & (v7 + (int)(v92 - 1))) )
  {
    if ( !v45 )
    {
      v53 = v47 & v43;
      *(_QWORD *)(v12 + 160) = v53;
      goto LABEL_89;
    }
    goto LABEL_150;
  }
  if ( v51 == v7 && v45 )
  {
LABEL_150:
    *(_QWORD *)(v12 + 160) = v47;
    v53 = v47;
    goto LABEL_89;
  }
  *(_QWORD *)(v12 + 160) = v51;
  v53 = v51;
LABEL_89:
  if ( v53 < v47 )
  {
    *(_QWORD *)(v12 + 168) = v49;
  }
  else
  {
    *(_QWORD *)(v12 + 168) = v53;
    v49 = v53;
  }
  if ( !v45 && ((v52 - 1) & (unsigned int)v49) == 0 && v99 > v49 )
  {
    if ( *(_BYTE *)(v12 + 105) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v12 + 106) = 1;
    }
    v66 = *(_QWORD *)v108;
    v19 = v89;
    NtfsPreloadAllocationInternal(v9, a3, 0, v89, *(__int64 *)v108, 0LL);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 384,
                             v66,
                             (int)v96,
                             (int)v88,
                             0LL,
                             &v103,
                             0LL,
                             0LL,
                             v83)
      || *(_QWORD *)v96 == -1LL )
    {
      v67 = v66 - v19;
      v68 = v103;
      v69 = *(_QWORD *)v88;
      if ( v103 - *(_QWORD *)v88 > v66 - v19 )
      {
        v68 = v67 + *(_QWORD *)v88;
        v103 = v67 + *(_QWORD *)v88;
      }
      if ( *(__int64 *)v88 > v106 - v66 + 1 )
      {
        v68 += v106 - v66 - *(_QWORD *)v88 + 1;
        v103 = v68;
        v69 = v106 - v66 + 1;
        *(_QWORD *)v88 = v69;
      }
      v70 = *(_BYTE *)(v90 + 488);
      v71 = v93 & ((v69 + v66 - v68) << v70);
      v72 = v93 & (v95 + ((v66 + v69) << v70));
      v49 = *(_QWORD *)(v12 + 168);
      v73 = *(unsigned int *)(a3 + 440);
      if ( v73 > v49 - v71 )
      {
        if ( v73 > v72 - v71 )
        {
          *(_QWORD *)(v12 + 176) = v72;
          v49 = v72;
LABEL_167:
          if ( *(_BYTE *)(v12 + 105) )
          {
            NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 168), 0LL);
            *(_BYTE *)(v12 + 106) = 0;
            v49 = *(_QWORD *)(v12 + 176);
          }
          goto LABEL_95;
        }
        v49 = v73 + v71;
      }
    }
    else
    {
      v49 = *(_QWORD *)(v12 + 168);
    }
    *(_QWORD *)(v12 + 176) = v49;
    goto LABEL_167;
  }
  v19 = v89;
  *(_QWORD *)(v12 + 176) = v49;
LABEL_95:
  if ( v49 > *(_QWORD *)(v12 + 24) )
    *(_QWORD *)(v12 + 24) = v49;
  *(_BYTE *)(v12 + 110) = 1;
  v54 = *(_QWORD *)(v12 + 144);
  v17 = a5;
  v18 = (_DWORD *)v90;
  v55 = *(_BYTE *)(v90 + 488);
  if ( v54 < v7 )
  {
    v17 = v7 - v54 + a5;
    a5 = v17;
    v7 = *(_QWORD *)(v12 + 144);
    v19 = v54 >> v55;
    v89 = v54 >> v55;
  }
  v11 = (v49 >> v55) - v19;
LABEL_13:
  if ( (_WORD)v87 == 0x8000 )
  {
    v56 = *(_QWORD *)(v12 + 152);
    if ( v7 >= v56 && v7 < *(_QWORD *)(v12 + 160) )
    {
      v86 = 1;
      goto LABEL_39;
    }
    if ( v7 >= *(_QWORD *)(v12 + 168) )
    {
      v87 = *(_DWORD *)(v12 + 176) - *(_DWORD *)(v12 + 168);
      NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v87, 1);
      *(_DWORD *)(v12 + 76) = v87 & -v18[91];
      goto LABEL_39;
    }
    if ( v7 >= v56 )
    {
      v74 = (unsigned int)(*(_DWORD *)(v12 + 168) - *(_DWORD *)(v12 + 160));
      v113 = 0;
      v75 = *(_DWORD *)v12 + *(_DWORD *)(v12 + 8) - v7;
    }
    else
    {
      v74 = (unsigned int)(v56 - *(_DWORD *)(v12 + 144));
      v113 = *(_DWORD *)v12 - v7;
      v75 = *(_QWORD *)(v12 + 152) - *(_DWORD *)v12;
      if ( v56 - *(_QWORD *)v12 >= *(unsigned int *)(v12 + 8) )
        v75 = *(_DWORD *)(v12 + 8);
    }
    v87 = v74;
    NtfsAllocateCompressionBuffer(a1, a3, a2, v12, (__int64)&v87, 0);
    NtfsPrepareSparseWriteBuffer(
      a1,
      v113,
      v75,
      (unsigned int)v74,
      *(_QWORD *)(v12 + 48),
      *(_DWORD *)(v12 + 64),
      *(_QWORD *)(v12 + 32));
    if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 )
    {
      LODWORD(v76) = 0x4000;
      if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) && v100 != -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 792917LL);
        NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 792917LL);
        __debugbreak();
      }
    }
    if ( v84 )
    {
      v77 = *(_DWORD *)(a3 + 184);
      if ( (v77 & 0x6000000) != 0 )
      {
        v80 = v77 & 0x2000000;
        if ( (v77 & 0x2000000) != 0 && v7 < v100 )
        {
          v76 = (unsigned int)v74;
        }
        else
        {
          if ( (v77 & 0x4000000) == 0 )
            goto LABEL_201;
          v76 = (unsigned int)v74;
          if ( v74 + v7 < v100 )
            goto LABEL_201;
        }
        if ( v76 + v7 > v100 )
        {
          if ( v7 >= v100 )
          {
            v81 = v74;
            v82 = 0;
          }
          else
          {
            v81 = v74 + v7 - v100;
            v82 = v100 - v7;
          }
        }
        else
        {
          v81 = 0;
          v82 = v74;
        }
        v78 = *(_QWORD *)(v12 + 32);
        if ( !v80 )
        {
          NtfsEncryptBuffers(v82, a3, v82 + v7, v81, v82 + v78, v82 + v78);
          goto LABEL_201;
        }
        v79 = v82;
      }
      else
      {
        v78 = *(_QWORD *)(v12 + 32);
        v79 = v74;
      }
      NtfsEncryptBuffers(v76, a3, v7, v79, v78, v78);
    }
LABEL_201:
    *(_DWORD *)(v12 + 76) = v74;
    v9 = a1;
    goto LABEL_39;
  }
  v20 = v92;
  if ( v17 <= v92 )
    v20 = v17;
  a5 = v20;
  v21 = v18[89] + v92;
  if ( v21 > dword_1C008F518 )
    v21 = dword_1C008F518;
  v87 = v21;
  NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v87, 0);
  v23 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v22, UncompressedBufferSize[0], v12);
  *(_DWORD *)(v12 + 76) = v23;
  v24 = (unsigned int)(v23 + v18[120]) >> *(_DWORD *)(v90 + 488);
  v25 = NtfsLookupAllocation(v9, a3, v19, v96, v88);
  v26 = v25;
  if ( v25 )
  {
    v27 = v94;
  }
  else
  {
    v27 = v94;
    if ( *(__int64 *)v88 >= v94 )
      goto LABEL_38;
  }
  v28 = v25 && *(__int64 *)v88 >= v24;
  v29 = *(_QWORD *)(a3 + 448);
  if ( !v28 )
  {
    if ( v7 + v107 > v29 )
      *(_QWORD *)(a3 + 448) = v7 + v107;
    goto LABEL_27;
  }
  if ( v7 < *(_QWORD *)(a3 + 448)
    && v24 != v27
    && (*(__int64 *)v88 >= v27
     || (unsigned __int8)NtfsLookupAllocation(v9, a3, *(_QWORD *)v88 + v89, v109, &v103) && v109[0] == -1) )
  {
LABEL_27:
    v26 = 0;
LABEL_28:
    v101 = v89;
    if ( v26 )
      v101 = v89 + v24;
    v30 = *(_BYTE *)(v90 + 488);
    v31 = a5;
    if ( v92 )
      v31 = v92;
    v32 = (*(unsigned int *)(v90 + 480) + v31) >> v30;
    if ( v92
      && (*(_DWORD *)(a3 + 496) & 0x800000) == 0
      && v89 + v32 > (__int64)(~(unsigned __int64)(v92 - 1) & (*(_QWORD *)(a3 + 448) + v92 - 1LL)) >> v30 )
    {
      NtfsDeleteAllocation(v9, v89 + v32 - 1, 1, 0);
      v104 = 0LL;
    }
    else
    {
      v104 = v89 - v101 + v32;
    }
    v85 = 1;
    goto LABEL_37;
  }
  v26 = 1;
  if ( v24 < v94 )
    goto LABEL_28;
LABEL_37:
  *(_QWORD *)(a3 + 448) = v29;
LABEL_38:
  v11 = v24;
  if ( v26 && *(__int64 *)v88 >= v24 )
    v11 = 0LL;
LABEL_39:
  if ( v11 || v104 )
  {
    v33 = 0;
    if ( !*(_BYTE *)(v12 + 106) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v12 + 106) = 1;
      v33 = 1;
    }
    NtfsReallocateRange(v9, v89, v11, 0LL, 0, *(_BYTE *)(v12 + 105));
    if ( v33 )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 168), 0LL);
      *(_BYTE *)(v12 + 106) = 0;
    }
    v34 = 1;
  }
  else
  {
    v34 = v85;
  }
  if ( !*(_BYTE *)(v12 + 105) )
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
      v37 = a5 + v7;
      if ( v37 > *(_QWORD *)(a3 + 448) )
        *(_QWORD *)(a3 + 448) = v37;
    }
  }
  if ( !v86 )
    return 1;
  *(_DWORD *)(v12 + 76) = 0;
  return 0;
}
