/*
 * XREFs of InsertWithBufferSplit @ 0x1C00F2788
 * Callers:
 *     AddToIndex @ 0x1C0118964 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     FindMoveableIndexRoot @ 0x1C00BB3E4 (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     GetIndexBuffer @ 0x1C00F3558 (GetIndexBuffer.c)
 *     InsertSimpleAllocation @ 0x1C0115FBC (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01C416C (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, __int64 a3, void **a4, __int64 a5)
{
  bool v8; // r13
  PVOID *v9; // r12
  LARGE_INTEGER *v10; // r15
  __int64 IndexBuffer; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  __int64 LowPart; // r9
  unsigned __int16 v15; // dx
  unsigned __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  _WORD *PoolWithTag; // rbx
  __int16 v20; // ax
  LARGE_INTEGER *v21; // rbx
  int v22; // edx
  signed __int64 v23; // rcx
  bool v24; // zf
  signed __int64 v25; // rbx
  int v26; // r9d
  unsigned int v27; // edx
  __int16 MoveableIndexRoot; // bx
  __int64 v29; // rax
  __int64 v30; // r8
  void **v31; // r12
  LARGE_INTEGER *v32; // r15
  __int64 v33; // rdx
  char v34; // cl
  __int64 v35; // rdx
  __int64 v36; // r14
  __int64 *v37; // r13
  unsigned __int16 *Src; // [rsp+70h] [rbp-118h]
  signed __int64 v40; // [rsp+78h] [rbp-110h]
  __int64 v41; // [rsp+80h] [rbp-108h]
  __int64 v42; // [rsp+80h] [rbp-108h]
  unsigned __int16 *v43; // [rsp+88h] [rbp-100h]
  unsigned __int16 *v44; // [rsp+88h] [rbp-100h]
  char *v45; // [rsp+90h] [rbp-F8h]
  char *v46; // [rsp+98h] [rbp-F0h]
  LARGE_INTEGER *v47; // [rsp+A0h] [rbp-E8h]
  __int64 *v48; // [rsp+A0h] [rbp-E8h]
  _WORD *v49; // [rsp+A8h] [rbp-E0h]
  unsigned int v50; // [rsp+B0h] [rbp-D8h]
  unsigned int *v51; // [rsp+B8h] [rbp-D0h]
  char *v52; // [rsp+C0h] [rbp-C8h]
  __int64 v54; // [rsp+D0h] [rbp-B8h]
  LARGE_INTEGER *v55; // [rsp+D0h] [rbp-B8h]
  PVOID *v56; // [rsp+D8h] [rbp-B0h]
  LARGE_INTEGER *v57; // [rsp+E0h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v59; // [rsp+130h] [rbp-58h] BYREF
  __int64 v60; // [rsp+138h] [rbp-50h]
  __int64 v61; // [rsp+140h] [rbp-48h]

  v8 = 0;
  v43 = 0LL;
  v54 = *(_QWORD *)(a2 + 176);
  Bcb[0] = 0LL;
  v9 = (PVOID *)a4[38];
  v41 = (__int64)v9;
  v56 = v9;
  v10 = (LARGE_INTEGER *)v9[1];
  v57 = v10;
  v45 = (char *)&v10[3];
  v52 = (char *)v9[3];
  NtfsPinMappedData(a1, a2, v10[2].QuadPart << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v9);
  if ( a4[5] )
    v8 = *((_BYTE *)a4[6] + 8) == 0;
  IndexBuffer = GetIndexBuffer(a1);
  v47 = (LARGE_INTEGER *)IndexBuffer;
  if ( v8 )
  {
    if ( a4[5] )
    {
      v12 = (__int64)a4[6];
      if ( *(_BYTE *)(v12 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v12, a4);
        memset(a4, 0, 0x58uLL);
        IndexBuffer = (__int64)v47;
      }
    }
  }
  v51 = (unsigned int *)(IndexBuffer + 24);
  v13 = (unsigned __int64)&v10[3] + *(unsigned int *)v45;
  Src = (unsigned __int16 *)v13;
  if ( v13 < (unsigned __int64)&v10[3] || (LowPart = v10[4].LowPart, v13 + 16 > (unsigned __int64)&v10[3] + LowPart) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318657,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141F01LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318657LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318657LL);
  }
  v15 = *(_WORD *)(v13 + 8);
  if ( !v15 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a4, (__int64)v9, 0LL, v13);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318669LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318669LL);
  }
  if ( (*(_BYTE *)(v13 + 12) & 2) != 0 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318678,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17900141F16LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318678LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318678LL);
  }
  while ( (unsigned int)Src + v15 - (_DWORD)v45 < (unsigned int)LowPart >> 1 )
  {
    v43 = Src;
    v16 = (unsigned __int64)Src + v15;
    Src = (unsigned __int16 *)v16;
    if ( v16 < (unsigned __int64)v45 || v16 + 16 > (unsigned __int64)&v45[LowPart] )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318691,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300141F23LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318691LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318691LL);
    }
    v15 = *(_WORD *)(v16 + 8);
    if ( !v15 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a4, (__int64)v9, 0LL, v16);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318703LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318703LL);
    }
    if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318720,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17A00141F40LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318720LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318720LL);
    }
  }
  if ( (*((_BYTE *)Src + Src[4] + 12) & 2) != 0 )
  {
    if ( !v43 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318743,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17500141F57LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318743LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318743LL);
    }
    Src = v43;
  }
  v44 = Src + 4;
  v17 = Src[4];
  v18 = (__int64)Src + v17;
  v46 = (char *)Src + v17;
  if ( (char *)Src + v17 < v45 || v18 + 16 > (unsigned __int64)&v45[LowPart] )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318755,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400141F63LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318755LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318755LL);
  }
  if ( !*(_WORD *)(v18 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a4, (__int64)v9, 0LL, v18);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318767LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318767LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 0x4946744Eu);
  v49 = PoolWithTag;
  memmove(PoolWithTag, Src, *v44);
  v20 = PoolWithTag[6];
  if ( (v20 & 1) == 0 )
  {
    PoolWithTag[6] = v20 | 1;
    PoolWithTag[4] += 8;
  }
  v50 = (_DWORD)v10 + 24 + v10[3].HighPart - (_DWORD)v46;
  memmove((char *)v51 + *v51, v46, v50);
  v51[1] += v50;
  *((_BYTE *)v51 + 12) = BYTE4(v10[4].QuadPart);
  v21 = v47;
  v48 = (__int64 *)&v47[2];
  v21[1] = NtfsWriteLog(
             a1,
             a2,
             Bcb[0],
             8,
             (__int64 *)v21,
             v51[1] + 24,
             0,
             0LL,
             0,
             *v48 << *(_BYTE *)(a2 + 709),
             0,
             0,
             *(_DWORD *)(a2 + 704));
  if ( v40 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318832LL);
    v22 = *(_DWORD *)(a2 + 184);
    if ( (v22 & 0x20000) == 0 )
      goto LABEL_47;
    v23 = *(_QWORD *)(a2 + 448);
    if ( v23 >= v40 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v40 )
      {
LABEL_47:
        *(_QWORD *)(a2 + 40) = v40;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_48;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v25 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v25 < v23 )
        {
          if ( (v22 & 0x200) != 0 && v23 != v25 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318832LL);
          *(_QWORD *)(a2 + 448) = v25;
        }
        goto LABEL_47;
      }
      if ( (v22 & 0x200) == 0 )
      {
LABEL_46:
        *(_QWORD *)(a2 + 448) = v40;
        goto LABEL_47;
      }
      v24 = v23 == v40;
    }
    else
    {
      v24 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v24 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318832LL);
    goto LABEL_46;
  }
LABEL_48:
  v59 = 0LL;
  v60 = 0x200000010LL;
  v26 = 16;
  if ( (Src[6] & 1) != 0 )
  {
    v26 = 24;
    LOWORD(v60) = 24;
    WORD2(v60) = 3;
    v61 = *(_QWORD *)((char *)Src + *v44 - 8);
  }
  v10[1] = NtfsWriteLog(
             a1,
             a2,
             *v9,
             16,
             &v59,
             v26,
             16,
             (__int64 *)Src,
             v50 + *v44,
             v10[2].QuadPart << *(_BYTE *)(a2 + 709),
             0,
             (unsigned __int16)Src - (unsigned __int16)v10,
             *(_DWORD *)(a2 + 704));
  v27 = (unsigned __int16)v60;
  v10[3].HighPart = (unsigned __int16)v60 + (_DWORD)Src - ((_DWORD)v10 + 24);
  memmove(Src, &v59, v27);
  if ( v52 >= v46 )
  {
    Bcb[3] = (char *)v51 + *v51 - (_QWORD)v46 + (_QWORD)v52;
    v9 = Bcb;
  }
  InsertSimpleAllocation(a1, a2, a3, v9, a5);
  *(LARGE_INTEGER *)((char *)v49 + (unsigned __int16)v49[4] - 8) = v10[2];
  v42 = v41 - 64;
  if ( (void *)v42 == a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v29 = *(_QWORD *)(a2 + 168);
    if ( a4[6] )
      v30 = *((unsigned int *)a4[4] + 4);
    else
      v30 = *(unsigned int *)(v29 + 8);
    v31 = a4 + 2;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v29 + 96) + 48LL),
      v30 << *(_BYTE *)(*(_QWORD *)(v29 + 96) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v29 + 96) + 352LL),
      a4 + 2);
    v32 = (LARGE_INTEGER *)a4[1];
    v33 = *(_QWORD *)(a2 + 168);
    v34 = *(_BYTE *)(*(_QWORD *)(v33 + 96) + 484LL);
    if ( a4[6] )
      v35 = *((unsigned int *)a4[4] + 4);
    else
      v35 = *(unsigned int *)(v33 + 8);
    v36 = v42 + 24;
    v37 = v48;
    v32[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v54 + 48),
               *v31,
               17,
               v48,
               8,
               17,
               (__int64 *)&v57[2],
               8,
               v35 << v34,
               MoveableIndexRoot - (unsigned __int16)v32,
               *(_WORD *)(v42 + 24) - MoveableIndexRoot,
               *(_DWORD *)(v54 + 352));
  }
  else
  {
    v55 = (LARGE_INTEGER *)*(v56 - 7);
    NtfsPinMappedData(a1, a2, v55[2].QuadPart << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v42);
    v36 = (__int64)(v56 - 5);
    v37 = v48;
    v55[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v42,
               18,
               v48,
               8,
               18,
               (__int64 *)&v10[2],
               8,
               v55[2].QuadPart << *(_BYTE *)(a2 + 709),
               0,
               *((_WORD *)v56 - 20) - (unsigned __int16)v55,
               *(_DWORD *)(a2 + 704));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)v36 + 8LL) + *(_QWORD *)v36 - 8LL) = *v37;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v49;
}
