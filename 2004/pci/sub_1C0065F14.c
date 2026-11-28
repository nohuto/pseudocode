/*
 * XREFs of sub_1C0065F14 @ 0x1C0065F14
 * Callers:
 *     sub_1C0065A58 @ 0x1C0065A58 (sub_1C0065A58.c)
 *     sub_1C0065C48 @ 0x1C0065C48 (sub_1C0065C48.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0065F14(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // r10
  _QWORD *v11; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x42696350u);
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
