/*
 * XREFs of PciFpbpAllocateMemoryRange @ 0x1C0066284
 * Callers:
 *     PciFpbAddMemoryRange @ 0x1C0065DC8 (PciFpbAddMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C0065FB8 (PciFpbDeleteMemoryRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbpAllocateMemoryRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // r10
  _QWORD *v11; // rax

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x42696350u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_OWORD *)PoolWithTag = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  *((_BYTE *)PoolWithTag + 16) = 1;
  PoolWithTag[3] = a3;
  PoolWithTag[4] = a4;
  if ( a2 )
  {
    PoolWithTag[1] = *(_QWORD *)(a2 + 8);
    **(_QWORD **)(a2 + 8) = PoolWithTag;
    *PoolWithTag = a2;
    *(_QWORD *)(a2 + 8) = PoolWithTag;
  }
  else
  {
    v11 = *(_QWORD **)(a1 + 8);
    if ( *v11 != a1 )
      __fastfail(3u);
    *v9 = a1;
    v9[1] = v11;
    *v11 = v9;
    *(_QWORD *)(a1 + 8) = v9;
  }
  return 0LL;
}
