/*
 * XREFs of BinarySearchIndex @ 0x1C00DAC00
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00DA770 (FindFirstIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FD44C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FE490 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall BinarySearchIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int *v8; // rdx
  _BYTE *PoolWithTag; // rsi
  unsigned int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  char *v14; // r15
  int v15; // r14d
  unsigned int v16; // ebx
  unsigned __int64 v17; // r9
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v23; // rdi
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  int v26; // [rsp+20h] [rbp-4B8h]
  __int64 v27[2]; // [rsp+58h] [rbp-480h] BYREF
  unsigned int *v28; // [rsp+68h] [rbp-470h]
  __int64 v29; // [rsp+70h] [rbp-468h]
  _BYTE Src[1024]; // [rsp+80h] [rbp-458h] BYREF

  v27[0] = a3;
  v29 = a4;
  memset(Src, 0, sizeof(Src));
  v8 = *(unsigned int **)(a4 + 16);
  PoolWithTag = Src;
  v10 = 128;
  v28 = v8;
  v11 = *v8;
  v12 = v8[1];
  v13 = (unsigned __int64)v8 + v11;
  v14 = (char *)v8 + v12;
  if ( (unsigned int)v11 >= (unsigned int)v12 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1317262,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12C0014198ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317262LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317262LL);
  }
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = 0xAAAAAAAAAAAAAAABuLL;
    if ( v13 >= (unsigned __int64)v14 )
      break;
    while ( v16 < v10 )
    {
      *(_QWORD *)&PoolWithTag[8 * v16] = v13;
      v18 = *(unsigned __int16 *)(v13 + 8);
      if ( !(_WORD)v18 )
      {
        if ( PoolWithTag != Src )
          ExFreePoolWithTag(PoolWithTag, 0);
        NtfsAttachRepairInfo_IndexOffset(a1, v26, a2, v27[0], v29, 0LL, v13);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317315LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317315LL);
      }
      v13 += v18;
      ++v16;
      if ( v13 >= (unsigned __int64)v14 )
        goto LABEL_7;
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1317339,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12E001419DBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317339LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317339LL);
    }
    v10 = v8[2] / 0x18 + 2;
    v25 = 8LL * v10;
    if ( v25 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1317352LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v25, 0x4946744Eu);
    memmove(PoolWithTag, Src, 0x400uLL);
    v8 = v28;
  }
LABEL_7:
  v19 = v16 - 1;
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v27[0] = 0LL;
    if ( v19 )
    {
      do
      {
        v23 = v15 + ((v19 - v15) >> 1);
        v24 = *(_QWORD *)&PoolWithTag[8 * v23];
        v27[1] = v24 + 16;
        LODWORD(v27[0]) = *(unsigned __int16 *)(v24 + 10);
        if ( (*(_BYTE *)(v24 + 12) & 2) != 0
          || (*(unsigned int (__fastcall **)(__int64, __int64 *, _QWORD, unsigned __int64))(a2 + 648))(
               a5,
               v27,
               *(_QWORD *)(a2 + 656),
               v17) != 1 )
        {
          v19 = v15 + ((v19 - v15) >> 1);
        }
        else
        {
          v15 = v23 + 1;
        }
      }
      while ( v15 != v19 );
    }
  }
  else if ( v19 )
  {
    do
    {
      v20 = v15 + ((v19 - v15) >> 1);
      if ( (*(_BYTE *)(*(_QWORD *)&PoolWithTag[8 * v20] + 12LL) & 2) == 0
        && ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
             *(_QWORD *)(*(_QWORD *)(a1 + 96) + 784LL),
             *(unsigned int *)(*(_QWORD *)(a1 + 96) + 780LL),
             a5) == 1 )
      {
        v15 = v20 + 1;
      }
      else
      {
        v19 = v15 + ((v19 - v15) >> 1);
      }
    }
    while ( v15 != v19 );
  }
  v21 = *(_QWORD *)&PoolWithTag[8 * v15];
  if ( PoolWithTag != Src )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v21;
}
