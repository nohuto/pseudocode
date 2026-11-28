/*
 * XREFs of sub_1C00535F0 @ 0x1C00535F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00535F0(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v6; // rdx
  __int64 result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, 0x18uLL, 0x42696350u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  PoolWithTag[4] = 5;
  *(_OWORD *)PoolWithTag = xmmword_1C002B140;
  PoolWithTag[5] = *(_DWORD *)(a3 + 28);
  result = 0LL;
  *(_QWORD *)(a1 + 56) = v6;
  return result;
}
