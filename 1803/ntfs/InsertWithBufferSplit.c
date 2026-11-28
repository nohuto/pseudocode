/*
 * XREFs of InsertWithBufferSplit @ 0x1C00E906C
 * Callers:
 *     AddToIndex @ 0x1C00DE260 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     FindMoveableIndexRoot @ 0x1C00D13EC (FindMoveableIndexRoot.c)
 *     InsertSimpleAllocation @ 0x1C00DBBD8 (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     GetIndexBuffer @ 0x1C00E9C38 (GetIndexBuffer.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5)
{
  bool v8; // r13
  PVOID *v9; // r12
  LARGE_INTEGER *v10; // r15
  __int64 IndexBuffer; // rax
  unsigned __int64 v12; // rbx
  __int64 LowPart; // r9
  unsigned __int16 v14; // dx
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r8
  _WORD *PoolWithTag; // rbx
  __int16 v19; // ax
  LARGE_INTEGER *v20; // rbx
  unsigned __int16 v21; // r8
  unsigned int v22; // edx
  __int64 v23; // r12
  __int64 v24; // r14
  __int64 *v25; // r13
  __int16 MoveableIndexRoot; // bx
  __int64 v27; // rax
  __int64 v28; // r8
  void **v29; // r12
  LARGE_INTEGER *v30; // r15
  __int64 v31; // rdx
  char v32; // cl
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // edx
  signed __int64 v36; // rcx
  bool v37; // zf
  signed __int64 v38; // rbx
  signed __int64 v40; // [rsp+70h] [rbp-118h]
  __int64 v41; // [rsp+78h] [rbp-110h]
  __int64 v42; // [rsp+78h] [rbp-110h]
  unsigned __int64 v43; // [rsp+80h] [rbp-108h]
  unsigned __int16 *v44; // [rsp+80h] [rbp-108h]
  _BYTE *Src; // [rsp+88h] [rbp-100h]
  LARGE_INTEGER *v46; // [rsp+90h] [rbp-F8h]
  PVOID v47; // [rsp+98h] [rbp-F0h]
  LARGE_INTEGER *v48; // [rsp+A0h] [rbp-E8h]
  __int64 *v49; // [rsp+A0h] [rbp-E8h]
  _WORD *v50; // [rsp+A8h] [rbp-E0h]
  unsigned int v51; // [rsp+B0h] [rbp-D8h]
  unsigned int *v52; // [rsp+B8h] [rbp-D0h]
  PVOID v53; // [rsp+C0h] [rbp-C8h]
  __int64 v55; // [rsp+D8h] [rbp-B0h]
  LARGE_INTEGER *v56; // [rsp+D8h] [rbp-B0h]
  LARGE_INTEGER *v57; // [rsp+E0h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v59; // [rsp+130h] [rbp-58h] BYREF
  __int64 v60; // [rsp+138h] [rbp-50h]
  __int64 v61; // [rsp+140h] [rbp-48h]

  v8 = 0;
  v43 = 0LL;
  v55 = *(_QWORD *)(a2 + 176);
  Bcb[0] = 0LL;
  v9 = *(PVOID **)(a4 + 304);
  v41 = (__int64)v9;
  v10 = (LARGE_INTEGER *)v9[1];
  v57 = v10;
  v46 = v10 + 3;
  v53 = v9[3];
  NtfsPinMappedData(a1, a2, (LARGE_INTEGER)(v10[2].QuadPart << *(_BYTE *)(a2 + 709)), *(_DWORD *)(a2 + 704), v9);
  if ( *(_QWORD *)(a4 + 40) )
    v8 = *(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL) == 0;
  IndexBuffer = GetIndexBuffer(a1);
  v48 = (LARGE_INTEGER *)IndexBuffer;
  if ( v8 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v34 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v34 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v34, a4);
        memset((void *)a4, 0, 0x58uLL);
        IndexBuffer = (__int64)v48;
      }
    }
  }
  v52 = (unsigned int *)(IndexBuffer + 24);
  v12 = (unsigned __int64)&v10[3] + v46->LowPart;
  if ( v12 < (unsigned __int64)&v10[3] || (LowPart = v10[4].LowPart, v12 + 16 > (unsigned __int64)&v10[3] + LowPart) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318584,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141EB8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318584LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318584LL);
  }
  v14 = *(_WORD *)(v12 + 8);
  if ( !v14 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, (__int64)v9, 0LL, v12);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318596LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318596LL);
  }
  v15 = v46->LowPart + (_DWORD)v10 + 24;
  while ( v15 + v14 - (unsigned int)v46 < (unsigned int)LowPart >> 1 )
  {
    v43 = v12;
    v12 += v14;
    v15 = v12;
    if ( v12 < (unsigned __int64)v46 || v12 + 16 > (unsigned __int64)v46 + LowPart )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318609,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300141ED1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318609LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318609LL);
    }
    v14 = *(_WORD *)(v12 + 8);
    if ( !v14 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, (__int64)v9, 0LL, v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318621LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318621LL);
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int16 *)(v12 + 8) + v12 + 12) & 2) != 0 )
    v12 = v43;
  Src = (_BYTE *)v12;
  v44 = (unsigned __int16 *)(v12 + 8);
  v16 = *(unsigned __int16 *)(v12 + 8);
  v17 = v16 + v12;
  v47 = (PVOID)(v16 + v12);
  if ( v16 + v12 < (unsigned __int64)v46 || v17 + 16 > (unsigned __int64)v46 + LowPart )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318641,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400141EF1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318641LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318641LL);
  }
  if ( !*(_WORD *)(v17 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, (__int64)v9, 0LL, v17);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318653LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318653LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v16 + 8, 0x4946744Eu);
  v50 = PoolWithTag;
  memmove(PoolWithTag, Src, *v44);
  v19 = PoolWithTag[6];
  if ( (v19 & 1) == 0 )
  {
    PoolWithTag[6] = v19 | 1;
    PoolWithTag[4] += 8;
  }
  v51 = (_DWORD)v10 + 24 + v10[3].HighPart - (_DWORD)v47;
  memmove((char *)v52 + *v52, v47, v51);
  v52[1] += v51;
  *((_BYTE *)v52 + 12) = BYTE4(v10[4].QuadPart);
  v20 = v48;
  v49 = (__int64 *)&v48[2];
  v20[1] = NtfsWriteLog(
             a1,
             a2,
             Bcb[0],
             8,
             (__int64 *)v20,
             v52[1] + 24,
             0,
             0LL,
             0,
             *v49 << *(_BYTE *)(a2 + 709),
             0,
             0,
             *(_DWORD *)(a2 + 704));
  if ( v40 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318718LL);
    v35 = *(_DWORD *)(a2 + 184);
    if ( (v35 & 0x20000) == 0 )
      goto LABEL_69;
    v36 = *(_QWORD *)(a2 + 448);
    if ( v36 >= v40 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v40 )
      {
LABEL_69:
        *(_QWORD *)(a2 + 40) = v40;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_21;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v38 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v38 < v36 )
        {
          if ( (v35 & 0x200) != 0 && v36 != v38 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318718LL);
          *(_QWORD *)(a2 + 448) = v38;
        }
        goto LABEL_69;
      }
      if ( (v35 & 0x200) == 0 )
      {
LABEL_68:
        *(_QWORD *)(a2 + 448) = v40;
        goto LABEL_69;
      }
      v37 = v36 == v40;
    }
    else
    {
      v37 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v37 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318718LL);
    goto LABEL_68;
  }
LABEL_21:
  v59 = 0LL;
  v60 = 0x200000010LL;
  v21 = 16;
  if ( (Src[12] & 1) != 0 )
  {
    v21 = 24;
    LOWORD(v60) = 24;
    WORD2(v60) = 3;
    v61 = *(_QWORD *)&Src[*v44 - 8];
  }
  v10[1] = NtfsWriteLog(
             a1,
             a2,
             *v9,
             16,
             &v59,
             v21,
             16,
             (__int64 *)Src,
             v51 + *v44,
             v10[2].QuadPart << *(_BYTE *)(a2 + 709),
             0,
             (unsigned __int16)Src - (unsigned __int16)v10,
             *(_DWORD *)(a2 + 704));
  v22 = (unsigned __int16)v60;
  v10[3].HighPart = (unsigned __int16)v60 + (_DWORD)Src - ((_DWORD)v10 + 24);
  memmove(Src, &v59, v22);
  if ( v53 >= v47 )
  {
    Bcb[3] = (char *)v52 + *v52 - (_QWORD)v47 + (_QWORD)v53;
    v9 = Bcb;
  }
  InsertSimpleAllocation(a1, a2, a3, (__int64)v9, a5);
  *(LARGE_INTEGER *)((char *)v50 + (unsigned __int16)v50[4] - 8) = v10[2];
  v23 = v41 - 64;
  v42 = v23;
  if ( v23 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v27 = *(_QWORD *)(a2 + 168);
    if ( *(_QWORD *)(a4 + 48) )
      v28 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v28 = *(unsigned int *)(v27 + 8);
    v29 = (void **)(a4 + 16);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v27 + 88) + 48LL),
      (LARGE_INTEGER)(v28 << *(_BYTE *)(*(_QWORD *)(v27 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(v27 + 88) + 352LL),
      (PVOID *)(a4 + 16));
    v30 = *(LARGE_INTEGER **)(a4 + 8);
    v31 = *(_QWORD *)(a2 + 168);
    v32 = *(_BYTE *)(*(_QWORD *)(v31 + 88) + 484LL);
    if ( *(_QWORD *)(a4 + 48) )
      v33 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v33 = *(unsigned int *)(v31 + 8);
    v24 = v42 + 24;
    v25 = v49;
    v30[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v55 + 48),
               *v29,
               17,
               v49,
               8,
               17,
               (__int64 *)&v57[2],
               8,
               v33 << v32,
               MoveableIndexRoot - (unsigned __int16)v30,
               *(_WORD *)(v42 + 24) - MoveableIndexRoot,
               *(_DWORD *)(v55 + 352));
  }
  else
  {
    v56 = *(LARGE_INTEGER **)(v23 + 8);
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(v56[2].QuadPart << *(_BYTE *)(a2 + 709)),
      *(_DWORD *)(a2 + 704),
      (PVOID *)v23);
    v24 = v23 + 24;
    v25 = v49;
    v56[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v23,
               18,
               v49,
               8,
               18,
               (__int64 *)&v10[2],
               8,
               v56[2].QuadPart << *(_BYTE *)(a2 + 709),
               0,
               *(_WORD *)(v23 + 24) - (unsigned __int16)v56,
               *(_DWORD *)(a2 + 704));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)v24 + 8LL) + *(_QWORD *)v24 - 8LL) = *v25;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v50;
}
