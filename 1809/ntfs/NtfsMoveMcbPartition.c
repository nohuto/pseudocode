/*
 * XREFs of NtfsMoveMcbPartition @ 0x1C00493A4
 * Callers:
 *     NtfsMoveAllocationRange @ 0x1C01B1E40 (NtfsMoveAllocationRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 */

char __fastcall NtfsMoveMcbPartition(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  char v8; // si
  void *v9; // r14
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r12
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  PVOID PoolWithTag; // rax
  unsigned __int64 v17; // rax
  unsigned int v18; // edi
  unsigned __int64 v19; // rax
  __int64 *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  size_t Size; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+30h] [rbp-58h]
  __int64 v27; // [rsp+40h] [rbp-48h]
  __int64 v28; // [rsp+48h] [rbp-40h]
  __int64 v29; // [rsp+50h] [rbp-38h]
  unsigned int v31; // [rsp+B0h] [rbp+28h]

  v4 = a4;
  v8 = 1;
  v9 = 0LL;
  if ( a4 > a2 || a2 > a3 )
    return 0;
  v10 = *(_DWORD *)(a1 + 12);
  if ( a2 >= v10 || a3 >= v10 )
  {
LABEL_31:
    v8 = 0;
    goto LABEL_32;
  }
  if ( a4 != a2 )
  {
    v27 = 32LL * a2;
    v11 = *(_QWORD *)(a1 + 24);
    v12 = *(_QWORD *)(v11 + v27);
    v31 = a3 - a2 + 1;
    v26 = 32LL * a4;
    v13 = v31 + a4;
    v29 = v12 - *(_QWORD *)(v26 + v11);
    v28 = *(_QWORD *)(32LL * a3 + v11 + 8) - v12 + 1;
    v14 = v31;
    if ( (unsigned int)v13 > a2 )
      v14 = a3 + 1 - (unsigned int)v13;
    v15 = 32 * v14;
    if ( v15 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3936050LL);
      ExRaiseStatus(-1073741437);
    }
    Size = (unsigned int)v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), (unsigned int)v15, 0x6D66744Eu);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, (const void *)(*(_QWORD *)(a1 + 24) + v26), Size);
      v17 = 32LL * v31;
      if ( v17 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3936070LL);
        ExRaiseStatus(-1073741437);
      }
      memmove((void *)(*(_QWORD *)(a1 + 24) + v26), (const void *)(*(_QWORD *)(a1 + 24) + v27), (unsigned int)v17);
      if ( (unsigned int)v13 < a2 )
      {
        v18 = a2 - v13;
        v19 = 32LL * v18;
        if ( v19 > 0xFFFFFFFF )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3936083LL);
          ExRaiseStatus(-1073741437);
        }
        memmove(
          (void *)(*(_QWORD *)(a1 + 24) + 32LL * (a3 - v18 + 1)),
          (const void *)(*(_QWORD *)(a1 + 24) + 32 * v13),
          (unsigned int)v19);
      }
      memmove((void *)(*(_QWORD *)(a1 + 24) + 32 * v13), v9, Size);
      while ( v4 <= a3 )
      {
        v20 = (__int64 *)(*(_QWORD *)(a1 + 24) + 32LL * v4);
        v21 = v20[2];
        if ( v21 )
          *(_QWORD *)(v21 + 32) = v20;
        v22 = *v20;
        v23 = v20[1];
        if ( v4 >= (unsigned int)v13 )
        {
          *v20 = v28 + v22;
          v20[1] = v23 + v28;
        }
        else
        {
          *v20 = v22 - v29;
          v20[1] = v23 - v29;
        }
        ++v4;
      }
      goto LABEL_32;
    }
    goto LABEL_31;
  }
LABEL_32:
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  return v8;
}
