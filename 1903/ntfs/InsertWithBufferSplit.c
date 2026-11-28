/*
 * XREFs of InsertWithBufferSplit @ 0x1C00B4C9C
 * Callers:
 *     AddToIndex @ 0x1C010BD18 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     GetIndexBuffer @ 0x1C00B5894 (GetIndexBuffer.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     InsertSimpleAllocation @ 0x1C00FDCE4 (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     FindMoveableIndexRoot @ 0x1C00FFB6C (FindMoveableIndexRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D67CC (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  PVOID *v8; // r15
  char *v9; // r12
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
  int v21; // r9d
  unsigned int v22; // edx
  PVOID *v23; // r9
  PVOID *v24; // r15
  __int64 v25; // r14
  _QWORD *v26; // r13
  __int16 MoveableIndexRoot; // bx
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // r8
  _QWORD *v31; // r12
  __int64 v32; // r15
  __int64 v33; // rdx
  char v34; // cl
  __int64 v35; // r8
  __int64 v36; // rcx
  int v37; // edx
  signed __int64 v38; // rcx
  bool v39; // zf
  signed __int64 v40; // rbx
  int v42; // [rsp+20h] [rbp-168h]
  signed __int64 v43; // [rsp+70h] [rbp-118h]
  PVOID *v44; // [rsp+78h] [rbp-110h]
  __int64 v45; // [rsp+78h] [rbp-110h]
  _BYTE *Src; // [rsp+80h] [rbp-108h]
  unsigned int *v47; // [rsp+88h] [rbp-100h]
  unsigned __int64 v48; // [rsp+90h] [rbp-F8h]
  unsigned int v49; // [rsp+90h] [rbp-F8h]
  void *v50; // [rsp+98h] [rbp-F0h]
  _WORD *v51; // [rsp+A0h] [rbp-E8h]
  __int64 v52; // [rsp+A8h] [rbp-E0h]
  unsigned __int16 *v54; // [rsp+B8h] [rbp-D0h]
  unsigned int *v55; // [rsp+C0h] [rbp-C8h]
  unsigned __int64 v56; // [rsp+C8h] [rbp-C0h]
  __int64 v57; // [rsp+D8h] [rbp-B0h]
  __int64 v58; // [rsp+D8h] [rbp-B0h]
  PVOID *v59; // [rsp+E0h] [rbp-A8h]
  char *v60; // [rsp+E8h] [rbp-A0h]
  PVOID Bcb[8]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v62; // [rsp+130h] [rbp-58h] BYREF
  __int64 v63; // [rsp+138h] [rbp-50h]
  __int64 v64; // [rsp+140h] [rbp-48h]

  v48 = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v57 = *(_QWORD *)(a2 + 176);
  v8 = (PVOID *)a4[38];
  v44 = v8;
  v59 = v8;
  v9 = (char *)v8[1];
  v60 = v9;
  v47 = (unsigned int *)(v9 + 24);
  v56 = (unsigned __int64)v8[3];
  NtfsPinMappedData(a1, a2, *((_QWORD *)v9 + 2) << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v8);
  if ( !a4[5] || (v10 = 1, *(_BYTE *)(a4[6] + 8LL)) )
    v10 = 0;
  IndexBuffer = GetIndexBuffer(a1, a2);
  if ( v10 )
  {
    if ( a4[5] )
    {
      v36 = a4[6];
      if ( *(_BYTE *)(v36 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v36, a4);
        memset(a4, 0, 0x58uLL);
      }
    }
  }
  v55 = (unsigned int *)(IndexBuffer + 24);
  v12 = (unsigned __int64)&v9[*v47 + 24];
  if ( v12 < (unsigned __int64)(v9 + 24)
    || (v13 = *((unsigned int *)v9 + 8), v12 + 16 > (unsigned __int64)&v9[v13 + 24]) )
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
    NtfsAttachRepairInfo_IndexOffset(a1, v42, a2, (__int64)a4, (__int64)v44, 0LL, v12);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318601LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318601LL);
  }
  while ( (unsigned int)v12 + v14 - (_DWORD)v47 < (unsigned int)v13 >> 1 )
  {
    v48 = v12;
    v12 += v14;
    if ( v12 < (unsigned __int64)v47 || v12 + 16 > (unsigned __int64)v47 + v13 )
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
      NtfsAttachRepairInfo_IndexOffset(a1, v42, a2, (__int64)a4, (__int64)v44, 0LL, v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318626LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318626LL);
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int16 *)(v12 + 8) + v12 + 12) & 2) != 0 )
    v12 = v48;
  Src = (_BYTE *)v12;
  v15 = (unsigned __int16 *)(v12 + 8);
  v54 = (unsigned __int16 *)(v12 + 8);
  v16 = *(unsigned __int16 *)(v12 + 8);
  v17 = v16 + v12;
  v50 = (void *)(v16 + v12);
  if ( v16 + v12 < (unsigned __int64)v47 || v17 + 16 > (unsigned __int64)v47 + v13 )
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
    NtfsAttachRepairInfo_IndexOffset(a1, v42, a2, (__int64)a4, (__int64)v44, 0LL, v17);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318658LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318658LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v16 + 8, 0x4946744Eu);
  v51 = PoolWithTag;
  memmove(PoolWithTag, Src, *v15);
  v19 = PoolWithTag[6];
  if ( (v19 & 1) == 0 )
  {
    PoolWithTag[6] = v19 | 1;
    PoolWithTag[4] += 8;
  }
  v49 = *((_DWORD *)v9 + 7) + (_DWORD)v9 + 24 - (_DWORD)v50;
  memmove((char *)v55 + *v55, v50, v49);
  *(_DWORD *)(IndexBuffer + 28) += v49;
  *(_BYTE *)(IndexBuffer + 36) = v9[36];
  v52 = IndexBuffer + 16;
  *(_QWORD *)(IndexBuffer + 8) = NtfsWriteLog(
                                   a1,
                                   a2,
                                   Bcb[0],
                                   8,
                                   IndexBuffer,
                                   *(_DWORD *)(IndexBuffer + 28) + 24,
                                   0,
                                   0LL,
                                   0,
                                   *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 709),
                                   0,
                                   0,
                                   *(_DWORD *)(a2 + 704));
  if ( v43 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318723LL);
    v37 = *(_DWORD *)(a2 + 184);
    if ( (v37 & 0x20000) == 0 )
      goto LABEL_73;
    v38 = *(_QWORD *)(a2 + 448);
    if ( v38 >= v43 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v43 )
      {
LABEL_73:
        *(_QWORD *)(a2 + 40) = v43;
        LOBYTE(v20) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v20, 1, 1);
        goto LABEL_20;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v43 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v40 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v40 < v38 )
        {
          if ( (v37 & 0x200) != 0 && v38 != v40 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318723LL);
          *(_QWORD *)(a2 + 448) = v40;
        }
        goto LABEL_73;
      }
      if ( (v37 & 0x200) == 0 )
      {
LABEL_72:
        *(_QWORD *)(a2 + 448) = v43;
        goto LABEL_73;
      }
      v39 = v38 == v43;
    }
    else
    {
      v39 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v39 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318723LL);
    goto LABEL_72;
  }
LABEL_20:
  v62 = 0LL;
  v63 = 0x200000010LL;
  v21 = 16;
  if ( (Src[12] & 1) != 0 )
  {
    v21 = 24;
    LOWORD(v63) = 24;
    WORD2(v63) = 3;
    v64 = *(_QWORD *)&Src[*v54 - 8];
  }
  *((_QWORD *)v9 + 1) = NtfsWriteLog(
                          a1,
                          a2,
                          (unsigned int)*v44,
                          16,
                          (__int64)&v62,
                          v21,
                          16,
                          (__int64)Src,
                          v49 + *v54,
                          *((_QWORD *)v9 + 2) << *(_BYTE *)(a2 + 709),
                          0,
                          (unsigned __int16)Src - (unsigned __int16)v9,
                          *(_DWORD *)(a2 + 704));
  v22 = (unsigned __int16)v63;
  *((_DWORD *)v9 + 7) = (unsigned __int16)v63 + (_DWORD)Src - ((_DWORD)v9 + 24);
  memmove(Src, &v62, v22);
  if ( v56 >= (unsigned __int64)v50 )
  {
    Bcb[3] = (char *)v55 + *v55 - (_QWORD)v50 + v56;
    v23 = Bcb;
  }
  else
  {
    v23 = v44;
  }
  InsertSimpleAllocation(a1, a2, a3, v23, a5);
  *(_QWORD *)((char *)v51 + (unsigned __int16)v51[4] - 8) = *((_QWORD *)v9 + 2);
  v24 = v44 - 8;
  v45 = (__int64)v24;
  if ( v24 == (PVOID *)a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v28 = *(_QWORD *)(a2 + 168);
    if ( a4[6] )
    {
      v30 = *(unsigned int *)(a4[4] + 16LL);
      v29 = *(_BYTE *)(*(_QWORD *)(v28 + 96) + 492LL);
    }
    else
    {
      v29 = *(_BYTE *)(*(_QWORD *)(v28 + 96) + 492LL);
      v30 = *(unsigned int *)(v28 + 8);
    }
    v31 = a4 + 2;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v28 + 96) + 48LL),
      v30 << v29,
      *(unsigned int *)(*(_QWORD *)(v28 + 96) + 360LL),
      a4 + 2);
    v32 = a4[1];
    if ( a4[6] )
    {
      v35 = *(unsigned int *)(a4[4] + 16LL);
      v34 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
    }
    else
    {
      v33 = *(_QWORD *)(a2 + 168);
      v34 = *(_BYTE *)(*(_QWORD *)(v33 + 96) + 492LL);
      v35 = *(unsigned int *)(v33 + 8);
    }
    v25 = v45 + 24;
    v26 = (_QWORD *)(IndexBuffer + 16);
    *(_QWORD *)(v32 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v57 + 48),
                             *v31,
                             17,
                             v52,
                             8,
                             17,
                             (__int64)(v60 + 16),
                             8,
                             v35 << v34,
                             MoveableIndexRoot - (unsigned __int16)v32,
                             *(_WORD *)(v45 + 24) - MoveableIndexRoot,
                             *(_DWORD *)(v57 + 360));
  }
  else
  {
    v58 = (__int64)*(v59 - 7);
    NtfsPinMappedData(a1, a2, *(_QWORD *)(v58 + 16) << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v24);
    v25 = (__int64)(v59 - 5);
    v26 = (_QWORD *)(IndexBuffer + 16);
    *(_QWORD *)(v58 + 8) = NtfsWriteLog(
                             a1,
                             a2,
                             (unsigned int)*v24,
                             18,
                             v52,
                             8,
                             18,
                             (__int64)(v9 + 16),
                             8,
                             *(_QWORD *)(v58 + 16) << *(_BYTE *)(a2 + 709),
                             0,
                             *((_WORD *)v59 - 20) - (unsigned __int16)v58,
                             *(_DWORD *)(a2 + 704));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)v25 + 8LL) + *(_QWORD *)v25 - 8LL) = *v26;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v51;
}
