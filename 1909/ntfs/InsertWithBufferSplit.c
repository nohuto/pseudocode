/*
 * XREFs of InsertWithBufferSplit @ 0x1C011C4AC
 * Callers:
 *     AddToIndex @ 0x1C00E6BC8 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     InsertSimpleAllocation @ 0x1C00D8CAC (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     FindMoveableIndexRoot @ 0x1C00DAB3C (FindMoveableIndexRoot.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     GetIndexBuffer @ 0x1C011D0A4 (GetIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D590C (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, const void **a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r15
  __int64 v9; // r12
  char v10; // r15
  __int64 IndexBuffer; // r13
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  unsigned __int16 v14; // dx
  unsigned __int16 *v15; // r15
  __int64 v16; // r9
  __int64 v17; // rdx
  _WORD *PoolWithTag; // rbx
  __int16 v19; // ax
  int v20; // r9d
  unsigned int v21; // edx
  PVOID *v22; // r9
  PVOID *v23; // r15
  __int64 v24; // r14
  _QWORD *v25; // r13
  __int16 MoveableIndexRoot; // bx
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // r8
  void **v30; // r12
  LARGE_INTEGER *v31; // r15
  __int64 v32; // rdx
  char v33; // cl
  __int64 v34; // r8
  __int64 v35; // rcx
  int v36; // edx
  signed __int64 v37; // rcx
  bool v38; // zf
  signed __int64 v39; // rbx
  int v41; // [rsp+20h] [rbp-168h]
  signed __int64 v42; // [rsp+70h] [rbp-118h]
  void **v43; // [rsp+78h] [rbp-110h]
  __int64 v44; // [rsp+78h] [rbp-110h]
  _BYTE *Src; // [rsp+80h] [rbp-108h]
  unsigned int *v46; // [rsp+88h] [rbp-100h]
  unsigned __int64 v47; // [rsp+90h] [rbp-F8h]
  unsigned int v48; // [rsp+90h] [rbp-F8h]
  void *v49; // [rsp+98h] [rbp-F0h]
  _WORD *v50; // [rsp+A0h] [rbp-E8h]
  __int64 *v51; // [rsp+A8h] [rbp-E0h]
  unsigned __int16 *v53; // [rsp+B8h] [rbp-D0h]
  unsigned int *v54; // [rsp+C0h] [rbp-C8h]
  unsigned __int64 v55; // [rsp+C8h] [rbp-C0h]
  __int64 v56; // [rsp+D8h] [rbp-B0h]
  LARGE_INTEGER *v57; // [rsp+D8h] [rbp-B0h]
  __int64 v58; // [rsp+E0h] [rbp-A8h]
  __int64 v59; // [rsp+E8h] [rbp-A0h]
  PVOID Bcb[8]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+130h] [rbp-58h] BYREF
  __int64 v62; // [rsp+138h] [rbp-50h]
  __int64 v63; // [rsp+140h] [rbp-48h]

  v47 = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v56 = *(_QWORD *)(a2 + 176);
  v8 = *(_QWORD *)(a4 + 304);
  v43 = (void **)v8;
  v58 = v8;
  v9 = *(_QWORD *)(v8 + 8);
  v59 = v9;
  v46 = (unsigned int *)(v9 + 24);
  v55 = *(_QWORD *)(v8 + 24);
  NtfsPinMappedData(
    a1,
    a2,
    (LARGE_INTEGER)(*(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 709)),
    *(_DWORD *)(a2 + 704),
    (PVOID *)v8);
  if ( !*(_QWORD *)(a4 + 40) || (v10 = 1, *(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL)) )
    v10 = 0;
  IndexBuffer = GetIndexBuffer(a1);
  if ( v10 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v35 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v35 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v35, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
      }
    }
  }
  v54 = (unsigned int *)(IndexBuffer + 24);
  v12 = *v46 + v9 + 24;
  if ( v12 < v9 + 24 || (v13 = *(unsigned int *)(v9 + 32), v12 + 16 > v9 + 24 + v13) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1318589,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141EBDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318589LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318589LL);
  }
  v14 = *(_WORD *)(v12 + 8);
  if ( !v14 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v41, a2, a4, (__int64)v43, 0LL, v12);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318601LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318601LL);
  }
  while ( (unsigned int)v12 + v14 - (_DWORD)v46 < (unsigned int)v13 >> 1 )
  {
    v47 = v12;
    v12 += v14;
    if ( v12 < (unsigned __int64)v46 || v12 + 16 > (unsigned __int64)v46 + v13 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1318614,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300141ED6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318614LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318614LL);
    }
    v14 = *(_WORD *)(v12 + 8);
    if ( !v14 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, v41, a2, a4, (__int64)v43, 0LL, v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318626LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318626LL);
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int16 *)(v12 + 8) + v12 + 12) & 2) != 0 )
    v12 = v47;
  Src = (_BYTE *)v12;
  v15 = (unsigned __int16 *)(v12 + 8);
  v53 = (unsigned __int16 *)(v12 + 8);
  v16 = *(unsigned __int16 *)(v12 + 8);
  v17 = v16 + v12;
  v49 = (void *)(v16 + v12);
  if ( v16 + v12 < (unsigned __int64)v46 || v17 + 16 > (unsigned __int64)v46 + v13 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1318646,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400141EF6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318646LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318646LL);
  }
  if ( !*(_WORD *)(v17 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v41, a2, a4, (__int64)v43, 0LL, v17);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318658LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318658LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v16 + 8, 0x4946744Eu);
  v50 = PoolWithTag;
  memmove(PoolWithTag, Src, *v15);
  v19 = PoolWithTag[6];
  if ( (v19 & 1) == 0 )
  {
    PoolWithTag[6] = v19 | 1;
    PoolWithTag[4] += 8;
  }
  v48 = *(_DWORD *)(v9 + 28) + v9 + 24 - (_DWORD)v49;
  memmove((char *)v54 + *v54, v49, v48);
  *(_DWORD *)(IndexBuffer + 28) += v48;
  *(_BYTE *)(IndexBuffer + 36) = *(_BYTE *)(v9 + 36);
  v51 = (__int64 *)(IndexBuffer + 16);
  *(LARGE_INTEGER *)(IndexBuffer + 8) = NtfsWriteLog(
                                          a1,
                                          a2,
                                          Bcb[0],
                                          8,
                                          (__int64 *)IndexBuffer,
                                          *(_DWORD *)(IndexBuffer + 28) + 24,
                                          0,
                                          0LL,
                                          0,
                                          *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 709),
                                          0,
                                          0,
                                          *(_DWORD *)(a2 + 704));
  if ( v42 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318723LL);
    v36 = *(_DWORD *)(a2 + 184);
    if ( (v36 & 0x20000) == 0 )
      goto LABEL_73;
    v37 = *(_QWORD *)(a2 + 448);
    if ( v37 >= v42 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v42 )
      {
LABEL_73:
        *(_QWORD *)(a2 + 40) = v42;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_20;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v39 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v39 < v37 )
        {
          if ( (v36 & 0x200) != 0 && v37 != v39 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318723LL);
          *(_QWORD *)(a2 + 448) = v39;
        }
        goto LABEL_73;
      }
      if ( (v36 & 0x200) == 0 )
      {
LABEL_72:
        *(_QWORD *)(a2 + 448) = v42;
        goto LABEL_73;
      }
      v38 = v37 == v42;
    }
    else
    {
      v38 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v38 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318723LL);
    goto LABEL_72;
  }
LABEL_20:
  v61 = 0LL;
  v62 = 0x200000010LL;
  v20 = 16;
  if ( (Src[12] & 1) != 0 )
  {
    v20 = 24;
    LOWORD(v62) = 24;
    WORD2(v62) = 3;
    v63 = *(_QWORD *)&Src[*v53 - 8];
  }
  *(LARGE_INTEGER *)(v9 + 8) = NtfsWriteLog(
                                 a1,
                                 a2,
                                 *v43,
                                 16,
                                 &v61,
                                 v20,
                                 16,
                                 (__int64 *)Src,
                                 v48 + *v53,
                                 *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 709),
                                 0,
                                 (unsigned __int16)Src - (unsigned __int16)v9,
                                 *(_DWORD *)(a2 + 704));
  v21 = (unsigned __int16)v62;
  *(_DWORD *)(v9 + 28) = (unsigned __int16)v62 + (_DWORD)Src - (v9 + 24);
  memmove(Src, &v61, v21);
  if ( v55 >= (unsigned __int64)v49 )
  {
    Bcb[3] = (char *)v54 + *v54 - (_QWORD)v49 + v55;
    v22 = Bcb;
  }
  else
  {
    v22 = v43;
  }
  InsertSimpleAllocation(a1, a2, a3, (__int64)v22, a5);
  *(_QWORD *)((char *)v50 + (unsigned __int16)v50[4] - 8) = *(_QWORD *)(v9 + 16);
  v23 = v43 - 8;
  v44 = (__int64)v23;
  if ( v23 == *(PVOID **)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v27 = *(_QWORD *)(a2 + 168);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v29 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
      v28 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
    }
    else
    {
      v28 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
      v29 = *(unsigned int *)(v27 + 8);
    }
    v30 = (void **)(a4 + 16);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v27 + 96) + 48LL),
      (LARGE_INTEGER)(v29 << v28),
      *(_DWORD *)(*(_QWORD *)(v27 + 96) + 360LL),
      (PVOID *)(a4 + 16));
    v31 = *(LARGE_INTEGER **)(a4 + 8);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v34 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
      v33 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
    }
    else
    {
      v32 = *(_QWORD *)(a2 + 168);
      v33 = *(_BYTE *)(*(_QWORD *)(v32 + 96) + 492LL);
      v34 = *(unsigned int *)(v32 + 8);
    }
    v24 = v44 + 24;
    v25 = (_QWORD *)(IndexBuffer + 16);
    v31[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v56 + 48),
               *v30,
               17,
               v51,
               8,
               17,
               (__int64 *)(v59 + 16),
               8,
               v34 << v33,
               MoveableIndexRoot - (unsigned __int16)v31,
               *(_WORD *)(v44 + 24) - MoveableIndexRoot,
               *(_DWORD *)(v56 + 360));
  }
  else
  {
    v57 = *(LARGE_INTEGER **)(v58 - 56);
    NtfsPinMappedData(a1, a2, (LARGE_INTEGER)(v57[2].QuadPart << *(_BYTE *)(a2 + 709)), *(_DWORD *)(a2 + 704), v23);
    v24 = v58 - 40;
    v25 = (_QWORD *)(IndexBuffer + 16);
    v57[1] = NtfsWriteLog(
               a1,
               a2,
               *v23,
               18,
               v51,
               8,
               18,
               (__int64 *)(v9 + 16),
               8,
               v57[2].QuadPart << *(_BYTE *)(a2 + 709),
               0,
               *(_WORD *)(v58 - 40) - (unsigned __int16)v57,
               *(_DWORD *)(a2 + 704));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)v24 + 8LL) + *(_QWORD *)v24 - 8LL) = *v25;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v50;
}
