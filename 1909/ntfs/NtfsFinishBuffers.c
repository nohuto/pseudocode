/*
 * XREFs of NtfsFinishBuffers @ 0x1C0014DD4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0015CD8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsMapCompressionContext @ 0x1C0015E94 (NtfsMapCompressionContext.c)
 *     NtfsFillMdl @ 0x1C0015F94 (NtfsFillMdl.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCopyIntoMdl @ 0x1C0043A74 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0043C9C (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C00457F8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0045884 (NtfsReservedUnmapBuffer.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00AEE44 (NtfsCommitDelayedAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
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
  ULONG v21; // edx
  __int64 v22; // rax
  __int64 v23; // r15
  LONGLONG v24; // r15
  char v25; // al
  LONGLONG v26; // rdx
  LONGLONG v27; // rcx
  __int64 v28; // rdx
  ULONG v29; // r8d
  char *v30; // rcx
  LONGLONG v31; // r8
  char i; // al
  LONGLONG v33; // rcx
  LONGLONG v34; // r9
  unsigned int v35; // r10d
  char v36; // al
  LONGLONG v37; // rcx
  bool v38; // zf
  ULONG v39; // r8d
  ULONG v40; // edx
  PVOID v41; // rax
  UCHAR *v42; // rdx
  ULONG v43; // edi
  UCHAR *v44; // rax
  ULONG v45; // edi
  size_t v46; // r8
  size_t v47; // r8
  __int64 v48; // r9
  __int64 v49; // r8
  NTSTATUS v50; // eax
  PVOID v51; // rax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int j; // ecx
  int v55; // eax
  void *v56; // rcx
  ULONG v57; // r8d
  UCHAR *v58; // r10
  NTSTATUS v59; // eax
  __int64 v60; // r8
  __int64 v61; // rax
  unsigned int v62; // ecx
  int v63; // eax
  __int64 v64; // rax
  signed __int64 v65; // r9
  __int64 v66; // r8
  int CompressedBufferSize; // [rsp+20h] [rbp-1C8h]
  char v68; // [rsp+50h] [rbp-198h]
  char v69; // [rsp+50h] [rbp-198h]
  char v70; // [rsp+51h] [rbp-197h]
  char v71; // [rsp+52h] [rbp-196h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-194h]
  NTSTATUS v73; // [rsp+54h] [rbp-194h]
  unsigned __int32 v74; // [rsp+54h] [rbp-194h]
  ULONG UncompressedFragmentSize; // [rsp+58h] [rbp-190h]
  unsigned int v76; // [rsp+5Ch] [rbp-18Ch]
  unsigned int NumberOfBytes; // [rsp+60h] [rbp-188h]
  UCHAR *v78; // [rsp+68h] [rbp-180h]
  ULONG v79; // [rsp+70h] [rbp-178h]
  unsigned int v80; // [rsp+74h] [rbp-174h]
  void *Src; // [rsp+78h] [rbp-170h]
  UCHAR *Srca; // [rsp+78h] [rbp-170h]
  UCHAR *Srcb; // [rsp+78h] [rbp-170h]
  ULONG FinalUncompressedSize[2]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v85; // [rsp+88h] [rbp-160h]
  void *v86; // [rsp+90h] [rbp-158h]
  ULONG v87; // [rsp+98h] [rbp-150h]
  ULONG FragmentOffset; // [rsp+9Ch] [rbp-14Ch]
  unsigned int v89; // [rsp+A0h] [rbp-148h]
  LONGLONG v90; // [rsp+A8h] [rbp-140h] BYREF
  LONGLONG v91; // [rsp+B0h] [rbp-138h]
  __int64 v92; // [rsp+B8h] [rbp-130h]
  LONGLONG v93; // [rsp+C0h] [rbp-128h]
  ULONG v94; // [rsp+C8h] [rbp-120h] BYREF
  ULONG v95; // [rsp+CCh] [rbp-11Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize[4]; // [rsp+D0h] [rbp-118h] BYREF
  LONGLONG v97; // [rsp+E0h] [rbp-108h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-100h]
  ULONG v99; // [rsp+F0h] [rbp-F8h]
  ULONG v100; // [rsp+F4h] [rbp-F4h]
  LONGLONG v101; // [rsp+F8h] [rbp-F0h] BYREF
  __int64 v102; // [rsp+100h] [rbp-E8h]
  LONGLONG v103; // [rsp+108h] [rbp-E0h]
  __int64 v104; // [rsp+110h] [rbp-D8h]
  ULONG v105; // [rsp+118h] [rbp-D0h] BYREF
  ULONG CompressBufferWorkSpaceSize[4]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v107; // [rsp+130h] [rbp-B8h]
  LONGLONG v108; // [rsp+138h] [rbp-B0h]
  __int64 v109; // [rsp+140h] [rbp-A8h]
  __int64 v110; // [rsp+148h] [rbp-A0h]
  __int64 v111; // [rsp+150h] [rbp-98h]
  _QWORD v112[8]; // [rsp+160h] [rbp-88h] BYREF

  Src = (void *)a4;
  v98 = a2;
  v109 = a1;
  v110 = a2;
  v111 = a3;
  v104 = a7;
  v9 = 0;
  v10 = *(_QWORD *)(a3 + 176);
  v92 = v10;
  v107 = v10;
  v71 = 0;
  PoolWithTag = 0LL;
  v78 = 0LL;
  if ( *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( *(_BYTE *)(a7 + 105) )
    {
      v64 = *(_QWORD *)(a1 + 184);
      if ( v64 )
      {
        if ( *(_QWORD *)(v64 + 80) == a3 )
        {
          a2 = a4 & -*(_DWORD *)(a3 + 436);
          v65 = a5 + a4;
          v66 = -*(_DWORD *)(a3 + 436) & (unsigned __int64)v65;
          if ( v65 < *(_QWORD *)(a7 + 24) )
          {
            if ( v66 > a2 )
            {
              v9 = NtfsCommitDelayedAllocation(a1, a2 >> *(_BYTE *)(v10 + 488));
              if ( v9 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v9, 794722LL);
                NtfsRaiseStatusInternal(a1, v9, 0, 0, 794722LL);
                __debugbreak();
              }
            }
          }
          else
          {
            v9 = NtfsCommitDelayedAllocation(a1, a2 >> *(_BYTE *)(v10 + 488));
            if ( v9 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v9, 794701LL);
              NtfsRaiseStatusInternal(a1, v9, 0, 0, 794701LL);
              __debugbreak();
            }
          }
        }
      }
    }
    if ( v98 == *(_QWORD *)(a1 + 104) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 106) )
      {
        v68 = 0;
        NtfsCheckpointCurrentTransaction(a1, a2);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v13 = (_QWORD *)(a1 + 144);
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
              __fastfail(3u);
            *v20 = v19;
            *(_QWORD *)(v19 + 8) = v20;
            v68 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, v14 - 10, 0LL);
          }
        }
        if ( v68 )
        {
          v15 = (_QWORD *)(*(_QWORD *)(a3 + 168) + 80LL);
          if ( (_QWORD *)v14[1] != v13 )
            __fastfail(3u);
          *v15 = v14;
          v15[1] = v13;
          v14[1] = v15;
          *v13 = v15;
          LOBYTE(v12) = 1;
          NtfsDeallocateCompressionBuffer(a1, v98, a7, v12);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0LL);
          *(_BYTE *)(a7 + 106) = 0;
        }
      }
      *(_BYTE *)(a7 + 108) = 0;
    }
    return (unsigned int)v9;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C008F2D0 )
  {
    NtfsDecryptBuffers(a1, a2, a3, a4, a6, a7);
    a4 = (signed __int64)Src;
    v10 = v92;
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
    v87 = v21;
    v100 = v21;
    v22 = *(unsigned int *)(v10 + 480);
    v89 = ((unsigned int)v22 + v21) >> *(_DWORD *)(v10 + 488);
    v80 = 0;
    v76 = 0;
    v23 = *(_QWORD *)(a7 + 48);
    v85 = v23;
    if ( v23 )
    {
      v102 = v23;
    }
    else
    {
      v85 = *(_QWORD *)(v98 + 8);
      v102 = v85;
    }
    FragmentOffset = a4 & (v21 - 1);
    v24 = (a4 + v22 - FragmentOffset) >> *(_BYTE *)(v10 + 488);
    v91 = v24;
    v25 = NtfsLookupAllocation(a1, a3, v24, &v97, &v90);
    v26 = v97;
    if ( !v25 )
      v26 = -1LL;
    v97 = v26;
    v27 = v90;
    if ( v90 >= 0x7FFFFFFFFFFFFFFFLL - v24 )
    {
      v69 = 0;
    }
    else
    {
      v69 = 1;
      if ( v26 != -1 )
      {
LABEL_26:
        v93 = v27 + v91;
        v101 = 0LL;
        v28 = v87;
        v29 = a5;
        v103 = (__int64)(-v87 & ((unsigned __int64)Src + v87 - 1 + a5)) >> *(_BYTE *)(v92 + 488);
        while ( 1 )
        {
          if ( !v29 )
          {
LABEL_147:
            LOBYTE(v28) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v28, 0LL);
            goto LABEL_148;
          }
          v30 = (char *)NtfsMapCompressionContext(a7, v98);
          v86 = v30;
          if ( v30 )
            v86 = &v30[*(unsigned int *)(a7 + 64)];
          v31 = v101;
          for ( i = v69; ; i = 0 )
          {
            v33 = v93;
LABEL_32:
            v34 = v91;
            if ( !i )
              break;
            v35 = v89;
            if ( v90 >= v89 || v90 + v91 != v33 )
              goto LABEL_43;
            v90 += v31;
            while ( 1 )
            {
              v33 += v31;
              v93 = v33;
              if ( v33 >= v103 )
              {
                i = 1;
                v69 = 1;
                goto LABEL_32;
              }
              v36 = NtfsLookupAllocation(a1, a3, v33, &v97, &v101);
              v37 = v97;
              if ( !v36 )
                v37 = -1LL;
              v97 = v37;
              v31 = v101;
              if ( v101 >= 0x7FFFFFFFFFFFFFFFLL - v93 )
                break;
              i = 1;
              v69 = 1;
              v38 = v37 == -1;
              v33 = v93;
              if ( !v38 )
                goto LABEL_32;
            }
            v69 = 0;
          }
          v35 = v89;
LABEL_43:
          if ( v90 >= v35 )
          {
            v39 = v87;
            v90 -= v35;
          }
          else
          {
            v39 = (_DWORD)v90 << *(_DWORD *)(v92 + 488);
            v90 = 0LL;
          }
          v79 = v39;
          v91 += v35;
          v108 = v35 + v34;
          v40 = a5;
          if ( v87 - FragmentOffset <= a5 )
            v40 = v87 - FragmentOffset;
          UncompressedFragmentSize = v40;
          v99 = v40;
          v70 = 0;
          if ( !v39 )
            break;
          if ( v39 == v87 )
          {
            NtfsCopyIntoMdl(a1, v85, v40, *(_DWORD *)(a7 + 64) + v76, *(_QWORD *)(a7 + 32) + v80 + FragmentOffset);
          }
          else
          {
            if ( v86 )
            {
              if ( v40 >= v87 )
              {
                if ( (unsigned int)MmMdlPageContentsState(v85, 2LL) == 1 )
                {
                  v44 = (UCHAR *)v86 + v76;
                  v45 = UncompressedFragmentSize;
                }
                else
                {
                  v45 = UncompressedFragmentSize;
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                  v78 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, UncompressedFragmentSize, 0x4446744Eu);
                    v78 = PoolWithTag;
                  }
                  v44 = PoolWithTag;
                }
                for ( Srcb = v44; ; v44 = Srcb )
                {
                  v9 = RtlDecompressBufferEx2(
                         (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                         v44,
                         v45,
                         (PUCHAR)(*(_QWORD *)(a7 + 32) + v80),
                         v79,
                         0x1000u,
                         FinalUncompressedSize,
                         0LL);
                  if ( PoolWithTag && (v9 >= 0 || v70) )
                  {
                    v47 = UncompressedFragmentSize;
                    if ( v9 >= 0 )
                      v47 = FinalUncompressedSize[0];
                    memmove((char *)v86 + v76, Srcb, v47);
                  }
                  if ( v9 >= 0 )
                    break;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 794561LL);
                  v9 = 0;
                  if ( v70 )
                  {
LABEL_140:
                    PoolWithTag = v78;
                    goto LABEL_141;
                  }
                  v45 = UncompressedFragmentSize;
                  memset(Srcb, 219, UncompressedFragmentSize);
                  v70 = 1;
                  PoolWithTag = v78;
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
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 794317LL);
                    NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794317LL);
                  }
                  else
                  {
                    if ( !CompressFragmentWorkSpaceSize[0] )
                      goto LABEL_55;
                    v41 = ExAllocatePoolWithTag(PagedPool, CompressFragmentWorkSpaceSize[0], 0x4446744Eu);
                    *(_QWORD *)(a7 + 96) = v41;
                    if ( v41 )
                      goto LABEL_55;
                  }
                  KeAcquireGuardedMutex(&Mutex);
                  v71 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C008F538;
                }
LABEL_55:
                if ( (unsigned int)MmMdlPageContentsState(v85, 2LL) == 1 )
                {
                  v42 = (UCHAR *)v86 + v76;
                  v43 = UncompressedFragmentSize;
                }
                else
                {
                  v43 = UncompressedFragmentSize;
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                  v78 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, UncompressedFragmentSize, 0x4446744Eu);
                    v78 = PoolWithTag;
                  }
                  v42 = PoolWithTag;
                }
                for ( Srca = v42; ; v42 = Srca )
                {
                  v9 = RtlDecompressFragmentEx(
                         (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                         v42,
                         v43,
                         (PUCHAR)(*(_QWORD *)(a7 + 32) + v80),
                         v79,
                         FragmentOffset,
                         0x1000u,
                         FinalUncompressedSize,
                         *(PVOID *)(a7 + 96));
                  if ( PoolWithTag && (v9 >= 0 || v70) )
                  {
                    v46 = UncompressedFragmentSize;
                    if ( v9 >= 0 )
                      v46 = FinalUncompressedSize[0];
                    memmove((char *)v86 + v76, Srca, v46);
                  }
                  if ( v9 >= 0 )
                    break;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 794424LL);
                  v9 = 0;
                  if ( v70 )
                    goto LABEL_140;
                  v43 = UncompressedFragmentSize;
                  memset(Srca, 223, UncompressedFragmentSize);
                  v70 = 1;
                  PoolWithTag = v78;
                }
              }
              memset(
                (char *)v86 + v76 + FinalUncompressedSize[0],
                0,
                UncompressedFragmentSize - FinalUncompressedSize[0]);
              goto LABEL_141;
            }
            memset(v112, 0, sizeof(v112));
            NumberOfBytes = UncompressedFragmentSize;
            *(_QWORD *)FinalUncompressedSize = 0LL;
            v112[0] = 0LL;
            LODWORD(v112[1]) = 64;
            v112[4] = 0LL;
            v112[5] = 0x2000LL;
            if ( !*(_QWORD *)(a7 + 96) )
            {
              v50 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v105, &v94);
              v9 = v50;
              v73 = v50;
              if ( v50 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v50, 794142LL);
                NtfsRaiseStatusInternal(a1, v73, 0, 0, 794142LL);
              }
              if ( v94 )
              {
                v51 = ExAllocatePoolWithTag(PagedPool, v94, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v51;
                if ( !v51 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v71 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C008F538;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v85, 2LL) != 1 )
            {
              v52 = 4096;
              if ( UncompressedFragmentSize < 0x1000 )
                v52 = UncompressedFragmentSize;
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v52, 0x4446744Eu);
              v78 = PoolWithTag;
              if ( !PoolWithTag )
              {
                v53 = 4096;
                if ( UncompressedFragmentSize < 0x1000 )
                  v53 = UncompressedFragmentSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v53, 0x4446744Eu);
                v78 = PoolWithTag;
              }
            }
            v28 = *(_QWORD *)FinalUncompressedSize;
            for ( j = UncompressedFragmentSize; j; NumberOfBytes = j )
            {
              v55 = 4096;
              if ( j < 0x1000 )
                v55 = j;
              v56 = (void *)NtfsReservedMapBuffer(
                              v92 + 5360,
                              v85,
                              v112,
                              *(_DWORD *)(a7 + 64) + v76 + UncompressedFragmentSize - j,
                              v55);
              v86 = v56;
              v57 = 4096;
              if ( NumberOfBytes < 0x1000 )
                v57 = NumberOfBytes;
              v58 = PoolWithTag;
              if ( !PoolWithTag )
                v58 = (UCHAR *)v56;
              v59 = RtlDecompressFragmentEx(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v58,
                      v57,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v80),
                      v79,
                      FragmentOffset + UncompressedFragmentSize - NumberOfBytes,
                      0x1000u,
                      &v95,
                      *(PVOID *)(a7 + 96));
              v9 = v59;
              v74 = v59;
              if ( PoolWithTag && v59 >= 0 )
                memmove(v86, PoolWithTag, v95);
              NtfsReservedUnmapBuffer(v92 + 5360, v112);
              if ( v9 >= 0 )
              {
                v28 = v95 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize = v28;
                v62 = NumberOfBytes;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, v74, 794238LL);
                v9 = 0;
                v60 = 4096LL;
                if ( NumberOfBytes < 0x1000 )
                  v60 = NumberOfBytes;
                LOBYTE(CompressedBufferSize) = -33;
                NtfsFillMdl(
                  a1,
                  v85,
                  v60,
                  *(_DWORD *)(a7 + 64) + v76 + UncompressedFragmentSize - NumberOfBytes,
                  CompressedBufferSize);
                v61 = 4096LL;
                v62 = NumberOfBytes;
                if ( NumberOfBytes < 0x1000 )
                  v61 = NumberOfBytes;
                v28 = v61 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize += v61;
                PoolWithTag = v78;
              }
              v63 = v62;
              if ( v62 > 0x1000 )
                v63 = 4096;
              j = v62 - v63;
            }
            if ( v9 >= 0 )
            {
              v49 = UncompressedFragmentSize - (unsigned int)v28;
              if ( UncompressedFragmentSize != (_DWORD)v28 )
              {
                v48 = v76 + (_DWORD)v28 + *(_DWORD *)(a7 + 64);
                goto LABEL_85;
              }
            }
          }
LABEL_141:
          if ( PoolWithTag )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = 0LL;
            v78 = 0LL;
          }
          if ( v71 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v71 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          if ( v9 < 0 )
            goto LABEL_147;
          FragmentOffset = 0;
          v76 += UncompressedFragmentSize;
          v80 += v79;
          v29 = a5 - UncompressedFragmentSize;
          a5 -= UncompressedFragmentSize;
        }
        v48 = *(_DWORD *)(a7 + 64) + v76;
        v49 = v40;
LABEL_85:
        LOBYTE(CompressedBufferSize) = 0;
        NtfsFillMdl(a1, v85, v49, v48, CompressedBufferSize);
        goto LABEL_141;
      }
    }
    v27 = 0LL;
    v90 = 0LL;
    goto LABEL_26;
  }
  return 0LL;
}
