/*
 * XREFs of BinarySearchIndex @ 0x1C00BEE40
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01C416C (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall BinarySearchIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _BYTE *PoolWithTag; // r14
  unsigned int *v7; // rdx
  unsigned int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  char *v13; // r12
  int v14; // esi
  unsigned int v15; // ebx
  unsigned __int16 v16; // cx
  unsigned int v17; // ebx
  __int64 v18; // rdi
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 v24[2]; // [rsp+58h] [rbp-480h] BYREF
  unsigned int *v25; // [rsp+68h] [rbp-470h]
  __int64 v26; // [rsp+70h] [rbp-468h]
  _BYTE Src[1024]; // [rsp+80h] [rbp-458h] BYREF

  PoolWithTag = Src;
  v7 = *(unsigned int **)(a4 + 16);
  v26 = a4;
  v9 = 128;
  v24[0] = a3;
  v25 = v7;
  v10 = *v7;
  v11 = v7[1];
  v12 = (unsigned __int64)v7 + v10;
  v13 = (char *)v7 + v11;
  if ( (unsigned int)v10 >= (unsigned int)v11 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1317177,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12C00141939LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317177LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317177LL);
  }
  v14 = 0;
  v15 = 0;
  while ( v12 < (unsigned __int64)v13 )
  {
    while ( v15 < v9 )
    {
      *(_QWORD *)&PoolWithTag[8 * v15] = v12;
      v16 = *(_WORD *)(v12 + 8);
      if ( !v16 )
      {
        if ( PoolWithTag != Src )
          ExFreePoolWithTag(PoolWithTag, 0);
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, v24[0], v26, 0LL, v12);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317230LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317230LL);
      }
      ++v15;
      if ( (*(_BYTE *)(v12 + 12) & 2) == 0 )
      {
        v12 += v16;
        if ( v12 < (unsigned __int64)v13 )
          continue;
      }
      goto LABEL_8;
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1317271,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12E00141997LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317271LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317271LL);
    }
    v9 = v7[2] / (8 * (unsigned __int64)(v7[3] & 1) + 16) + 2;
    if ( v9 <= 0x80 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1317292,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x183001419ACLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317292LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317292LL);
    }
    v20 = 8LL * v9;
    if ( v20 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1317297LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v20, 0x4946744Eu);
    memmove(PoolWithTag, Src, 0x400uLL);
    v7 = v25;
  }
LABEL_8:
  v17 = v15 - 1;
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    if ( v17 )
    {
      do
      {
        v18 = v14 + ((v17 - v14) >> 1);
        v19 = *(_QWORD *)&PoolWithTag[8 * v18];
        v24[1] = v19 + 16;
        LODWORD(v24[0]) = *(unsigned __int16 *)(v19 + 10);
        if ( (*(_BYTE *)(v19 + 12) & 2) != 0
          || (*(unsigned int (__fastcall **)(__int64, __int64 *, _QWORD))(a2 + 648))(a5, v24, *(_QWORD *)(a2 + 656)) != 1 )
        {
          v17 = v14 + ((v17 - v14) >> 1);
        }
        else
        {
          v14 = v18 + 1;
        }
      }
      while ( v14 != v17 );
    }
  }
  else if ( v17 )
  {
    do
    {
      v21 = v14 + ((v17 - v14) >> 1);
      if ( (*(_BYTE *)(*(_QWORD *)&PoolWithTag[8 * v21] + 12LL) & 2) != 0
        || ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
             *(_QWORD *)(*(_QWORD *)(a1 + 64) + 768LL),
             *(unsigned int *)(*(_QWORD *)(a1 + 64) + 764LL),
             a5) != 1 )
      {
        v17 = v14 + ((v17 - v14) >> 1);
      }
      else
      {
        v14 = v21 + 1;
      }
    }
    while ( v14 != v17 );
  }
  v22 = *(_QWORD *)&PoolWithTag[8 * v14];
  if ( PoolWithTag != Src )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v22;
}
