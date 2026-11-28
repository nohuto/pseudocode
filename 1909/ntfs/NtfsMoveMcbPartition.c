/*
 * XREFs of NtfsMoveMcbPartition @ 0x1C0049048
 * Callers:
 *     NtfsMoveAllocationRange @ 0x1C01C5380 (NtfsMoveAllocationRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 */

char __fastcall NtfsMoveMcbPartition(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // edi
  char v7; // si
  PVOID PoolWithTag; // r14
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r12d
  unsigned int v13; // r13d
  unsigned int v14; // eax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned int v17; // ebx
  unsigned __int64 v18; // rax
  __int64 v19; // r12
  _QWORD *v20; // rax
  __int64 v21; // rcx
  size_t Size; // [rsp+28h] [rbp-60h]
  __int64 v24; // [rsp+30h] [rbp-58h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  __int64 v26; // [rsp+48h] [rbp-40h]
  __int64 v27; // [rsp+50h] [rbp-38h]

  v4 = a4;
  v7 = 1;
  PoolWithTag = 0LL;
  if ( a4 > a2 || a2 > a3 )
    return 0;
  v9 = *(_DWORD *)(a1 + 12);
  if ( a2 >= v9 || a3 >= v9 )
  {
LABEL_32:
    v7 = 0;
    goto LABEL_33;
  }
  if ( a4 != a2 )
  {
    v25 = 32LL * a2;
    v10 = *(_QWORD *)(a1 + 24);
    v11 = *(_QWORD *)(v10 + v25);
    v12 = a3 - a2 + 1;
    v24 = 32LL * a4;
    v13 = v12 + a4;
    v27 = v11 - *(_QWORD *)(v24 + v10);
    v26 = *(_QWORD *)(32LL * a3 + v10 + 8) - v11 + 1;
    v14 = v12;
    if ( v12 + a4 > a2 )
      v14 = a3 + 1 - v13;
    v15 = 32LL * v14;
    if ( v15 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3936050LL);
      ExRaiseStatus(-1073741437);
    }
    Size = (unsigned int)v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), (unsigned int)v15, 0x6D66744Eu);
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, (const void *)(*(_QWORD *)(a1 + 24) + v24), Size);
      v16 = 32LL * v12;
      if ( v16 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3936070LL);
        ExRaiseStatus(-1073741437);
      }
      memmove((void *)(*(_QWORD *)(a1 + 24) + v24), (const void *)(*(_QWORD *)(a1 + 24) + v25), (unsigned int)v16);
      if ( v13 >= a2 )
      {
        v19 = v13;
      }
      else
      {
        v17 = a2 - v13;
        v18 = 32LL * v17;
        if ( v18 > 0xFFFFFFFF )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3936083LL);
          ExRaiseStatus(-1073741437);
        }
        v19 = v13;
        memmove(
          (void *)(*(_QWORD *)(a1 + 24) + 32LL * (a3 - v17 + 1)),
          (const void *)(*(_QWORD *)(a1 + 24) + 32LL * v13),
          (unsigned int)v18);
      }
      memmove((void *)(*(_QWORD *)(a1 + 24) + 32 * v19), PoolWithTag, Size);
      while ( v4 <= a3 )
      {
        v20 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v4);
        v21 = v20[2];
        if ( v21 )
          *(_QWORD *)(v21 + 32) = v20;
        if ( v4 >= v13 )
        {
          *v20 += v26;
          v20[1] += v26;
        }
        else
        {
          *v20 -= v27;
          v20[1] -= v27;
        }
        ++v4;
      }
      goto LABEL_33;
    }
    goto LABEL_32;
  }
LABEL_33:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v7;
}
