/*
 * XREFs of InsertWithBufferSplit @ 0x1C0135EB4
 * Callers:
 *     AddToIndex @ 0x1C011EFF0 (AddToIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00E22E8 (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     InsertSimpleAllocation @ 0x1C0115640 (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C0117144 (NtfsPinMappedData.c)
 *     GetIndexBuffer @ 0x1C0136A90 (GetIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FEE0C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FFE50 (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, const void **a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r12
  unsigned int *v9; // r13
  char v10; // bl
  __int64 IndexBuffer; // r14
  unsigned __int64 v12; // r14
  __int64 v13; // r8
  unsigned __int16 v14; // dx
  __int64 v15; // r9
  __int64 v16; // rdx
  _WORD *PoolWithTag; // rbx
  __int16 v18; // ax
  int v19; // r9d
  LARGE_INTEGER *v20; // rbx
  unsigned int v21; // edx
  PVOID *v22; // rax
  __int64 v23; // r12
  __int64 v24; // r15
  __int16 MoveableIndexRoot; // bx
  __int64 v26; // rax
  __int64 v27; // r8
  LARGE_INTEGER *v28; // r13
  __int64 v29; // rdx
  char v30; // cl
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // edx
  __int64 v34; // r9
  bool v35; // zf
  int v37; // [rsp+20h] [rbp-188h]
  void *Src; // [rsp+80h] [rbp-128h]
  __int64 *Srca; // [rsp+80h] [rbp-128h]
  void **v41; // [rsp+98h] [rbp-110h]
  unsigned int v42; // [rsp+A0h] [rbp-108h]
  unsigned __int16 *v43; // [rsp+A8h] [rbp-100h]
  void *v44; // [rsp+B0h] [rbp-F8h]
  unsigned int *v45; // [rsp+B8h] [rbp-F0h]
  _WORD *v46; // [rsp+C0h] [rbp-E8h]
  __int64 v47; // [rsp+C8h] [rbp-E0h]
  __int64 *v48; // [rsp+C8h] [rbp-E0h]
  __int64 v49; // [rsp+D8h] [rbp-D0h]
  LARGE_INTEGER *v50; // [rsp+D8h] [rbp-D0h]
  unsigned __int64 v51; // [rsp+E0h] [rbp-C8h]
  LARGE_INTEGER *v52; // [rsp+E8h] [rbp-C0h]
  _DWORD *v53; // [rsp+F0h] [rbp-B8h]
  __int64 v54; // [rsp+100h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+110h] [rbp-98h] BYREF
  __int128 v56; // [rsp+150h] [rbp-58h] BYREF
  __int64 v57; // [rsp+160h] [rbp-48h]

  Src = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v56 = 0LL;
  v57 = 0LL;
  v49 = *(_QWORD *)(a2 + 176);
  v8 = *(_QWORD *)(a4 + 304);
  v54 = v8;
  v47 = *(_QWORD *)(v8 + 8);
  v9 = (unsigned int *)(v47 + 24);
  v51 = *(_QWORD *)(v8 + 24);
  NtfsPinMappedData(
    a1,
    a2,
    (LARGE_INTEGER)(*(_QWORD *)(v47 + 16) << *(_BYTE *)(a2 + 709)),
    *(_DWORD *)(a2 + 704),
    (PVOID *)v8);
  if ( !*(_QWORD *)(a4 + 40) || (v10 = 1, *(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL)) )
    v10 = 0;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v52 = (LARGE_INTEGER *)IndexBuffer;
  if ( v10 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v32 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v32 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v32, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
      }
    }
  }
  v45 = (unsigned int *)(IndexBuffer + 24);
  v12 = (unsigned __int64)v9 + *v9;
  if ( v12 < (unsigned __int64)v9 || (v13 = *(unsigned int *)(v47 + 32), v12 + 16 > (unsigned __int64)v9 + v13) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1318709,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141F35LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318709LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318709LL);
  }
  v14 = *(_WORD *)(v12 + 8);
  if ( !v14 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, a4, v8, 0LL, v12);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318721LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318721LL);
  }
  while ( (unsigned int)v12 + v14 - (_DWORD)v9 < (unsigned int)v13 >> 1 )
  {
    Src = (void *)v12;
    v12 += v14;
    if ( v12 < (unsigned __int64)v9 || v12 + 16 > (unsigned __int64)v9 + v13 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1318734,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300141F4ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318734LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318734LL);
    }
    v14 = *(_WORD *)(v12 + 8);
    if ( !v14 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, a4, v8, 0LL, v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318746LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318746LL);
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int16 *)(v12 + 8) + v12 + 12) & 2) != 0 )
    v12 = (unsigned __int64)Src;
  v43 = (unsigned __int16 *)(v12 + 8);
  v15 = *(unsigned __int16 *)(v12 + 8);
  v16 = v15 + v12;
  v44 = (void *)(v15 + v12);
  if ( v15 + v12 < (unsigned __int64)v9 || v16 + 16 > (unsigned __int64)v9 + v13 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1318766,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400141F6ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318766LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318766LL);
  }
  if ( !*(_WORD *)(v16 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, a4, v8, 0LL, v16);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318778LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318778LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v15 + 8, 0x4946744Eu);
  v46 = PoolWithTag;
  memmove(PoolWithTag, (const void *)v12, *v43);
  v18 = PoolWithTag[6];
  if ( (v18 & 1) == 0 )
  {
    PoolWithTag[6] = v18 | 1;
    PoolWithTag[4] += 8;
  }
  v53 = (_DWORD *)(v47 + 28);
  v42 = *(_DWORD *)(v47 + 28) + v47 + 24 - (_DWORD)v44;
  memmove((char *)v45 + *v45, v44, v42);
  v45[1] += v42;
  *((_BYTE *)v45 + 12) = *(_BYTE *)(v47 + 36);
  Srca = (__int64 *)&v52[2];
  v52[1] = NtfsWriteLog(
             a1,
             a2,
             Bcb[0],
             8,
             (__int64 *)v52,
             v45[1] + 24,
             0,
             0LL,
             0,
             v52[2].QuadPart << *(_BYTE *)(a2 + 709),
             0,
             0,
             *(_DWORD *)(a2 + 704));
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    v33 = *(_DWORD *)(a2 + 184);
    if ( (v33 & 0x200) != 0 )
    {
      v33 = *(_DWORD *)(a2 + 184);
      LODWORD(v9) = v47 + 24;
    }
    if ( (v33 & 0x20000) == 0 )
      goto LABEL_66;
    v34 = *(_QWORD *)(a2 + 448);
    if ( v34 >= 0 )
    {
      if ( *(__int64 *)(a2 + 40) <= 0 )
      {
LABEL_66:
        *(_QWORD *)(a2 + 40) = 0LL;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_20;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        if ( v34 > 0 )
        {
          if ( (v33 & 0x200) != 0 )
            LODWORD(v9) = v47 + 24;
          *(_QWORD *)(a2 + 448) = 0LL;
        }
        goto LABEL_66;
      }
      if ( (v33 & 0x200) == 0 )
      {
LABEL_65:
        *(_QWORD *)(a2 + 448) = 0LL;
        goto LABEL_66;
      }
      v35 = v34 == 0;
    }
    else
    {
      v35 = (v33 & 0x200) == 0;
    }
    if ( !v35 )
      LODWORD(v9) = v47 + 24;
    goto LABEL_65;
  }
LABEL_20:
  v56 = 0LL;
  WORD4(v56) = 16;
  WORD6(v56) = 2;
  v19 = 16;
  if ( (*(_BYTE *)(v12 + 12) & 1) != 0 )
  {
    v19 = 24;
    WORD4(v56) = 24;
    WORD6(v56) = 3;
    v57 = *(_QWORD *)(*v43 + v12 - 8);
  }
  v20 = (LARGE_INTEGER *)v47;
  v48 = (__int64 *)(v47 + 16);
  v20[1] = NtfsWriteLog(
             a1,
             a2,
             *(void **)v8,
             16,
             (__int64 *)&v56,
             v19,
             16,
             (__int64 *)v12,
             v42 + *v43,
             *v48 << *(_BYTE *)(a2 + 709),
             0,
             (unsigned __int16)v12 - (unsigned __int16)v20,
             *(_DWORD *)(a2 + 704));
  v21 = WORD4(v56);
  *v53 = WORD4(v56) + v12 - (_DWORD)v9;
  memmove((void *)v12, &v56, v21);
  if ( v51 >= (unsigned __int64)v44 )
  {
    Bcb[3] = (char *)v45 + v51 + *v45 - (_QWORD)v44;
    v22 = Bcb;
  }
  else
  {
    v22 = (PVOID *)v8;
  }
  InsertSimpleAllocation(a1, a2, a3, (__int64)v22, a5);
  *(LARGE_INTEGER *)((char *)v46 + (unsigned __int16)v46[4] - 8) = v20[2];
  v23 = v8 - 64;
  if ( v23 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v26 = *(_QWORD *)(a2 + 168);
    if ( *(_QWORD *)(a4 + 48) )
      v27 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v27 = *(unsigned int *)(v26 + 8);
    v41 = (void **)(a4 + 16);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v26 + 96) + 48LL),
      (LARGE_INTEGER)(v27 << *(_BYTE *)(*(_QWORD *)(v26 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v26 + 96) + 360LL),
      (PVOID *)(a4 + 16));
    v28 = *(LARGE_INTEGER **)(a4 + 8);
    v29 = *(_QWORD *)(a2 + 168);
    v30 = *(_BYTE *)(*(_QWORD *)(v29 + 96) + 492LL);
    if ( *(_QWORD *)(a4 + 48) )
      v31 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v31 = *(unsigned int *)(v29 + 8);
    v24 = v23 + 24;
    v28[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v49 + 48),
               *v41,
               17,
               Srca,
               8,
               17,
               v48,
               8,
               v31 << v30,
               MoveableIndexRoot - (unsigned __int16)v28,
               *(_WORD *)(v23 + 24) - MoveableIndexRoot,
               *(_DWORD *)(v49 + 360));
  }
  else
  {
    v50 = *(LARGE_INTEGER **)(v54 - 56);
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(v50[2].QuadPart << *(_BYTE *)(a2 + 709)),
      *(_DWORD *)(a2 + 704),
      (PVOID *)v23);
    v24 = v54 - 40;
    v50[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v23,
               18,
               Srca,
               8,
               18,
               (__int64 *)&v20[2],
               8,
               v50[2].QuadPart << *(_BYTE *)(a2 + 709),
               0,
               *(_WORD *)(v54 - 40) - (unsigned __int16)v50,
               *(_DWORD *)(a2 + 704));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)v24 + 8LL) + *(_QWORD *)v24 - 8LL) = *Srca;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v46;
}
