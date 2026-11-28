/*
 * XREFs of NtfsFinishBuffers @ 0x1C00038E8
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsMapCompressionContext @ 0x1C0002068 (NtfsMapCompressionContext.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0005694 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsFillMdl @ 0x1C0023490 (NtfsFillMdl.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCopyIntoMdl @ 0x1C003E348 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C003E56C (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C003FE44 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003FEC0 (NtfsReservedUnmapBuffer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0137CF0 (NtfsCommitDelayedAllocation.c)
 */

__int64 __fastcall NtfsFinishBuffers(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ULONG a5, int a6, __int64 a7)
{
  __int64 v7; // r10
  NTSTATUS v10; // edi
  __int64 v11; // r11
  UCHAR *v12; // r12
  __int64 v13; // r9
  _QWORD *v14; // r12
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  ULONG v22; // r8d
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // r15
  __int64 v26; // r15
  char v27; // al
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  ULONG v31; // r8d
  char *v32; // rcx
  __int64 v33; // r8
  char i; // al
  __int64 v35; // rcx
  __int64 v36; // r9
  unsigned int v37; // r10d
  char v38; // al
  __int64 v39; // rcx
  bool v40; // zf
  ULONG v41; // r8d
  ULONG v42; // ecx
  ULONG v43; // edx
  PVOID PoolWithTag; // rax
  UCHAR *v45; // rdx
  ULONG v46; // edi
  char v47; // al
  UCHAR *v48; // rax
  ULONG v49; // edi
  char v50; // al
  ULONG v51; // eax
  ULONG v52; // eax
  __int64 v53; // r9
  __int64 v54; // r8
  NTSTATUS v55; // eax
  PVOID v56; // rax
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int j; // ecx
  int v60; // eax
  void *v61; // rcx
  ULONG v62; // r8d
  UCHAR *v63; // r10
  NTSTATUS v64; // eax
  __int64 v65; // r8
  __int64 v66; // rax
  unsigned int v67; // ecx
  int v68; // eax
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rdx
  int v72; // eax
  int v73; // eax
  int CompressedBufferSize; // [rsp+20h] [rbp-1C8h]
  char v75; // [rsp+50h] [rbp-198h]
  char v76; // [rsp+51h] [rbp-197h]
  char v77; // [rsp+51h] [rbp-197h]
  char v78; // [rsp+52h] [rbp-196h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-194h]
  int v80; // [rsp+54h] [rbp-194h]
  int v81; // [rsp+54h] [rbp-194h]
  int v82; // [rsp+54h] [rbp-194h]
  ULONG UncompressedFragmentSize; // [rsp+58h] [rbp-190h]
  unsigned int v84; // [rsp+5Ch] [rbp-18Ch]
  unsigned int NumberOfBytes; // [rsp+60h] [rbp-188h]
  ULONG NumberOfBytes_4; // [rsp+64h] [rbp-184h]
  unsigned int v87; // [rsp+68h] [rbp-180h]
  UCHAR *Srca; // [rsp+70h] [rbp-178h]
  UCHAR *Srcb; // [rsp+70h] [rbp-178h]
  ULONG FinalUncompressedSize[2]; // [rsp+78h] [rbp-170h] BYREF
  UCHAR *v92; // [rsp+80h] [rbp-168h]
  __int64 v93; // [rsp+88h] [rbp-160h]
  void *v94; // [rsp+90h] [rbp-158h]
  ULONG v95; // [rsp+98h] [rbp-150h]
  ULONG FragmentOffset; // [rsp+9Ch] [rbp-14Ch]
  unsigned int v97; // [rsp+A0h] [rbp-148h]
  __int64 v98; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v99; // [rsp+B0h] [rbp-138h]
  __int64 v100; // [rsp+B8h] [rbp-130h]
  __int64 v101; // [rsp+C0h] [rbp-128h]
  ULONG v102; // [rsp+C8h] [rbp-120h] BYREF
  ULONG v103; // [rsp+CCh] [rbp-11Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize[4]; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v105; // [rsp+E0h] [rbp-108h] BYREF
  __int64 v106; // [rsp+E8h] [rbp-100h]
  ULONG v107; // [rsp+F0h] [rbp-F8h]
  ULONG v108; // [rsp+F4h] [rbp-F4h]
  __int64 v109; // [rsp+F8h] [rbp-F0h] BYREF
  __int64 v110; // [rsp+100h] [rbp-E8h]
  __int64 v111; // [rsp+108h] [rbp-E0h]
  __int64 v112; // [rsp+110h] [rbp-D8h]
  ULONG v113; // [rsp+118h] [rbp-D0h] BYREF
  ULONG CompressBufferWorkSpaceSize[4]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v115; // [rsp+130h] [rbp-B8h]
  __int64 v116; // [rsp+138h] [rbp-B0h]
  __int64 v117; // [rsp+140h] [rbp-A8h]
  __int64 v118; // [rsp+148h] [rbp-A0h]
  __int64 v119; // [rsp+150h] [rbp-98h]
  __int64 v120; // [rsp+160h] [rbp-88h] BYREF
  int v121; // [rsp+168h] [rbp-80h]
  __int64 v122; // [rsp+180h] [rbp-68h]
  __int64 v123; // [rsp+188h] [rbp-60h]

  v7 = a4;
  v106 = a2;
  v117 = a1;
  v118 = a2;
  v119 = a3;
  v112 = a7;
  v10 = 0;
  v11 = *(_QWORD *)(a3 + 176);
  v100 = v11;
  v115 = v11;
  v78 = 0;
  v12 = 0LL;
  v92 = 0LL;
  if ( *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( *(_BYTE *)(a7 + 105) )
    {
      v69 = *(_QWORD *)(a1 + 152);
      if ( v69 )
      {
        if ( *(_QWORD *)(v69 + 80) == a3 )
        {
          v70 = -*(_DWORD *)(a3 + 436);
          v71 = v70 & a4;
          if ( a4 + a5 < *(_QWORD *)(a7 + 24) )
          {
            if ( (v70 & (a5 + a4)) > v71 )
            {
              v73 = NtfsCommitDelayedAllocation(a1, v71 >> *(_BYTE *)(v11 + 480));
              v10 = v73;
              v82 = v73;
              if ( v73 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v73, 794711LL);
                NtfsRaiseStatusInternal(a1, v82, 0, 0, 794711LL);
              }
            }
          }
          else
          {
            v72 = NtfsCommitDelayedAllocation(a1, v71 >> *(_BYTE *)(v11 + 480));
            v10 = v72;
            v81 = v72;
            if ( v72 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v72, 794690LL);
              NtfsRaiseStatusInternal(a1, v81, 0, 0, 794690LL);
            }
          }
        }
      }
    }
    if ( v106 == *(_QWORD *)(a1 + 72) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 106) )
      {
        v76 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v14 = (_QWORD *)(a1 + 112);
        while ( 1 )
        {
          v15 = (_QWORD *)*v14;
          if ( (_QWORD *)*v14 == v14 )
            break;
          v18 = *(_QWORD **)(a3 + 168);
          if ( v15 - 9 == v18 )
          {
            v19 = v18 + 9;
            v20 = *v19;
            v21 = (_QWORD *)v19[1];
            if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
              __fastfail(3u);
            *v21 = v20;
            *(_QWORD *)(v20 + 8) = v21;
            v76 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, v15 - 9, 0LL);
          }
        }
        if ( v76 )
        {
          v16 = (_QWORD *)(*(_QWORD *)(a3 + 168) + 72LL);
          if ( (_QWORD *)v15[1] != v14 )
            __fastfail(3u);
          *v16 = v15;
          v16[1] = v14;
          v15[1] = v16;
          *v14 = v16;
          LOBYTE(v13) = 1;
          NtfsDeallocateCompressionBuffer(a1, v106, a7, v13);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0LL);
          *(_BYTE *)(a7 + 106) = 0;
        }
      }
      *(_BYTE *)(a7 + 108) = 0;
    }
    return (unsigned int)v10;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C0087290 )
  {
    NtfsDecryptBuffers(a1, a2, a3, a4, a6, a7);
    v7 = a4;
    v11 = v100;
    a2 = v106;
  }
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
      goto LABEL_143;
    v22 = *(_DWORD *)(a3 + 436);
    v95 = v22;
    v108 = v22;
    v23 = *(unsigned int *)(v11 + 472);
    v24 = *(_DWORD *)(v11 + 480);
    v97 = ((unsigned int)v23 + v22) >> v24;
    v87 = 0;
    v84 = 0;
    v25 = *(_QWORD *)(a7 + 48);
    v93 = v25;
    if ( v25 )
    {
      v110 = v25;
    }
    else
    {
      v93 = *(_QWORD *)(a2 + 8);
      v110 = v93;
    }
    FragmentOffset = v7 & (v22 - 1);
    v26 = (v7 + v23 - FragmentOffset) >> v24;
    v99 = v26;
    v27 = NtfsLookupAllocation(a1, a3, v26, &v105, &v98);
    v28 = v105;
    if ( !v27 )
      v28 = -1LL;
    v105 = v28;
    v29 = v98;
    if ( v98 >= 0x7FFFFFFFFFFFFFFFLL - v26 )
    {
      v77 = 0;
    }
    else
    {
      v77 = 1;
      if ( v28 != -1 )
      {
LABEL_26:
        v101 = v29 + v99;
        v109 = 0LL;
        v30 = v95;
        v31 = a5;
        v111 = (-v95 & (a5 + (int)(v95 - 1) + a4)) >> *(_BYTE *)(v100 + 480);
        while ( 1 )
        {
          if ( !v31 )
          {
LABEL_142:
            LOBYTE(v30) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v30, 0LL);
LABEL_143:
            LOBYTE(a2) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
            return (unsigned int)v10;
          }
          v32 = (char *)NtfsMapCompressionContext(a7, v106);
          v94 = v32;
          if ( v32 )
            v94 = &v32[*(unsigned int *)(a7 + 64)];
          v33 = v109;
          for ( i = v77; ; i = 0 )
          {
            v35 = v101;
LABEL_32:
            v36 = v99;
            if ( !i )
              break;
            v37 = v97;
            if ( v98 >= v97 || v98 + v99 != v35 )
              goto LABEL_43;
            v98 += v33;
            while ( 1 )
            {
              v35 += v33;
              v101 = v35;
              if ( v35 >= v111 )
              {
                i = 1;
                v77 = 1;
                goto LABEL_32;
              }
              v38 = NtfsLookupAllocation(a1, a3, v35, &v105, &v109);
              v39 = v105;
              if ( !v38 )
                v39 = -1LL;
              v105 = v39;
              v33 = v109;
              if ( v109 >= 0x7FFFFFFFFFFFFFFFLL - v101 )
                break;
              i = 1;
              v77 = 1;
              v40 = v39 == -1;
              v35 = v101;
              if ( !v40 )
                goto LABEL_32;
            }
            v77 = 0;
          }
          v37 = v97;
LABEL_43:
          if ( v98 >= v37 )
          {
            v42 = v95;
            v41 = v95;
            NumberOfBytes_4 = v95;
            v98 -= v37;
          }
          else
          {
            v41 = (_DWORD)v98 << *(_DWORD *)(v100 + 480);
            NumberOfBytes_4 = v41;
            v98 = 0LL;
            v42 = v95;
          }
          v99 += v37;
          v116 = v37 + v36;
          v43 = a5;
          if ( v42 - FragmentOffset <= a5 )
            v43 = v42 - FragmentOffset;
          UncompressedFragmentSize = v43;
          v107 = v43;
          v75 = 0;
          if ( !v41 )
            break;
          if ( v41 == v42 )
          {
            NtfsCopyIntoMdl(a1, v93, v43, *(_DWORD *)(a7 + 64) + v84, *(_QWORD *)(a7 + 32) + FragmentOffset + v87);
          }
          else
          {
            if ( v94 )
            {
              if ( v43 < v42 )
              {
                if ( !*(_QWORD *)(a7 + 96) )
                {
                  CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                               (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                                               CompressBufferWorkSpaceSize,
                                               CompressFragmentWorkSpaceSize);
                  if ( CompressionWorkSpaceSize < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 794310LL);
                    NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794310LL);
                  }
                  if ( CompressFragmentWorkSpaceSize[0] )
                  {
                    PoolWithTag = ExAllocatePoolWithTag(PagedPool, CompressFragmentWorkSpaceSize[0], 0x4446744Eu);
                    *(_QWORD *)(a7 + 96) = PoolWithTag;
                    if ( !PoolWithTag )
                    {
                      KeAcquireGuardedMutex(&Mutex);
                      v78 = 1;
                      *(_QWORD *)(a7 + 96) = qword_1C00874F8;
                    }
                  }
                }
                if ( (unsigned int)MmMdlPageContentsState(v93, 2LL) == 1 )
                {
                  v45 = (UCHAR *)v94 + v84;
                  v46 = UncompressedFragmentSize;
                }
                else
                {
                  v46 = UncompressedFragmentSize;
                  v12 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                  v92 = v12;
                  if ( !v12 )
                  {
                    v12 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, UncompressedFragmentSize, 0x4446744Eu);
                    v92 = v12;
                  }
                  v45 = v12;
                }
                for ( Srca = v45; ; v45 = Srca )
                {
                  v10 = RtlDecompressFragmentEx(
                          (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                          v45,
                          v46,
                          (PUCHAR)(*(_QWORD *)(a7 + 32) + v87),
                          NumberOfBytes_4,
                          FragmentOffset,
                          0x1000u,
                          FinalUncompressedSize,
                          *(PVOID *)(a7 + 96));
                  if ( !v12 )
                    goto LABEL_60;
                  if ( v10 >= 0 )
                    break;
                  v47 = v75;
                  if ( v75 )
                    break;
LABEL_61:
                  if ( v10 >= 0 )
                    goto LABEL_62;
                  v10 = 0;
                  if ( v47 )
                    goto LABEL_136;
                  v46 = UncompressedFragmentSize;
                  memset(Srca, 223, UncompressedFragmentSize);
                  v75 = 1;
                }
                v51 = UncompressedFragmentSize;
                if ( v10 >= 0 )
                  v51 = FinalUncompressedSize[0];
                memmove((char *)v94 + v84, Srca, v51);
LABEL_60:
                v47 = v75;
                goto LABEL_61;
              }
              if ( (unsigned int)MmMdlPageContentsState(v93, 2LL) == 1 )
              {
                v48 = (UCHAR *)v94 + v84;
                v49 = UncompressedFragmentSize;
              }
              else
              {
                v49 = UncompressedFragmentSize;
                v12 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                v92 = v12;
                if ( !v12 )
                {
                  v12 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, UncompressedFragmentSize, 0x4446744Eu);
                  v92 = v12;
                }
                v48 = v12;
              }
              Srcb = v48;
              while ( 2 )
              {
                v10 = RtlDecompressBufferEx2(
                        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                        v48,
                        v49,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v87),
                        NumberOfBytes_4,
                        0x1000u,
                        FinalUncompressedSize,
                        0LL);
                if ( v12 )
                {
                  if ( v10 >= 0 || (v50 = v75) != 0 )
                  {
                    v52 = UncompressedFragmentSize;
                    if ( v10 >= 0 )
                      v52 = FinalUncompressedSize[0];
                    memmove((char *)v94 + v84, Srcb, v52);
                    goto LABEL_67;
                  }
                }
                else
                {
LABEL_67:
                  v50 = v75;
                }
                if ( v10 >= 0 )
                {
LABEL_62:
                  memset(
                    (char *)v94 + v84 + FinalUncompressedSize[0],
                    0,
                    UncompressedFragmentSize - FinalUncompressedSize[0]);
                  goto LABEL_136;
                }
                v10 = 0;
                if ( v50 )
                  goto LABEL_136;
                v49 = UncompressedFragmentSize;
                memset(Srcb, 219, UncompressedFragmentSize);
                v75 = 1;
                v48 = Srcb;
                continue;
              }
            }
            NumberOfBytes = v43;
            *(_QWORD *)FinalUncompressedSize = 0LL;
            v120 = 0LL;
            v121 = 64;
            v122 = 0LL;
            v123 = 0x2000LL;
            if ( !*(_QWORD *)(a7 + 96) )
            {
              v55 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v113, &v102);
              v10 = v55;
              v80 = v55;
              if ( v55 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v55, 794137LL);
                NtfsRaiseStatusInternal(a1, v80, 0, 0, 794137LL);
              }
              if ( v102 )
              {
                v56 = ExAllocatePoolWithTag(PagedPool, v102, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v56;
                if ( !v56 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v78 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C00874F8;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v93, 2LL) != 1 )
            {
              v57 = 4096;
              if ( NumberOfBytes < 0x1000 )
                v57 = NumberOfBytes;
              v12 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v57, 0x4446744Eu);
              v92 = v12;
              if ( !v12 )
              {
                v58 = 4096;
                if ( NumberOfBytes < 0x1000 )
                  v58 = NumberOfBytes;
                v12 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v58, 0x4446744Eu);
                v92 = v12;
              }
            }
            v30 = *(_QWORD *)FinalUncompressedSize;
            for ( j = NumberOfBytes; j; NumberOfBytes = j )
            {
              v60 = 4096;
              if ( j < 0x1000 )
                v60 = j;
              v61 = (void *)NtfsReservedMapBuffer(
                              v100 + 5064,
                              v93,
                              &v120,
                              UncompressedFragmentSize + v84 + *(_DWORD *)(a7 + 64) - j,
                              v60);
              v94 = v61;
              v62 = 4096;
              if ( NumberOfBytes < 0x1000 )
                v62 = NumberOfBytes;
              v63 = v12;
              if ( !v12 )
                v63 = (UCHAR *)v61;
              v64 = RtlDecompressFragmentEx(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v63,
                      v62,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v87),
                      NumberOfBytes_4,
                      UncompressedFragmentSize + FragmentOffset - NumberOfBytes,
                      0x1000u,
                      &v103,
                      *(PVOID *)(a7 + 96));
              v10 = v64;
              if ( v12 && v64 >= 0 )
                memmove(v94, v12, v103);
              NtfsReservedUnmapBuffer(v100 + 5064, &v120);
              if ( v10 >= 0 )
              {
                v66 = v103;
                v67 = NumberOfBytes;
              }
              else
              {
                v10 = 0;
                v65 = 4096LL;
                if ( NumberOfBytes < 0x1000 )
                  v65 = NumberOfBytes;
                LOBYTE(CompressedBufferSize) = -33;
                NtfsFillMdl(
                  a1,
                  v93,
                  v65,
                  UncompressedFragmentSize + v84 + *(_DWORD *)(a7 + 64) - NumberOfBytes,
                  CompressedBufferSize);
                v66 = 4096LL;
                v67 = NumberOfBytes;
                if ( NumberOfBytes < 0x1000 )
                  v66 = NumberOfBytes;
              }
              v30 = v66 + *(_QWORD *)FinalUncompressedSize;
              *(_QWORD *)FinalUncompressedSize += v66;
              v68 = v67;
              if ( v67 > 0x1000 )
                v68 = 4096;
              j = v67 - v68;
            }
            if ( v10 >= 0 )
            {
              v54 = UncompressedFragmentSize - (unsigned int)v30;
              if ( UncompressedFragmentSize != (_DWORD)v30 )
              {
                v53 = v84 + (_DWORD)v30 + *(_DWORD *)(a7 + 64);
                goto LABEL_86;
              }
            }
          }
LABEL_136:
          if ( v12 )
          {
            ExFreePoolWithTag(v12, 0);
            v12 = 0LL;
            v92 = 0LL;
          }
          if ( v78 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v78 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          if ( v10 < 0 )
            goto LABEL_142;
          FragmentOffset = 0;
          v84 += UncompressedFragmentSize;
          v87 += NumberOfBytes_4;
          v31 = a5 - UncompressedFragmentSize;
          a5 -= UncompressedFragmentSize;
        }
        v53 = *(_DWORD *)(a7 + 64) + v84;
        v54 = v43;
LABEL_86:
        LOBYTE(CompressedBufferSize) = 0;
        NtfsFillMdl(a1, v93, v54, v53, CompressedBufferSize);
        goto LABEL_136;
      }
    }
    v29 = 0LL;
    v98 = 0LL;
    goto LABEL_26;
  }
  return 0LL;
}
