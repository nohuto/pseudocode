/*
 * XREFs of BinarySearchIndex @ 0x1C00DE2D0
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D590C (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall BinarySearchIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _BYTE *PoolWithTag; // rsi
  unsigned int *v7; // r12
  unsigned int v8; // r15d
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  char *v12; // r14
  int v13; // ebp
  unsigned int v14; // ebx
  unsigned __int16 v15; // ax
  __int64 v16; // r10
  unsigned int v17; // ebx
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v21; // rdi
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  int v24; // [rsp+20h] [rbp-4B8h]
  __int64 v26[2]; // [rsp+60h] [rbp-478h] BYREF
  __int64 v27; // [rsp+70h] [rbp-468h]
  _BYTE Src[1024]; // [rsp+80h] [rbp-458h] BYREF

  v26[0] = a3;
  PoolWithTag = Src;
  v27 = a4;
  v7 = *(unsigned int **)(a4 + 16);
  v8 = 128;
  v9 = *v7;
  v10 = v7[1];
  v11 = (unsigned __int64)v7 + v9;
  v12 = (char *)v7 + v10;
  if ( (unsigned int)v9 >= (unsigned int)v10 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1317157,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12C00141925LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317157LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317157LL);
  }
  v13 = 0;
  v14 = 0;
  while ( v11 < (unsigned __int64)v12 )
  {
    while ( v14 < v8 )
    {
      *(_QWORD *)&PoolWithTag[8 * v14] = v11;
      v15 = *(_WORD *)(v11 + 8);
      if ( !v15 )
      {
        if ( PoolWithTag != Src )
          ExFreePoolWithTag(PoolWithTag, 0);
        NtfsAttachRepairInfo_IndexOffset(a1, v24, a2, v26[0], v27, 0LL, v11);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317210LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317210LL);
      }
      ++v14;
      v11 += v15;
      if ( v11 >= (unsigned __int64)v12 )
        goto LABEL_7;
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1317234,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12E00141972LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317234LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317234LL);
    }
    v8 = v7[2] / 0x18 + 2;
    v23 = 8LL * v8;
    if ( v23 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1317247LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v23, 0x4946744Eu);
    memmove(PoolWithTag, Src, 0x400uLL);
  }
LABEL_7:
  v16 = a2;
  v17 = v14 - 1;
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v26[0] = 0LL;
    if ( v17 )
    {
      do
      {
        v21 = v13 + ((v17 - v13) >> 1);
        v22 = *(_QWORD *)&PoolWithTag[8 * v21];
        v26[1] = v22 + 16;
        LODWORD(v26[0]) = *(unsigned __int16 *)(v22 + 10);
        if ( (*(_BYTE *)(v22 + 12) & 2) == 0
          && (*(unsigned int (__fastcall **)(__int64, __int64 *, _QWORD))(v16 + 648))(a5, v26, *(_QWORD *)(v16 + 656)) == 1 )
        {
          v13 = v21 + 1;
        }
        else
        {
          v17 = v13 + ((v17 - v13) >> 1);
        }
        v16 = a2;
      }
      while ( v13 != v17 );
    }
  }
  else if ( v17 )
  {
    do
    {
      v18 = v13 + ((v17 - v13) >> 1);
      if ( (*(_BYTE *)(*(_QWORD *)&PoolWithTag[8 * v18] + 12LL) & 2) == 0
        && ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(v16 + 656)))(
             *(_QWORD *)(*(_QWORD *)(a1 + 96) + 776LL),
             *(unsigned int *)(*(_QWORD *)(a1 + 96) + 772LL),
             a5) == 1 )
      {
        v13 = v18 + 1;
      }
      else
      {
        v17 = v13 + ((v17 - v13) >> 1);
      }
      v16 = a2;
    }
    while ( v13 != v17 );
  }
  v19 = *(_QWORD *)&PoolWithTag[8 * v13];
  if ( PoolWithTag != Src )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v19;
}
