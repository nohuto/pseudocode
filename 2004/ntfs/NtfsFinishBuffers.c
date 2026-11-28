/*
 * XREFs of NtfsFinishBuffers @ 0x1C001023C
 * Callers:
 *     NtfsNonCachedIo @ 0x1C001CBB0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C000CE8C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsMapCompressionContext @ 0x1C0011268 (NtfsMapCompressionContext.c)
 *     NtfsFillMdl @ 0x1C00112C8 (NtfsFillMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsCopyIntoMdl @ 0x1C004605C (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0046300 (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C0047E4C (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0047EDC (NtfsReservedUnmapBuffer.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0125A9C (NtfsPersistDelayedAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFinishBuffers(__int64 a1, _QWORD *a2, char *a3, signed __int64 a4, ULONG a5, int a6, __int64 a7)
{
  _QWORD *v8; // r10
  void *v10; // rbx
  NTSTATUS v11; // edi
  __int64 v12; // r8
  UCHAR *PoolWithTag; // r12
  __int64 v14; // rax
  char v15; // r8
  int v16; // r11d
  __int64 v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  ULONG v22; // edx
  __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rsi
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  ULONG v30; // r8d
  char *v31; // rcx
  __int64 v32; // r8
  char v33; // al
  __int64 v34; // rcx
  __int64 v35; // r9
  unsigned int v36; // r10d
  char v37; // al
  __int64 v38; // rcx
  bool v39; // zf
  ULONG v40; // r8d
  ULONG v41; // edx
  PVOID v42; // rax
  char *v43; // rdx
  ULONG v44; // edi
  char *v45; // rax
  ULONG v46; // edi
  size_t v47; // r8
  size_t v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  unsigned __int32 v51; // eax
  PVOID v52; // rax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int i; // ecx
  int v56; // eax
  void *v57; // rcx
  ULONG v58; // r8d
  UCHAR *v59; // r10
  NTSTATUS v60; // eax
  __int64 v61; // r8
  __int64 v62; // rax
  unsigned int v63; // ecx
  int v64; // eax
  int v65; // eax
  _QWORD *v66; // r12
  _QWORD *v67; // rcx
  _QWORD *v68; // rax
  _QWORD *v69; // rax
  __int64 v70; // rdx
  _QWORD *v71; // rcx
  _QWORD *v72; // rax
  int CompressedBufferSize; // [rsp+20h] [rbp-1C8h]
  char v74; // [rsp+50h] [rbp-198h]
  char v75; // [rsp+50h] [rbp-198h]
  char v76; // [rsp+51h] [rbp-197h]
  char v77; // [rsp+52h] [rbp-196h]
  int v78; // [rsp+54h] [rbp-194h]
  unsigned __int32 CompressionWorkSpaceSize; // [rsp+54h] [rbp-194h]
  unsigned int v80; // [rsp+54h] [rbp-194h]
  int v81; // [rsp+54h] [rbp-194h]
  ULONG UncompressedFragmentSize; // [rsp+58h] [rbp-190h]
  unsigned int v83; // [rsp+5Ch] [rbp-18Ch]
  unsigned int NumberOfBytes; // [rsp+68h] [rbp-180h]
  UCHAR *v85; // [rsp+70h] [rbp-178h]
  ULONG v86; // [rsp+78h] [rbp-170h]
  unsigned int v87; // [rsp+7Ch] [rbp-16Ch]
  ULONG FinalUncompressedSize[2]; // [rsp+80h] [rbp-168h] BYREF
  void *Src; // [rsp+88h] [rbp-160h]
  __int64 v90; // [rsp+90h] [rbp-158h]
  void *v91; // [rsp+98h] [rbp-150h]
  ULONG v92; // [rsp+A0h] [rbp-148h]
  ULONG FragmentOffset; // [rsp+A4h] [rbp-144h]
  __int64 v94; // [rsp+A8h] [rbp-140h]
  __int64 v95; // [rsp+B0h] [rbp-138h] BYREF
  ULONG v96; // [rsp+B8h] [rbp-130h] BYREF
  ULONG v97; // [rsp+BCh] [rbp-12Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+C0h] [rbp-128h] BYREF
  unsigned int v99; // [rsp+C4h] [rbp-124h]
  __int64 v100; // [rsp+C8h] [rbp-120h]
  __int64 v101; // [rsp+D0h] [rbp-118h]
  _QWORD *v102; // [rsp+D8h] [rbp-110h]
  __int64 v103; // [rsp+E0h] [rbp-108h] BYREF
  ULONG CompressBufferWorkSpaceSize[3]; // [rsp+E8h] [rbp-100h] BYREF
  ULONG v105; // [rsp+F4h] [rbp-F4h] BYREF
  __int64 v106; // [rsp+F8h] [rbp-F0h] BYREF
  unsigned __int64 v107; // [rsp+100h] [rbp-E8h]
  signed __int64 v108; // [rsp+108h] [rbp-E0h]
  __int64 v109; // [rsp+110h] [rbp-D8h]
  __int64 v110; // [rsp+118h] [rbp-D0h]
  __int64 v111; // [rsp+120h] [rbp-C8h]
  __int64 v112; // [rsp+138h] [rbp-B0h]
  __int64 v113; // [rsp+140h] [rbp-A8h]
  __int64 v114; // [rsp+148h] [rbp-A0h]
  _QWORD v115[8]; // [rsp+160h] [rbp-88h] BYREF

  Src = (void *)a4;
  v8 = a2;
  v102 = a2;
  v114 = a1;
  v107 = (unsigned __int64)a2;
  v108 = (signed __int64)a3;
  v111 = a7;
  v10 = 0LL;
  v103 = 0LL;
  v106 = 0LL;
  *(_QWORD *)FinalUncompressedSize = 0LL;
  v95 = 0LL;
  v11 = 0;
  v12 = *((_QWORD *)a3 + 22);
  v94 = v12;
  v113 = v12;
  v77 = 0;
  PoolWithTag = 0LL;
  v85 = 0LL;
  if ( *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( !*(_BYTE *)(a7 + 105) )
      goto LABEL_15;
    v14 = *(_QWORD *)(a1 + 184);
    if ( !v14 || *(char **)(v14 + 80) != a3 )
      goto LABEL_15;
    v15 = 0;
    v16 = *((_DWORD *)a3 + 109);
    v17 = -v16;
    v18 = a4 & v17;
    v108 = a5 + a4;
    v19 = v17 & v108;
    v107 = v17 & v108;
    if ( v108 >= *(_QWORD *)(a7 + 24) )
    {
      v20 = NtfsPersistDelayedAllocation(
              a1,
              v18 >> *(_BYTE *)(v94 + 488),
              ((v17 & (a4 + a5 + (__int64)(v16 - 1))) >> *(_BYTE *)(v94 + 488)) - 1,
              0LL);
      v11 = v20;
      v78 = v20;
      if ( v20 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v20 < 0xFFFFFFED
          && v20 != -1073741802
          && (unsigned int)(v20 + 2147483643) > 1
          && v20 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v20, 794709LL);
        }
        NtfsRaiseStatusInternal(a1, v78, 0, 0, 794709LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        v15 = 0;
        if ( a3[444] )
          PoolWithTag = (UCHAR *)v108;
        goto LABEL_10;
      }
      goto LABEL_178;
    }
    if ( v19 > v18 )
    {
      v65 = NtfsPersistDelayedAllocation(a1, v18 >> *(_BYTE *)(v94 + 488), (v19 >> *(_BYTE *)(v94 + 488)) - 1, 0LL);
      v11 = v65;
      v81 = v65;
      if ( v65 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v65 < 0xFFFFFFED
          && v65 != -1073741802
          && (unsigned int)(v65 + 2147483643) > 1
          && v65 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v65, 794744LL);
        }
        NtfsRaiseStatusInternal(a1, v81, 0, 0, 794744LL);
        __debugbreak();
      }
      if ( !*(_DWORD *)(a1 + 24) )
      {
LABEL_178:
        v15 = 0;
        goto LABEL_10;
      }
      v15 = 1;
      PoolWithTag = (UCHAR *)(v107 & -(__int64)(a3[444] != 0));
    }
LABEL_10:
    if ( (__int64)PoolWithTag > *((_QWORD *)a3 + 56) )
      *((_QWORD *)a3 + 56) = PoolWithTag;
    if ( v15 )
      NtfsCheckpointCurrentTransaction(a1);
    v8 = v102;
LABEL_15:
    if ( v8 == *(_QWORD **)(a1 + 104) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 107) )
      {
        v75 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v66 = (_QWORD *)(a1 + 144);
        while ( 1 )
        {
          v67 = (_QWORD *)*v66;
          if ( (_QWORD *)*v66 == v66 )
            break;
          v68 = (_QWORD *)*((_QWORD *)a3 + 21);
          if ( v67 - 10 == v68 )
          {
            v69 = v68 + 10;
            v70 = *v69;
            v71 = (_QWORD *)v69[1];
            if ( *(_QWORD **)(*v69 + 8LL) != v69 || (_QWORD *)*v71 != v69 )
              goto LABEL_214;
            *v71 = v70;
            *(_QWORD *)(v70 + 8) = v71;
            v75 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, (__int64)(v67 - 10), 0);
          }
        }
        if ( v75 )
        {
          v72 = (_QWORD *)(*((_QWORD *)a3 + 21) + 80LL);
          if ( (_QWORD *)v67[1] != v66 )
LABEL_214:
            __fastfail(3u);
          *v72 = v67;
          v72[1] = v66;
          v67[1] = v72;
          *v66 = v72;
          NtfsDeallocateCompressionBuffer(a1, v102, a7, 1);
          NtfsReleaseFcbEx(a1, *((_QWORD *)a3 + 21), 0);
          *(_BYTE *)(a7 + 107) = 0;
        }
      }
      *(_BYTE *)(a7 + 109) = 0;
    }
    return (unsigned int)v11;
  }
  if ( *((_QWORD *)a3 + 61) && *((int *)a3 + 46) >= 0 && *((_DWORD *)a3 + 60) == 128 && qword_1C00953D0 )
  {
    NtfsDecryptBuffers(a1, (_DWORD)a2, (_DWORD)a3, a4, a6, a7);
    a4 = (signed __int64)Src;
    v12 = v94;
    v8 = v102;
  }
  if ( a3[444] )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
LABEL_171:
      LOBYTE(a2) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
      return (unsigned int)v11;
    }
    v22 = *((_DWORD *)a3 + 109);
    v92 = v22;
    CompressBufferWorkSpaceSize[2] = v22;
    v23 = *(unsigned int *)(v12 + 480);
    v99 = ((unsigned int)v23 + v22) >> *(_DWORD *)(v12 + 488);
    v87 = 0;
    v83 = 0;
    v24 = *(_QWORD *)(a7 + 48);
    v90 = v24;
    if ( v24 )
    {
      v110 = v24;
    }
    else
    {
      v90 = v8[1];
      v110 = v90;
    }
    FragmentOffset = a4 & (v22 - 1);
    v25 = (a4 + v23 - FragmentOffset) >> *(_BYTE *)(v12 + 488);
    v101 = v25;
    v26 = NtfsLookupAllocation(a1, a3, v25, &v103, &v95);
    v27 = v103;
    if ( !v26 )
      v27 = -1LL;
    v103 = v27;
    v28 = v95;
    if ( v95 >= 0x7FFFFFFFFFFFFFFFLL - v25 )
    {
      v74 = 0;
    }
    else
    {
      v74 = 1;
      if ( v27 != -1 )
      {
LABEL_29:
        v100 = v28 + v101;
        v29 = v92;
        v30 = a5;
        v109 = (__int64)(-v92 & ((unsigned __int64)Src + v92 - 1 + a5)) >> *(_BYTE *)(v94 + 488);
        while ( 1 )
        {
          if ( !v30 )
          {
LABEL_170:
            LOBYTE(v29) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v29, 0LL);
            goto LABEL_171;
          }
          v31 = (char *)NtfsMapCompressionContext(a7, v102);
          v91 = v31;
          if ( v31 )
            v91 = &v31[*(unsigned int *)(a7 + 64)];
          v32 = v106;
          v33 = v74;
          while ( 1 )
          {
            v34 = v100;
LABEL_35:
            v35 = v101;
            if ( !v33 )
              break;
            v36 = v99;
            if ( v95 >= v99 || v95 + v101 != v34 )
              goto LABEL_46;
            v95 += v32;
            while ( 1 )
            {
              v34 += v32;
              v100 = v34;
              if ( v34 >= v109 )
              {
                v33 = 1;
                v74 = 1;
                goto LABEL_35;
              }
              v37 = NtfsLookupAllocation(a1, a3, v34, &v103, &v106);
              v38 = v103;
              if ( !v37 )
                v38 = -1LL;
              v103 = v38;
              v32 = v106;
              if ( v106 >= 0x7FFFFFFFFFFFFFFFLL - v100 )
                break;
              v33 = 1;
              v74 = 1;
              v39 = v38 == -1;
              v34 = v100;
              if ( !v39 )
                goto LABEL_35;
            }
            v33 = (char)v10;
            v74 = (char)v10;
          }
          v36 = v99;
LABEL_46:
          if ( v95 >= v36 )
          {
            v40 = v92;
            v95 -= v36;
          }
          else
          {
            v40 = (_DWORD)v95 << *(_DWORD *)(v94 + 488);
            v95 = (__int64)v10;
          }
          v86 = v40;
          v101 += v36;
          v112 = v36 + v35;
          v41 = a5;
          if ( v92 - FragmentOffset <= a5 )
            v41 = v92 - FragmentOffset;
          UncompressedFragmentSize = v41;
          CompressBufferWorkSpaceSize[1] = v41;
          v76 = (char)v10;
          if ( !v40 )
            break;
          if ( v40 == v92 )
          {
            NtfsCopyIntoMdl(a1, v90, v41, *(_DWORD *)(a7 + 64) + v83, *(_QWORD *)(a7 + 32) + v87 + FragmentOffset);
          }
          else
          {
            if ( v91 != v10 )
            {
              if ( v41 >= v92 )
              {
                if ( (unsigned int)MmMdlPageContentsState(v90, 2LL) == 1 )
                {
                  v45 = (char *)v91 + v83;
                  v46 = UncompressedFragmentSize;
                }
                else
                {
                  v46 = UncompressedFragmentSize;
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                  v85 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                             (POOL_TYPE)(PoolType | 0x10),
                                             UncompressedFragmentSize,
                                             0x4446744Eu);
                    v85 = PoolWithTag;
                  }
                  v45 = (char *)PoolWithTag;
                }
                for ( Src = v45; ; v45 = (char *)Src )
                {
                  v11 = RtlDecompressBufferEx2(
                          (unsigned __int8)*((_WORD *)a3 + 222) + 1,
                          (PUCHAR)v45,
                          v46,
                          (PUCHAR)(*(_QWORD *)(a7 + 32) + v87),
                          v86,
                          0x1000u,
                          FinalUncompressedSize,
                          v10);
                  if ( PoolWithTag && (v11 >= 0 || v76 != (_BYTE)v10) )
                  {
                    v48 = UncompressedFragmentSize;
                    if ( v11 >= 0 )
                      v48 = FinalUncompressedSize[0];
                    memmove((char *)v91 + v83, Src, v48);
                  }
                  if ( v11 >= 0 )
                    break;
                  if ( NtfsStatusDebugFlags )
                  {
                    v29 = (unsigned int)v11;
                    if ( (unsigned int)v11 < 0xFFFFFFED
                      && v11 != -1073741802
                      && (unsigned int)(v11 + 2147483643) > 1
                      && v11 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 794565LL);
                    }
                  }
                  v11 = (int)v10;
                  if ( v76 != (_BYTE)v10 )
                  {
LABEL_163:
                    PoolWithTag = v85;
                    goto LABEL_164;
                  }
                  v46 = UncompressedFragmentSize;
                  memset(Src, 219, UncompressedFragmentSize);
                  v76 = 1;
                  PoolWithTag = v85;
                }
              }
              else
              {
                if ( *(void **)(a7 + 96) == v10 )
                {
                  CompressBufferWorkSpaceSize[0] = (unsigned int)v10;
                  CompressFragmentWorkSpaceSize = (unsigned int)v10;
                  CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                               (unsigned __int8)*((_WORD *)a3 + 222) + 1,
                                               CompressBufferWorkSpaceSize,
                                               &CompressFragmentWorkSpaceSize);
                  if ( (CompressionWorkSpaceSize & 0x80000000) != 0 )
                  {
                    v10 = (void *)CompressionWorkSpaceSize;
                    if ( NtfsStatusDebugFlags
                      && CompressionWorkSpaceSize < 0xFFFFFFED
                      && CompressionWorkSpaceSize != -1073741802
                      && CompressionWorkSpaceSize + 2147483643 > 1
                      && CompressionWorkSpaceSize != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 794321LL);
                    }
                    NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794321LL);
                  }
                  else
                  {
                    if ( CompressFragmentWorkSpaceSize == (_DWORD)v10 )
                      goto LABEL_58;
                    v42 = ExAllocatePoolWithTag(PoolType, CompressFragmentWorkSpaceSize, 0x4446744Eu);
                    *(_QWORD *)(a7 + 96) = v42;
                    if ( v42 )
                      goto LABEL_58;
                  }
                  KeAcquireGuardedMutex(&Mutex);
                  v77 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C0095638;
                }
LABEL_58:
                if ( (unsigned int)MmMdlPageContentsState(v90, 2LL) == 1 )
                {
                  v43 = (char *)v91 + v83;
                  v44 = UncompressedFragmentSize;
                }
                else
                {
                  v44 = UncompressedFragmentSize;
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                  v85 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                             (POOL_TYPE)(PoolType | 0x10),
                                             UncompressedFragmentSize,
                                             0x4446744Eu);
                    v85 = PoolWithTag;
                  }
                  v43 = (char *)PoolWithTag;
                }
                for ( Src = v43; ; v43 = (char *)Src )
                {
                  v11 = RtlDecompressFragmentEx(
                          (unsigned __int8)*((_WORD *)a3 + 222) + 1,
                          (PUCHAR)v43,
                          v44,
                          (PUCHAR)(*(_QWORD *)(a7 + 32) + v87),
                          v86,
                          FragmentOffset,
                          0x1000u,
                          FinalUncompressedSize,
                          *(PVOID *)(a7 + 96));
                  if ( PoolWithTag && (v11 >= 0 || v76 != (_BYTE)v10) )
                  {
                    v47 = UncompressedFragmentSize;
                    if ( v11 >= 0 )
                      v47 = FinalUncompressedSize[0];
                    memmove((char *)v91 + v83, Src, v47);
                  }
                  if ( v11 >= 0 )
                    break;
                  if ( NtfsStatusDebugFlags )
                  {
                    v29 = (unsigned int)v11;
                    if ( (unsigned int)v11 < 0xFFFFFFED
                      && v11 != -1073741802
                      && (unsigned int)(v11 + 2147483643) > 1
                      && v11 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 794428LL);
                    }
                  }
                  v11 = (int)v10;
                  if ( v76 != (_BYTE)v10 )
                    goto LABEL_163;
                  v44 = UncompressedFragmentSize;
                  memset(Src, 223, UncompressedFragmentSize);
                  v76 = 1;
                  PoolWithTag = v85;
                }
              }
              memset(
                (char *)v91 + v83 + FinalUncompressedSize[0],
                0,
                UncompressedFragmentSize - FinalUncompressedSize[0]);
              goto LABEL_164;
            }
            memset(v115, 0, sizeof(v115));
            NumberOfBytes = UncompressedFragmentSize;
            v97 = (unsigned int)v10;
            *(_QWORD *)FinalUncompressedSize = v10;
            v115[0] = v10;
            LODWORD(v115[1]) = 64;
            v115[4] = v10;
            v115[5] = 0x2000LL;
            if ( *(void **)(a7 + 96) == v10 )
            {
              v105 = (unsigned int)v10;
              v96 = (unsigned int)v10;
              v51 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*((_WORD *)a3 + 222) + 1, &v105, &v96);
              v11 = v51;
              if ( (v51 & 0x80000000) != 0 )
              {
                v10 = (void *)v51;
                if ( NtfsStatusDebugFlags
                  && v51 < 0xFFFFFFED
                  && v51 != -1073741802
                  && v51 + 2147483643 > 1
                  && v51 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v51, 794146LL);
                }
                NtfsRaiseStatusInternal(a1, (_DWORD)v10, 0, 0, 794146LL);
              }
              if ( v96 != (_DWORD)v10 )
              {
                v52 = ExAllocatePoolWithTag(PoolType, v96, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v52;
                if ( !v52 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v77 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C0095638;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v90, 2LL) != 1 )
            {
              v53 = 4096;
              if ( UncompressedFragmentSize < 0x1000 )
                v53 = UncompressedFragmentSize;
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v53, 0x4446744Eu);
              v85 = PoolWithTag;
              if ( !PoolWithTag )
              {
                v54 = 4096;
                if ( UncompressedFragmentSize < 0x1000 )
                  v54 = UncompressedFragmentSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v54, 0x4446744Eu);
                v85 = PoolWithTag;
              }
            }
            v29 = *(_QWORD *)FinalUncompressedSize;
            for ( i = UncompressedFragmentSize; i; NumberOfBytes = i )
            {
              v56 = 4096;
              if ( i < 0x1000 )
                v56 = i;
              v57 = (void *)NtfsReservedMapBuffer(
                              v94 + 5432,
                              v90,
                              v115,
                              *(_DWORD *)(a7 + 64) + v83 + UncompressedFragmentSize - i,
                              v56);
              v91 = v57;
              v58 = 4096;
              if ( NumberOfBytes < 0x1000 )
                v58 = NumberOfBytes;
              v59 = PoolWithTag;
              if ( !PoolWithTag )
                v59 = (UCHAR *)v57;
              v60 = RtlDecompressFragmentEx(
                      (unsigned __int8)*((_WORD *)a3 + 222) + 1,
                      v59,
                      v58,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v87),
                      v86,
                      FragmentOffset + UncompressedFragmentSize - NumberOfBytes,
                      0x1000u,
                      &v97,
                      *(PVOID *)(a7 + 96));
              v11 = v60;
              v80 = v60;
              if ( PoolWithTag && v60 >= 0 )
                memmove(v91, PoolWithTag, v97);
              NtfsReservedUnmapBuffer(v94 + 5432, v115);
              if ( v11 >= 0 )
              {
                v29 = v97 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize = v29;
                v63 = NumberOfBytes;
              }
              else
              {
                if ( NtfsStatusDebugFlags
                  && v80 < 0xFFFFFFED
                  && v80 != -1073741802
                  && v80 + 2147483643 > 1
                  && v80 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v80, 794242LL);
                }
                v11 = (int)v10;
                v61 = 4096LL;
                if ( NumberOfBytes < 0x1000 )
                  v61 = NumberOfBytes;
                LOBYTE(CompressedBufferSize) = -33;
                NtfsFillMdl(
                  a1,
                  v90,
                  v61,
                  *(_DWORD *)(a7 + 64) + v83 + UncompressedFragmentSize - NumberOfBytes,
                  CompressedBufferSize);
                v62 = 4096LL;
                v63 = NumberOfBytes;
                if ( NumberOfBytes < 0x1000 )
                  v62 = NumberOfBytes;
                v29 = v62 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize += v62;
                PoolWithTag = v85;
              }
              v64 = v63;
              if ( v63 > 0x1000 )
                v64 = 4096;
              i = v63 - v64;
            }
            if ( v11 >= 0 && UncompressedFragmentSize != (_DWORD)v29 )
            {
              v49 = v83 + (_DWORD)v29 + *(_DWORD *)(a7 + 64);
              v50 = UncompressedFragmentSize - (unsigned int)v29;
              goto LABEL_92;
            }
          }
LABEL_164:
          if ( PoolWithTag )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = (UCHAR *)v10;
            v85 = (UCHAR *)v10;
          }
          if ( v77 != (_BYTE)v10 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v77 = (char)v10;
            *(_QWORD *)(a7 + 96) = v10;
          }
          if ( v11 < 0 )
            goto LABEL_170;
          FragmentOffset = (unsigned int)v10;
          v83 += UncompressedFragmentSize;
          v87 += v86;
          v30 = a5 - UncompressedFragmentSize;
          a5 -= UncompressedFragmentSize;
        }
        v49 = *(_DWORD *)(a7 + 64) + v83;
        v50 = v41;
LABEL_92:
        LOBYTE(CompressedBufferSize) = (_BYTE)v10;
        NtfsFillMdl(a1, v90, v50, v49, CompressedBufferSize);
        goto LABEL_164;
      }
    }
    v28 = 0LL;
    v95 = 0LL;
    goto LABEL_29;
  }
  return 0LL;
}
