/*
 * XREFs of PciFpbpAllocateMemoryRange @ 0x1C005DFFC
 * Callers:
 *     PciFpbAddMemoryRange @ 0x1C005DB60 (PciFpbAddMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C005DD44 (PciFpbDeleteMemoryRange.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciFpbpAllocateMemoryRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE *PoolWithTag; // rax
  _BYTE *v9; // rbx
  _QWORD *v11; // rax

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x42696350u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x28uLL);
  v9[16] = 1;
  *((_QWORD *)v9 + 3) = a3;
  *((_QWORD *)v9 + 4) = a4;
  if ( a2 )
  {
    *((_QWORD *)v9 + 1) = *(_QWORD *)(a2 + 8);
    **(_QWORD **)(a2 + 8) = v9;
    *(_QWORD *)v9 = a2;
    *(_QWORD *)(a2 + 8) = v9;
  }
  else
  {
    v11 = *(_QWORD **)(a1 + 8);
    if ( *v11 != a1 )
      __fastfail(3u);
    *(_QWORD *)v9 = a1;
    *((_QWORD *)v9 + 1) = v11;
    *v11 = v9;
    *(_QWORD *)(a1 + 8) = v9;
  }
  return 0LL;
}
