/*
 * XREFs of InsertWithBufferSplit @ 0x1C0106B20
 * Callers:
 *     AddToIndex @ 0x1C0135A18 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00E1D28 (FindMoveableIndexRoot.c)
 *     GetIndexBuffer @ 0x1C01076FC (GetIndexBuffer.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     InsertSimpleAllocation @ 0x1C012C120 (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C012DC24 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FE50C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FF550 (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  PVOID *v8; // r12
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
  __int64 v19; // r9
  int v20; // r9d
  char *v21; // rbx
  unsigned int v22; // edx
  PVOID *v23; // rax
  PVOID *v24; // r12
  PVOID *v25; // r15
  __int16 MoveableIndexRoot; // bx
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r13
  __int64 v30; // rdx
  char v31; // cl
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // edx
  bool v35; // zf
  int v37; // [rsp+20h] [rbp-188h]
  void *Src; // [rsp+80h] [rbp-128h]
  _QWORD *Srca; // [rsp+80h] [rbp-128h]
  _QWORD *v41; // [rsp+98h] [rbp-110h]
  unsigned int v42; // [rsp+A0h] [rbp-108h]
  unsigned __int16 *v43; // [rsp+A8h] [rbp-100h]
  void *v44; // [rsp+B0h] [rbp-F8h]
  unsigned int *v45; // [rsp+B8h] [rbp-F0h]
  _WORD *v46; // [rsp+C0h] [rbp-E8h]
  char *v47; // [rsp+C8h] [rbp-E0h]
  _QWORD *v48; // [rsp+C8h] [rbp-E0h]
  __int64 v49; // [rsp+D8h] [rbp-D0h]
  __int64 v50; // [rsp+D8h] [rbp-D0h]
  unsigned __int64 v51; // [rsp+E0h] [rbp-C8h]
  __int64 v52; // [rsp+E8h] [rbp-C0h]
  _DWORD *v53; // [rsp+F0h] [rbp-B8h]
  PVOID *v54; // [rsp+100h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+110h] [rbp-98h] BYREF
  __int128 v56; // [rsp+150h] [rbp-58h] BYREF
  __int64 v57; // [rsp+160h] [rbp-48h]

  Src = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v56 = 0LL;
  v57 = 0LL;
  v49 = *(_QWORD *)(a2 + 176);
  v8 = (PVOID *)a4[38];
  v54 = v8;
  v47 = (char *)v8[1];
  v9 = (unsigned int *)(v47 + 24);
  v51 = (unsigned __int64)v8[3];
  NtfsPinMappedData(a1, a2, *((_QWORD *)v47 + 2) << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v8);
  if ( !a4[5] || (v10 = 1, *(_BYTE *)(a4[6] + 8LL)) )
    v10 = 0;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v52 = IndexBuffer;
  if ( v10 )
  {
    if ( a4[5] )
    {
      v33 = a4[6];
      if ( *(_BYTE *)(v33 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v33, a4);
        memset(a4, 0, 0x58uLL);
      }
    }
  }
  v45 = (unsigned int *)(IndexBuffer + 24);
  v12 = (unsigned __int64)v9 + *v9;
  if ( v12 < (unsigned __int64)v9 || (v13 = *((unsigned int *)v47 + 8), v12 + 16 > (unsigned __int64)v9 + v13) )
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
    NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, (__int64)a4, (__int64)v8, 0LL, v12);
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
      NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, (__int64)a4, (__int64)v8, 0LL, v12);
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
    NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, (__int64)a4, (__int64)v8, 0LL, v16);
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
  v53 = v47 + 28;
  v42 = *((_DWORD *)v47 + 7) + (_DWORD)v47 + 24 - (_DWORD)v44;
  memmove((char *)v45 + *v45, v44, v42);
  v45[1] += v42;
  *((_BYTE *)v45 + 12) = v47[36];
  Srca = (_QWORD *)(v52 + 16);
  *(_QWORD *)(v52 + 8) = NtfsWriteLog(
                           a1,
                           a2,
                           Bcb[0],
                           8,
                           v52,
                           v45[1] + 24,
                           0,
                           0LL,
                           0,
                           *(_QWORD *)(v52 + 16) << *(_BYTE *)(a2 + 709),
                           0,
                           0,
                           *(_DWORD *)(a2 + 704));
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    v34 = *(_DWORD *)(a2 + 184);
    if ( (v34 & 0x200) != 0 )
    {
      v34 = *(_DWORD *)(a2 + 184);
      LODWORD(v9) = (_DWORD)v47 + 24;
    }
    if ( (v34 & 0x20000) == 0 )
      goto LABEL_66;
    v19 = *(_QWORD *)(a2 + 448);
    if ( v19 >= 0 )
    {
      if ( *(__int64 *)(a2 + 40) <= 0 )
      {
LABEL_66:
        *(_QWORD *)(a2 + 40) = 0LL;
        LOBYTE(v19) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v19, 1, 1);
        goto LABEL_20;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        if ( v19 > 0 )
        {
          if ( (v34 & 0x200) != 0 )
            LODWORD(v9) = (_DWORD)v47 + 24;
          *(_QWORD *)(a2 + 448) = 0LL;
        }
        goto LABEL_66;
      }
      if ( (v34 & 0x200) == 0 )
      {
LABEL_65:
        *(_QWORD *)(a2 + 448) = 0LL;
        goto LABEL_66;
      }
      v35 = v19 == 0;
    }
    else
    {
      v35 = (v34 & 0x200) == 0;
    }
    if ( !v35 )
      LODWORD(v9) = (_DWORD)v47 + 24;
    goto LABEL_65;
  }
LABEL_20:
  v56 = 0LL;
  WORD4(v56) = 16;
  WORD6(v56) = 2;
  v20 = 16;
  if ( (*(_BYTE *)(v12 + 12) & 1) != 0 )
  {
    v20 = 24;
    WORD4(v56) = 24;
    WORD6(v56) = 3;
    v57 = *(_QWORD *)(*v43 + v12 - 8);
  }
  v21 = v47;
  v48 = v47 + 16;
  *((_QWORD *)v21 + 1) = NtfsWriteLog(
                           a1,
                           a2,
                           (unsigned int)*v8,
                           16,
                           (__int64)&v56,
                           v20,
                           16,
                           v12,
                           v42 + *v43,
                           *v48 << *(_BYTE *)(a2 + 709),
                           0,
                           (unsigned __int16)v12 - (unsigned __int16)v21,
                           *(_DWORD *)(a2 + 704));
  v22 = WORD4(v56);
  *v53 = WORD4(v56) + v12 - (_DWORD)v9;
  memmove((void *)v12, &v56, v22);
  if ( v51 >= (unsigned __int64)v44 )
  {
    Bcb[3] = (char *)v45 + v51 + *v45 - (_QWORD)v44;
    v23 = Bcb;
  }
  else
  {
    v23 = v8;
  }
  InsertSimpleAllocation(a1, a2, a3, v23, a5);
  *(_QWORD *)((char *)v46 + (unsigned __int16)v46[4] - 8) = *((_QWORD *)v21 + 2);
  v24 = v8 - 8;
  if ( v24 == (PVOID *)a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v27 = *(_QWORD *)(a2 + 168);
    if ( a4[6] )
      v28 = *(unsigned int *)(a4[4] + 16LL);
    else
      v28 = *(unsigned int *)(v27 + 8);
    v41 = a4 + 2;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v27 + 96) + 48LL),
      v28 << *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v27 + 96) + 360LL),
      a4 + 2);
    v29 = a4[1];
    v30 = *(_QWORD *)(a2 + 168);
    v31 = *(_BYTE *)(*(_QWORD *)(v30 + 96) + 492LL);
    if ( a4[6] )
      v32 = *(unsigned int *)(a4[4] + 16LL);
    else
      v32 = *(unsigned int *)(v30 + 8);
    v25 = v24 + 3;
    *(_QWORD *)(v29 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v49 + 48),
                             *v41,
                             17,
                             (__int64)Srca,
                             8,
                             17,
                             (__int64)v48,
                             8,
                             v32 << v31,
                             MoveableIndexRoot - (unsigned __int16)v29,
                             *((_WORD *)v24 + 12) - MoveableIndexRoot,
                             *(_DWORD *)(v49 + 360));
  }
  else
  {
    v50 = (__int64)*(v54 - 7);
    NtfsPinMappedData(a1, a2, *(_QWORD *)(v50 + 16) << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v24);
    v25 = v54 - 5;
    *(_QWORD *)(v50 + 8) = NtfsWriteLog(
                             a1,
                             a2,
                             (unsigned int)*v24,
                             18,
                             (__int64)Srca,
                             8,
                             18,
                             (__int64)(v21 + 16),
                             8,
                             *(_QWORD *)(v50 + 16) << *(_BYTE *)(a2 + 709),
                             0,
                             *((_WORD *)v54 - 20) - (unsigned __int16)v50,
                             *(_DWORD *)(a2 + 704));
  }
  *(_QWORD *)((char *)*v25 + *((unsigned __int16 *)*v25 + 4) - 8) = *Srca;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v46;
}
