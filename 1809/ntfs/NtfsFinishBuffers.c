/*
 * XREFs of NtfsFinishBuffers @ 0x1C0003EA0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFillMdl @ 0x1C0001AF0 (NtfsFillMdl.c)
 *     NtfsMapCompressionContext @ 0x1C0003A74 (NtfsMapCompressionContext.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0004D88 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCopyIntoMdl @ 0x1C00420F0 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0042318 (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C0043CE0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0043D6C (NtfsReservedUnmapBuffer.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00B4134 (NtfsCommitDelayedAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        ULONG a5,
        int a6,
        __int64 a7)
{
  NTSTATUS v9; // edi
  __int64 v10; // r10
  UCHAR *PoolWithTag; // r12
  __int64 v12; // r9
  _QWORD *v13; // r12
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  ULONG v21; // r8d
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // r15
  __int64 v25; // r15
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  ULONG v30; // r8d
  char *v31; // rcx
  __int64 v32; // r8
  char i; // al
  __int64 v34; // rcx
  __int64 v35; // r9
  unsigned int v36; // r10d
  char v37; // al
  __int64 v38; // rcx
  bool v39; // zf
  ULONG v40; // r8d
  ULONG v41; // ecx
  ULONG v42; // edx
  PVOID v43; // rax
  UCHAR *v44; // rdx
  ULONG v45; // edi
  UCHAR *v46; // rax
  ULONG v47; // edi
  size_t v48; // r8
  size_t v49; // r8
  unsigned int v50; // r9d
  __int64 v51; // r8
  NTSTATUS v52; // eax
  PVOID v53; // rax
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int j; // ecx
  int v57; // eax
  void *v58; // rcx
  ULONG v59; // r8d
  UCHAR *v60; // r10
  NTSTATUS v61; // eax
  __int64 v62; // r8
  __int64 v63; // rax
  unsigned int v64; // ecx
  int v65; // eax
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r9
  __int64 v69; // r8
  int v70; // eax
  int v71; // eax
  char v72; // [rsp+50h] [rbp-198h]
  char v73; // [rsp+50h] [rbp-198h]
  char v74; // [rsp+51h] [rbp-197h]
  char v75; // [rsp+52h] [rbp-196h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-194h]
  int v77; // [rsp+54h] [rbp-194h]
  unsigned __int32 v78; // [rsp+54h] [rbp-194h]
  int v79; // [rsp+54h] [rbp-194h]
  int v80; // [rsp+54h] [rbp-194h]
  ULONG UncompressedFragmentSize; // [rsp+58h] [rbp-190h]
  unsigned int v82; // [rsp+5Ch] [rbp-18Ch]
  unsigned int NumberOfBytes; // [rsp+60h] [rbp-188h]
  UCHAR *v84; // [rsp+68h] [rbp-180h]
  ULONG CompressedBufferSize; // [rsp+70h] [rbp-178h]
  unsigned int v86; // [rsp+74h] [rbp-174h]
  void *Src; // [rsp+78h] [rbp-170h]
  UCHAR *Srca; // [rsp+78h] [rbp-170h]
  UCHAR *Srcb; // [rsp+78h] [rbp-170h]
  ULONG FinalUncompressedSize[2]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v91; // [rsp+88h] [rbp-160h]
  void *v92; // [rsp+90h] [rbp-158h]
  ULONG v93; // [rsp+98h] [rbp-150h]
  ULONG FragmentOffset; // [rsp+9Ch] [rbp-14Ch]
  unsigned int v95; // [rsp+A0h] [rbp-148h]
  __int64 v96; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v97; // [rsp+B0h] [rbp-138h]
  __int64 v98; // [rsp+B8h] [rbp-130h]
  __int64 v99; // [rsp+C0h] [rbp-128h]
  ULONG v100; // [rsp+C8h] [rbp-120h] BYREF
  ULONG v101; // [rsp+CCh] [rbp-11Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize[4]; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v103; // [rsp+E0h] [rbp-108h] BYREF
  __int64 v104; // [rsp+E8h] [rbp-100h]
  ULONG v105; // [rsp+F0h] [rbp-F8h]
  ULONG v106; // [rsp+F4h] [rbp-F4h]
  __int64 v107; // [rsp+F8h] [rbp-F0h] BYREF
  __int64 v108; // [rsp+100h] [rbp-E8h]
  __int64 v109; // [rsp+108h] [rbp-E0h]
  __int64 v110; // [rsp+110h] [rbp-D8h]
  ULONG v111; // [rsp+118h] [rbp-D0h] BYREF
  ULONG CompressBufferWorkSpaceSize[4]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v113; // [rsp+130h] [rbp-B8h]
  __int64 v114; // [rsp+138h] [rbp-B0h]
  __int64 v115; // [rsp+140h] [rbp-A8h]
  __int64 v116; // [rsp+148h] [rbp-A0h]
  __int64 v117; // [rsp+150h] [rbp-98h]
  __int64 v118; // [rsp+160h] [rbp-88h] BYREF
  int v119; // [rsp+168h] [rbp-80h]
  __int64 v120; // [rsp+180h] [rbp-68h]
  __int64 v121; // [rsp+188h] [rbp-60h]

  Src = (void *)a4;
  v104 = a2;
  v115 = a1;
  v116 = a2;
  v117 = a3;
  v110 = a7;
  v9 = 0;
  v10 = *(_QWORD *)(a3 + 176);
  v98 = v10;
  v113 = v10;
  v75 = 0;
  PoolWithTag = 0LL;
  v84 = 0LL;
  if ( *(_BYTE *)(a1 + 24) != 3 )
  {
    if ( *(_BYTE *)(a7 + 105) )
    {
      v66 = *(_QWORD *)(a1 + 152);
      if ( v66 )
      {
        if ( *(_QWORD *)(v66 + 80) == a3 )
        {
          v67 = a4 & -*(_DWORD *)(a3 + 436);
          v68 = a5 + a4;
          v69 = -*(_DWORD *)(a3 + 436) & (unsigned __int64)v68;
          if ( v68 < *(_QWORD *)(a7 + 24) )
          {
            if ( v69 > v67 )
            {
              v71 = NtfsCommitDelayedAllocation(a1, v67 >> *(_BYTE *)(v10 + 480), (v69 >> *(_BYTE *)(v10 + 480)) - 1);
              v9 = v71;
              v80 = v71;
              if ( v71 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v71, 794746LL);
                NtfsRaiseStatusInternal(a1, v80, 0, 0, 794746LL);
              }
            }
          }
          else
          {
            v70 = NtfsCommitDelayedAllocation(a1, v67 >> *(_BYTE *)(v10 + 480), (v68 >> *(_BYTE *)(v10 + 480)) - 1);
            v9 = v70;
            v79 = v70;
            if ( v70 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v70, 794725LL);
              NtfsRaiseStatusInternal(a1, v79, 0, 0, 794725LL);
            }
          }
        }
      }
    }
    if ( v104 == *(_QWORD *)(a1 + 72) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 106) )
      {
        v72 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v13 = (_QWORD *)(a1 + 112);
        while ( 1 )
        {
          v14 = (_QWORD *)*v13;
          if ( (_QWORD *)*v13 == v13 )
            break;
          v17 = *(_QWORD **)(a3 + 168);
          if ( v14 - 10 == v17 )
          {
            v18 = v17 + 10;
            v19 = *v18;
            v20 = (_QWORD *)v18[1];
            if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v20 != v18 )
              goto LABEL_175;
            *v20 = v19;
            *(_QWORD *)(v19 + 8) = v20;
            v72 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, v14 - 10, 0LL);
          }
        }
        if ( v72 )
        {
          v15 = (_QWORD *)(*(_QWORD *)(a3 + 168) + 80LL);
          if ( (_QWORD *)v14[1] != v13 )
LABEL_175:
            __fastfail(3u);
          *v15 = v14;
          v15[1] = v13;
          v14[1] = v15;
          *v13 = v15;
          LOBYTE(v12) = 1;
          NtfsDeallocateCompressionBuffer(a1, v104, a7, v12);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0LL);
          *(_BYTE *)(a7 + 106) = 0;
        }
      }
      *(_BYTE *)(a7 + 108) = 0;
    }
    return (unsigned int)v9;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C00903D0 )
  {
    NtfsDecryptBuffers(a1, a2, a3, a4, a6, a7);
    a4 = (signed __int64)Src;
    v10 = v98;
    a2 = v104;
  }
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
LABEL_148:
      LOBYTE(a2) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
      return (unsigned int)v9;
    }
    v21 = *(_DWORD *)(a3 + 436);
    v93 = v21;
    v106 = v21;
    v22 = *(unsigned int *)(v10 + 472);
    v23 = *(_DWORD *)(v10 + 480);
    v95 = ((unsigned int)v22 + v21) >> v23;
    v86 = 0;
    v82 = 0;
    v24 = *(_QWORD *)(a7 + 48);
    v91 = v24;
    if ( v24 )
    {
      v108 = v24;
    }
    else
    {
      v91 = *(_QWORD *)(a2 + 8);
      v108 = v91;
    }
    FragmentOffset = a4 & (v21 - 1);
    v25 = (a4 + v22 - FragmentOffset) >> v23;
    v97 = v25;
    v26 = NtfsLookupAllocation(a1, a3, v25, &v103, &v96);
    v27 = v103;
    if ( !v26 )
      v27 = -1LL;
    v103 = v27;
    v28 = v96;
    if ( v96 >= 0x7FFFFFFFFFFFFFFFLL - v25 )
    {
      v73 = 0;
    }
    else
    {
      v73 = 1;
      if ( v27 != -1 )
      {
LABEL_26:
        v99 = v28 + v97;
        v107 = 0LL;
        v29 = v93;
        v30 = a5;
        v109 = (__int64)(-v93 & ((unsigned __int64)Src + v93 - 1 + a5)) >> *(_BYTE *)(v98 + 480);
        while ( 1 )
        {
          if ( !v30 )
          {
LABEL_147:
            LOBYTE(v29) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v29, 0LL);
            goto LABEL_148;
          }
          v31 = (char *)NtfsMapCompressionContext(a7, v104);
          v92 = v31;
          if ( v31 )
            v92 = &v31[*(unsigned int *)(a7 + 64)];
          v32 = v107;
          for ( i = v73; ; i = 0 )
          {
            v34 = v99;
LABEL_32:
            v35 = v97;
            if ( !i )
              break;
            v36 = v95;
            if ( v96 >= v95 || v96 + v97 != v34 )
              goto LABEL_43;
            v96 += v32;
            while ( 1 )
            {
              v34 += v32;
              v99 = v34;
              if ( v34 >= v109 )
              {
                i = 1;
                v73 = 1;
                goto LABEL_32;
              }
              v37 = NtfsLookupAllocation(a1, a3, v34, &v103, &v107);
              v38 = v103;
              if ( !v37 )
                v38 = -1LL;
              v103 = v38;
              v32 = v107;
              if ( v107 >= 0x7FFFFFFFFFFFFFFFLL - v99 )
                break;
              i = 1;
              v73 = 1;
              v39 = v38 == -1;
              v34 = v99;
              if ( !v39 )
                goto LABEL_32;
            }
            v73 = 0;
          }
          v36 = v95;
LABEL_43:
          if ( v96 >= v36 )
          {
            v41 = v93;
            v40 = v93;
            CompressedBufferSize = v93;
            v96 -= v36;
          }
          else
          {
            v40 = (_DWORD)v96 << *(_DWORD *)(v98 + 480);
            CompressedBufferSize = v40;
            v96 = 0LL;
            v41 = v93;
          }
          v97 += v36;
          v114 = v36 + v35;
          v42 = a5;
          if ( v41 - FragmentOffset <= a5 )
            v42 = v41 - FragmentOffset;
          UncompressedFragmentSize = v42;
          v105 = v42;
          v74 = 0;
          if ( !v40 )
            break;
          if ( v40 == v41 )
          {
            NtfsCopyIntoMdl(a1, v91, v42, *(_DWORD *)(a7 + 64) + v82, *(_QWORD *)(a7 + 32) + FragmentOffset + v86);
          }
          else if ( v92 )
          {
            if ( v42 >= v41 )
            {
              if ( (unsigned int)MmMdlPageContentsState(v91, 2LL) == 1 )
              {
                v46 = (UCHAR *)v92 + v82;
                v47 = UncompressedFragmentSize;
              }
              else
              {
                v47 = UncompressedFragmentSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                v84 = PoolWithTag;
                if ( !PoolWithTag )
                {
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, UncompressedFragmentSize, 0x4446744Eu);
                  v84 = PoolWithTag;
                }
                v46 = PoolWithTag;
              }
              for ( Srcb = v46; ; v46 = Srcb )
              {
                v9 = RtlDecompressBufferEx2(
                       (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                       v46,
                       v47,
                       (PUCHAR)(*(_QWORD *)(a7 + 32) + v86),
                       CompressedBufferSize,
                       0x1000u,
                       FinalUncompressedSize,
                       0LL);
                if ( PoolWithTag && (v9 >= 0 || v74) )
                {
                  v49 = UncompressedFragmentSize;
                  if ( v9 >= 0 )
                    v49 = FinalUncompressedSize[0];
                  memmove((char *)v92 + v82, Srcb, v49);
                }
                if ( v9 >= 0 )
                  break;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 794585LL);
                v9 = 0;
                if ( v74 )
                {
LABEL_140:
                  PoolWithTag = v84;
                  goto LABEL_141;
                }
                v47 = UncompressedFragmentSize;
                memset(Srcb, 219, UncompressedFragmentSize);
                v74 = 1;
                PoolWithTag = v84;
              }
            }
            else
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
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 794341LL);
                  NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794341LL);
                }
                if ( CompressFragmentWorkSpaceSize[0] )
                {
                  v43 = ExAllocatePoolWithTag(PagedPool, CompressFragmentWorkSpaceSize[0], 0x4446744Eu);
                  *(_QWORD *)(a7 + 96) = v43;
                  if ( !v43 )
                  {
                    KeAcquireGuardedMutex(&Mutex);
                    v75 = 1;
                    *(_QWORD *)(a7 + 96) = qword_1C0090640;
                  }
                }
              }
              if ( (unsigned int)MmMdlPageContentsState(v91, 2LL) == 1 )
              {
                v44 = (UCHAR *)v92 + v82;
                v45 = UncompressedFragmentSize;
              }
              else
              {
                v45 = UncompressedFragmentSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                v84 = PoolWithTag;
                if ( !PoolWithTag )
                {
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, UncompressedFragmentSize, 0x4446744Eu);
                  v84 = PoolWithTag;
                }
                v44 = PoolWithTag;
              }
              for ( Srca = v44; ; v44 = Srca )
              {
                v9 = RtlDecompressFragmentEx(
                       (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                       v44,
                       v45,
                       (PUCHAR)(*(_QWORD *)(a7 + 32) + v86),
                       CompressedBufferSize,
                       FragmentOffset,
                       0x1000u,
                       FinalUncompressedSize,
                       *(PVOID *)(a7 + 96));
                if ( PoolWithTag && (v9 >= 0 || v74) )
                {
                  v48 = UncompressedFragmentSize;
                  if ( v9 >= 0 )
                    v48 = FinalUncompressedSize[0];
                  memmove((char *)v92 + v82, Srca, v48);
                }
                if ( v9 >= 0 )
                  break;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 794448LL);
                v9 = 0;
                if ( v74 )
                  goto LABEL_140;
                v45 = UncompressedFragmentSize;
                memset(Srca, 223, UncompressedFragmentSize);
                v74 = 1;
                PoolWithTag = v84;
              }
            }
            memset((char *)v92 + v82 + FinalUncompressedSize[0], 0, UncompressedFragmentSize - FinalUncompressedSize[0]);
          }
          else
          {
            NumberOfBytes = v42;
            *(_QWORD *)FinalUncompressedSize = 0LL;
            v118 = 0LL;
            v119 = 64;
            v120 = 0LL;
            v121 = 0x2000LL;
            if ( !*(_QWORD *)(a7 + 96) )
            {
              v52 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v111, &v100);
              v9 = v52;
              v77 = v52;
              if ( v52 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v52, 794166LL);
                NtfsRaiseStatusInternal(a1, v77, 0, 0, 794166LL);
              }
              if ( v100 )
              {
                v53 = ExAllocatePoolWithTag(PagedPool, v100, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v53;
                if ( !v53 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v75 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C0090640;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v91, 2LL) != 1 )
            {
              v54 = 4096;
              if ( NumberOfBytes < 0x1000 )
                v54 = NumberOfBytes;
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v54, 0x4446744Eu);
              v84 = PoolWithTag;
              if ( !PoolWithTag )
              {
                v55 = 4096;
                if ( NumberOfBytes < 0x1000 )
                  v55 = NumberOfBytes;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v55, 0x4446744Eu);
                v84 = PoolWithTag;
              }
            }
            v29 = *(_QWORD *)FinalUncompressedSize;
            for ( j = NumberOfBytes; j; NumberOfBytes = j )
            {
              v57 = 4096;
              if ( j < 0x1000 )
                v57 = j;
              v58 = (void *)NtfsReservedMapBuffer(
                              v98 + 5344,
                              v91,
                              &v118,
                              v82 + UncompressedFragmentSize + *(_DWORD *)(a7 + 64) - j,
                              v57);
              v92 = v58;
              v59 = 4096;
              if ( NumberOfBytes < 0x1000 )
                v59 = NumberOfBytes;
              v60 = PoolWithTag;
              if ( !PoolWithTag )
                v60 = (UCHAR *)v58;
              v61 = RtlDecompressFragmentEx(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v60,
                      v59,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v86),
                      CompressedBufferSize,
                      FragmentOffset + UncompressedFragmentSize - NumberOfBytes,
                      0x1000u,
                      &v101,
                      *(PVOID *)(a7 + 96));
              v9 = v61;
              v78 = v61;
              if ( PoolWithTag && v61 >= 0 )
                memmove(v92, PoolWithTag, v101);
              NtfsReservedUnmapBuffer(v98 + 5344, &v118);
              if ( v9 >= 0 )
              {
                v29 = v101 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize = v29;
                v64 = NumberOfBytes;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, v78, 794262LL);
                v9 = 0;
                v62 = 4096LL;
                if ( NumberOfBytes < 0x1000 )
                  v62 = NumberOfBytes;
                NtfsFillMdl(a1, v91, v62, v82 + UncompressedFragmentSize + *(_DWORD *)(a7 + 64) - NumberOfBytes, 0xDFu);
                v63 = 4096LL;
                v64 = NumberOfBytes;
                if ( NumberOfBytes < 0x1000 )
                  v63 = NumberOfBytes;
                v29 = v63 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize += v63;
                PoolWithTag = v84;
              }
              v65 = v64;
              if ( v64 > 0x1000 )
                v65 = 4096;
              j = v64 - v65;
            }
            if ( v9 >= 0 )
            {
              v51 = UncompressedFragmentSize - (unsigned int)v29;
              if ( UncompressedFragmentSize != (_DWORD)v29 )
              {
                v50 = v82 + v29 + *(_DWORD *)(a7 + 64);
                goto LABEL_86;
              }
            }
          }
LABEL_141:
          if ( PoolWithTag )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = 0LL;
            v84 = 0LL;
          }
          if ( v75 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v75 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          if ( v9 < 0 )
            goto LABEL_147;
          FragmentOffset = 0;
          v82 += UncompressedFragmentSize;
          v86 += CompressedBufferSize;
          v30 = a5 - UncompressedFragmentSize;
          a5 -= UncompressedFragmentSize;
        }
        v50 = *(_DWORD *)(a7 + 64) + v82;
        v51 = v42;
LABEL_86:
        NtfsFillMdl(a1, v91, v51, v50, 0);
        goto LABEL_141;
      }
    }
    v28 = 0LL;
    v96 = 0LL;
    goto LABEL_26;
  }
  return 0LL;
}
