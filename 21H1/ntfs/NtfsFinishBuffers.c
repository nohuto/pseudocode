/*
 * XREFs of NtfsFinishBuffers @ 0x1C002677C
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C0011B70 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C00233AC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsMapCompressionContext @ 0x1C00277A8 (NtfsMapCompressionContext.c)
 *     NtfsFillMdl @ 0x1C0027808 (NtfsFillMdl.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsCopyIntoMdl @ 0x1C00467BC (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0046A60 (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C00485AC (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004863C (NtfsReservedUnmapBuffer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPersistDelayedAllocation @ 0x1C013BC20 (NtfsPersistDelayedAllocation.c)
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        signed __int64 a4,
        ULONG a5,
        int a6,
        __int64 a7)
{
  _QWORD *v8; // r10
  NTSTATUS v10; // edi
  __int64 v11; // r8
  UCHAR *PoolWithTag; // r12
  __int64 v13; // rax
  char v14; // r8
  int v15; // r11d
  __int64 v16; // r10
  __int64 v17; // rdx
  __int64 v18; // rax
  ULONG v20; // edx
  __int64 v21; // rax
  __int64 v22; // rsi
  LONGLONG v23; // rsi
  char v24; // al
  LONGLONG v25; // rdx
  LONGLONG v26; // rcx
  __int64 v27; // rdx
  ULONG v28; // r8d
  char *v29; // rcx
  LONGLONG v30; // r8
  char i; // al
  LONGLONG v32; // rcx
  LONGLONG v33; // r9
  unsigned int v34; // r10d
  char v35; // al
  LONGLONG v36; // rcx
  bool v37; // zf
  ULONG v38; // r8d
  ULONG v39; // edx
  PVOID v40; // rax
  char *v41; // rdx
  ULONG v42; // edi
  char *v43; // rax
  ULONG v44; // edi
  size_t v45; // r8
  size_t v46; // r8
  __int64 v47; // r9
  __int64 v48; // r8
  NTSTATUS v49; // eax
  PVOID v50; // rax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int j; // ecx
  int v54; // eax
  void *v55; // rcx
  ULONG v56; // r8d
  UCHAR *v57; // r10
  NTSTATUS v58; // eax
  __int64 v59; // r8
  __int64 v60; // rax
  unsigned int v61; // ecx
  int v62; // eax
  _QWORD *v63; // r12
  _QWORD *v64; // rcx
  _QWORD *v65; // rax
  _QWORD *v66; // rax
  __int64 v67; // rdx
  _QWORD *v68; // rcx
  _QWORD *v69; // rax
  int CompressedBufferSize; // [rsp+20h] [rbp-1C8h]
  char v71; // [rsp+50h] [rbp-198h]
  char v72; // [rsp+50h] [rbp-198h]
  char v73; // [rsp+51h] [rbp-197h]
  char v74; // [rsp+52h] [rbp-196h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-194h]
  int v76; // [rsp+54h] [rbp-194h]
  unsigned int v77; // [rsp+54h] [rbp-194h]
  ULONG UncompressedFragmentSize; // [rsp+58h] [rbp-190h]
  unsigned int v79; // [rsp+5Ch] [rbp-18Ch]
  unsigned int NumberOfBytes; // [rsp+68h] [rbp-180h]
  UCHAR *v81; // [rsp+70h] [rbp-178h]
  ULONG v82; // [rsp+78h] [rbp-170h]
  unsigned int v83; // [rsp+7Ch] [rbp-16Ch]
  ULONG FinalUncompressedSize[2]; // [rsp+80h] [rbp-168h] BYREF
  void *Src; // [rsp+88h] [rbp-160h]
  __int64 v86; // [rsp+90h] [rbp-158h]
  void *v87; // [rsp+98h] [rbp-150h]
  ULONG v88; // [rsp+A0h] [rbp-148h]
  ULONG FragmentOffset; // [rsp+A4h] [rbp-144h]
  __int64 v90; // [rsp+A8h] [rbp-140h]
  LONGLONG v91; // [rsp+B0h] [rbp-138h] BYREF
  ULONG v92; // [rsp+B8h] [rbp-130h] BYREF
  ULONG v93; // [rsp+BCh] [rbp-12Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+C0h] [rbp-128h] BYREF
  unsigned int v95; // [rsp+C4h] [rbp-124h]
  LONGLONG v96; // [rsp+C8h] [rbp-120h]
  LONGLONG v97; // [rsp+D0h] [rbp-118h]
  _QWORD *v98; // [rsp+D8h] [rbp-110h]
  LONGLONG v99; // [rsp+E0h] [rbp-108h] BYREF
  ULONG CompressBufferWorkSpaceSize[3]; // [rsp+E8h] [rbp-100h] BYREF
  ULONG v101; // [rsp+F4h] [rbp-F4h] BYREF
  LONGLONG v102; // [rsp+F8h] [rbp-F0h] BYREF
  __int64 v103; // [rsp+100h] [rbp-E8h]
  __int64 v104; // [rsp+108h] [rbp-E0h]
  __int64 v105; // [rsp+110h] [rbp-D8h]
  __int64 v106; // [rsp+118h] [rbp-D0h]
  __int64 v107; // [rsp+120h] [rbp-C8h]
  LONGLONG v108; // [rsp+138h] [rbp-B0h]
  __int64 v109; // [rsp+140h] [rbp-A8h]
  __int64 v110; // [rsp+148h] [rbp-A0h]
  _QWORD v111[8]; // [rsp+160h] [rbp-88h] BYREF

  Src = (void *)a4;
  v8 = a2;
  v98 = a2;
  v110 = a1;
  v103 = (__int64)a2;
  v104 = a3;
  v107 = a7;
  v99 = 0LL;
  v102 = 0LL;
  *(_QWORD *)FinalUncompressedSize = 0LL;
  v91 = 0LL;
  v10 = 0;
  v11 = *(_QWORD *)(a3 + 176);
  v90 = v11;
  v109 = v11;
  v74 = 0;
  PoolWithTag = 0LL;
  v81 = 0LL;
  if ( *(_BYTE *)(a1 + 24) != 3 )
  {
    if ( !*(_BYTE *)(a7 + 105) )
      goto LABEL_15;
    v13 = *(_QWORD *)(a1 + 184);
    if ( !v13 || *(_QWORD *)(v13 + 80) != a3 )
      goto LABEL_15;
    v14 = 0;
    v15 = *(_DWORD *)(a3 + 436);
    v16 = -v15;
    v17 = a4 & v16;
    v104 = a5 + a4;
    v18 = v16 & v104;
    v103 = v16 & v104;
    if ( v104 >= *(_QWORD *)(a7 + 24) )
    {
      v10 = NtfsPersistDelayedAllocation(
              a1,
              v17 >> *(_BYTE *)(v90 + 488),
              ((v16 & (a4 + a5 + (__int64)(v15 - 1))) >> *(_BYTE *)(v90 + 488)) - 1,
              0LL);
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v10 < 0xFFFFFFED
          && v10 != -1073741802
          && (unsigned int)(v10 + 2147483643) > 1
          && v10 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 794709LL);
        }
        NtfsRaiseStatusInternal(a1, v10, 0, 0, 794709LL);
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        v14 = 0;
        if ( *(_BYTE *)(a3 + 444) )
          PoolWithTag = (UCHAR *)v104;
        goto LABEL_10;
      }
      goto LABEL_178;
    }
    if ( v18 > v17 )
    {
      v10 = NtfsPersistDelayedAllocation(a1, v17 >> *(_BYTE *)(v90 + 488), (v18 >> *(_BYTE *)(v90 + 488)) - 1, 0LL);
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v10 < 0xFFFFFFED
          && v10 != -1073741802
          && (unsigned int)(v10 + 2147483643) > 1
          && v10 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 794744LL);
        }
        NtfsRaiseStatusInternal(a1, v10, 0, 0, 794744LL);
      }
      if ( !*(_DWORD *)(a1 + 20) )
      {
LABEL_178:
        v14 = 0;
        goto LABEL_10;
      }
      v14 = 1;
      PoolWithTag = (UCHAR *)(v103 & -(__int64)(*(_BYTE *)(a3 + 444) != 0));
    }
LABEL_10:
    if ( (__int64)PoolWithTag > *(_QWORD *)(a3 + 448) )
      *(_QWORD *)(a3 + 448) = PoolWithTag;
    if ( v14 )
      NtfsCheckpointCurrentTransaction(a1);
    v8 = v98;
LABEL_15:
    if ( v8 == *(_QWORD **)(a1 + 104) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 107) )
      {
        v72 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v63 = (_QWORD *)(a1 + 144);
        while ( 1 )
        {
          v64 = (_QWORD *)*v63;
          if ( (_QWORD *)*v63 == v63 )
            break;
          v65 = *(_QWORD **)(a3 + 168);
          if ( v64 - 10 == v65 )
          {
            v66 = v65 + 10;
            v67 = *v66;
            v68 = (_QWORD *)v66[1];
            if ( *(_QWORD **)(*v66 + 8LL) != v66 || (_QWORD *)*v68 != v66 )
              goto LABEL_214;
            *v68 = v67;
            *(_QWORD *)(v67 + 8) = v68;
            v72 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, (__int64)(v64 - 10), 0);
          }
        }
        if ( v72 )
        {
          v69 = (_QWORD *)(*(_QWORD *)(a3 + 168) + 80LL);
          if ( (_QWORD *)v64[1] != v63 )
LABEL_214:
            __fastfail(3u);
          *v69 = v64;
          v69[1] = v63;
          v64[1] = v69;
          *v63 = v69;
          NtfsDeallocateCompressionBuffer(a1, v98, a7, 1);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          *(_BYTE *)(a7 + 107) = 0;
        }
      }
      *(_BYTE *)(a7 + 109) = 0;
    }
    return (unsigned int)v10;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C00963D0 )
  {
    NtfsDecryptBuffers(a1, (_DWORD)a2, a3, a4, a6, a7);
    a4 = (signed __int64)Src;
    v11 = v90;
    v8 = v98;
  }
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
LABEL_171:
      LOBYTE(a2) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
      return (unsigned int)v10;
    }
    v20 = *(_DWORD *)(a3 + 436);
    v88 = v20;
    CompressBufferWorkSpaceSize[2] = v20;
    v21 = *(unsigned int *)(v11 + 480);
    v95 = ((unsigned int)v21 + v20) >> *(_DWORD *)(v11 + 488);
    v83 = 0;
    v79 = 0;
    v22 = *(_QWORD *)(a7 + 48);
    v86 = v22;
    if ( v22 )
    {
      v106 = v22;
    }
    else
    {
      v86 = v8[1];
      v106 = v86;
    }
    FragmentOffset = a4 & (v20 - 1);
    v23 = (a4 + v21 - FragmentOffset) >> *(_BYTE *)(v11 + 488);
    v97 = v23;
    v24 = NtfsLookupAllocation(a1, a3, v23, &v99, &v91);
    v25 = v99;
    if ( !v24 )
      v25 = -1LL;
    v99 = v25;
    v26 = v91;
    if ( v91 >= 0x7FFFFFFFFFFFFFFFLL - v23 )
    {
      v71 = 0;
    }
    else
    {
      v71 = 1;
      if ( v25 != -1 )
      {
LABEL_29:
        v96 = v26 + v97;
        v27 = v88;
        v28 = a5;
        v105 = (__int64)(-v88 & ((unsigned __int64)Src + v88 - 1 + a5)) >> *(_BYTE *)(v90 + 488);
        while ( 1 )
        {
          if ( !v28 )
          {
LABEL_170:
            LOBYTE(v27) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v27, 0LL);
            goto LABEL_171;
          }
          v29 = (char *)NtfsMapCompressionContext(a7, v98);
          v87 = v29;
          if ( v29 )
            v87 = &v29[*(unsigned int *)(a7 + 64)];
          v30 = v102;
          for ( i = v71; ; i = 0 )
          {
            v32 = v96;
LABEL_35:
            v33 = v97;
            if ( !i )
              break;
            v34 = v95;
            if ( v91 >= v95 || v91 + v97 != v32 )
              goto LABEL_46;
            v91 += v30;
            while ( 1 )
            {
              v32 += v30;
              v96 = v32;
              if ( v32 >= v105 )
              {
                i = 1;
                v71 = 1;
                goto LABEL_35;
              }
              v35 = NtfsLookupAllocation(a1, a3, v32, &v99, &v102);
              v36 = v99;
              if ( !v35 )
                v36 = -1LL;
              v99 = v36;
              v30 = v102;
              if ( v102 >= 0x7FFFFFFFFFFFFFFFLL - v96 )
                break;
              i = 1;
              v71 = 1;
              v37 = v36 == -1;
              v32 = v96;
              if ( !v37 )
                goto LABEL_35;
            }
            v71 = 0;
          }
          v34 = v95;
LABEL_46:
          if ( v91 >= v34 )
          {
            v38 = v88;
            v91 -= v34;
          }
          else
          {
            v38 = (_DWORD)v91 << *(_DWORD *)(v90 + 488);
            v91 = 0LL;
          }
          v82 = v38;
          v97 += v34;
          v108 = v34 + v33;
          v39 = a5;
          if ( v88 - FragmentOffset <= a5 )
            v39 = v88 - FragmentOffset;
          UncompressedFragmentSize = v39;
          CompressBufferWorkSpaceSize[1] = v39;
          v73 = 0;
          if ( !v38 )
            break;
          if ( v38 == v88 )
          {
            NtfsCopyIntoMdl(a1, v86, v39, *(_DWORD *)(a7 + 64) + v79, *(_QWORD *)(a7 + 32) + v83 + FragmentOffset);
          }
          else if ( v87 )
          {
            if ( v39 >= v88 )
            {
              if ( (unsigned int)MmMdlPageContentsState(v86, 2LL) == 1 )
              {
                v43 = (char *)v87 + v79;
                v44 = UncompressedFragmentSize;
              }
              else
              {
                v44 = UncompressedFragmentSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                v81 = PoolWithTag;
                if ( !PoolWithTag )
                {
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                           (POOL_TYPE)(PoolType | 0x10),
                                           UncompressedFragmentSize,
                                           0x4446744Eu);
                  v81 = PoolWithTag;
                }
                v43 = (char *)PoolWithTag;
              }
              for ( Src = v43; ; v43 = (char *)Src )
              {
                v10 = RtlDecompressBufferEx2(
                        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                        (PUCHAR)v43,
                        v44,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v83),
                        v82,
                        0x1000u,
                        FinalUncompressedSize,
                        0LL);
                if ( PoolWithTag && (v10 >= 0 || v73) )
                {
                  v46 = UncompressedFragmentSize;
                  if ( v10 >= 0 )
                    v46 = FinalUncompressedSize[0];
                  memmove((char *)v87 + v79, Src, v46);
                }
                if ( v10 >= 0 )
                  break;
                if ( NtfsStatusDebugFlags )
                {
                  v27 = (unsigned int)v10;
                  if ( (unsigned int)v10 < 0xFFFFFFED
                    && v10 != -1073741802
                    && (unsigned int)(v10 + 2147483643) > 1
                    && v10 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 794565LL);
                  }
                }
                v10 = 0;
                if ( v73 )
                {
LABEL_163:
                  PoolWithTag = v81;
                  goto LABEL_164;
                }
                v44 = UncompressedFragmentSize;
                memset(Src, 219, UncompressedFragmentSize);
                v73 = 1;
                PoolWithTag = v81;
              }
            }
            else
            {
              if ( !*(_QWORD *)(a7 + 96) )
              {
                CompressBufferWorkSpaceSize[0] = 0;
                CompressFragmentWorkSpaceSize = 0;
                CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                             (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                                             CompressBufferWorkSpaceSize,
                                             &CompressFragmentWorkSpaceSize);
                if ( CompressionWorkSpaceSize < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
                    && CompressionWorkSpaceSize != -1073741802
                    && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
                    && CompressionWorkSpaceSize != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 794321LL);
                  }
                  NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794321LL);
                }
                if ( CompressFragmentWorkSpaceSize )
                {
                  v40 = ExAllocatePoolWithTag(PoolType, CompressFragmentWorkSpaceSize, 0x4446744Eu);
                  *(_QWORD *)(a7 + 96) = v40;
                  if ( !v40 )
                  {
                    KeAcquireGuardedMutex(&Mutex);
                    v74 = 1;
                    *(_QWORD *)(a7 + 96) = qword_1C0096638;
                  }
                }
              }
              if ( (unsigned int)MmMdlPageContentsState(v86, 2LL) == 1 )
              {
                v41 = (char *)v87 + v79;
                v42 = UncompressedFragmentSize;
              }
              else
              {
                v42 = UncompressedFragmentSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                v81 = PoolWithTag;
                if ( !PoolWithTag )
                {
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                           (POOL_TYPE)(PoolType | 0x10),
                                           UncompressedFragmentSize,
                                           0x4446744Eu);
                  v81 = PoolWithTag;
                }
                v41 = (char *)PoolWithTag;
              }
              for ( Src = v41; ; v41 = (char *)Src )
              {
                v10 = RtlDecompressFragmentEx(
                        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                        (PUCHAR)v41,
                        v42,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v83),
                        v82,
                        FragmentOffset,
                        0x1000u,
                        FinalUncompressedSize,
                        *(PVOID *)(a7 + 96));
                if ( PoolWithTag && (v10 >= 0 || v73) )
                {
                  v45 = UncompressedFragmentSize;
                  if ( v10 >= 0 )
                    v45 = FinalUncompressedSize[0];
                  memmove((char *)v87 + v79, Src, v45);
                }
                if ( v10 >= 0 )
                  break;
                if ( NtfsStatusDebugFlags )
                {
                  v27 = (unsigned int)v10;
                  if ( (unsigned int)v10 < 0xFFFFFFED
                    && v10 != -1073741802
                    && (unsigned int)(v10 + 2147483643) > 1
                    && v10 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 794428LL);
                  }
                }
                v10 = 0;
                if ( v73 )
                  goto LABEL_163;
                v42 = UncompressedFragmentSize;
                memset(Src, 223, UncompressedFragmentSize);
                v73 = 1;
                PoolWithTag = v81;
              }
            }
            memset((char *)v87 + v79 + FinalUncompressedSize[0], 0, UncompressedFragmentSize - FinalUncompressedSize[0]);
          }
          else
          {
            memset(v111, 0, sizeof(v111));
            NumberOfBytes = UncompressedFragmentSize;
            v93 = 0;
            *(_QWORD *)FinalUncompressedSize = 0LL;
            v111[0] = 0LL;
            LODWORD(v111[1]) = 64;
            v111[4] = 0LL;
            v111[5] = 0x2000LL;
            if ( !*(_QWORD *)(a7 + 96) )
            {
              v101 = 0;
              v92 = 0;
              v49 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v101, &v92);
              v10 = v49;
              v76 = v49;
              if ( v49 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v49 < 0xFFFFFFED
                  && v49 != -1073741802
                  && (unsigned int)(v49 + 2147483643) > 1
                  && v49 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v49, 794146LL);
                }
                NtfsRaiseStatusInternal(a1, v76, 0, 0, 794146LL);
              }
              if ( v92 )
              {
                v50 = ExAllocatePoolWithTag(PoolType, v92, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v50;
                if ( !v50 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v74 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C0096638;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v86, 2LL) != 1 )
            {
              v51 = 4096;
              if ( UncompressedFragmentSize < 0x1000 )
                v51 = UncompressedFragmentSize;
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v51, 0x4446744Eu);
              v81 = PoolWithTag;
              if ( !PoolWithTag )
              {
                v52 = 4096;
                if ( UncompressedFragmentSize < 0x1000 )
                  v52 = UncompressedFragmentSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v52, 0x4446744Eu);
                v81 = PoolWithTag;
              }
            }
            v27 = *(_QWORD *)FinalUncompressedSize;
            for ( j = UncompressedFragmentSize; j; NumberOfBytes = j )
            {
              v54 = 4096;
              if ( j < 0x1000 )
                v54 = j;
              v55 = (void *)NtfsReservedMapBuffer(
                              v90 + 5432,
                              v86,
                              v111,
                              *(_DWORD *)(a7 + 64) + v79 + UncompressedFragmentSize - j,
                              v54);
              v87 = v55;
              v56 = 4096;
              if ( NumberOfBytes < 0x1000 )
                v56 = NumberOfBytes;
              v57 = PoolWithTag;
              if ( !PoolWithTag )
                v57 = (UCHAR *)v55;
              v58 = RtlDecompressFragmentEx(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v57,
                      v56,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v83),
                      v82,
                      FragmentOffset + UncompressedFragmentSize - NumberOfBytes,
                      0x1000u,
                      &v93,
                      *(PVOID *)(a7 + 96));
              v10 = v58;
              v77 = v58;
              if ( PoolWithTag && v58 >= 0 )
                memmove(v87, PoolWithTag, v93);
              NtfsReservedUnmapBuffer(v90 + 5432, v111);
              if ( v10 >= 0 )
              {
                v27 = v93 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize = v27;
                v61 = NumberOfBytes;
              }
              else
              {
                if ( NtfsStatusDebugFlags
                  && v77 < 0xFFFFFFED
                  && v77 != -1073741802
                  && v77 + 2147483643 > 1
                  && v77 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v77, 794242LL);
                }
                v10 = 0;
                v59 = 4096LL;
                if ( NumberOfBytes < 0x1000 )
                  v59 = NumberOfBytes;
                LOBYTE(CompressedBufferSize) = -33;
                NtfsFillMdl(
                  a1,
                  v86,
                  v59,
                  *(_DWORD *)(a7 + 64) + v79 + UncompressedFragmentSize - NumberOfBytes,
                  CompressedBufferSize);
                v60 = 4096LL;
                v61 = NumberOfBytes;
                if ( NumberOfBytes < 0x1000 )
                  v60 = NumberOfBytes;
                v27 = v60 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize += v60;
                PoolWithTag = v81;
              }
              v62 = v61;
              if ( v61 > 0x1000 )
                v62 = 4096;
              j = v61 - v62;
            }
            if ( v10 >= 0 && UncompressedFragmentSize != (_DWORD)v27 )
            {
              v47 = v79 + (_DWORD)v27 + *(_DWORD *)(a7 + 64);
              v48 = UncompressedFragmentSize - (unsigned int)v27;
              goto LABEL_93;
            }
          }
LABEL_164:
          if ( PoolWithTag )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = 0LL;
            v81 = 0LL;
          }
          if ( v74 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v74 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          if ( v10 < 0 )
            goto LABEL_170;
          FragmentOffset = 0;
          v79 += UncompressedFragmentSize;
          v83 += v82;
          v28 = a5 - UncompressedFragmentSize;
          a5 -= UncompressedFragmentSize;
        }
        v47 = *(_DWORD *)(a7 + 64) + v79;
        v48 = v39;
LABEL_93:
        LOBYTE(CompressedBufferSize) = 0;
        NtfsFillMdl(a1, v86, v48, v47, CompressedBufferSize);
        goto LABEL_164;
      }
    }
    v26 = 0LL;
    v91 = 0LL;
    goto LABEL_29;
  }
  return 0LL;
}
