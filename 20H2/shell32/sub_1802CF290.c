/*
 * XREFs of sub_1802CF290 @ 0x1802CF290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CF1B0 @ 0x1802CF1B0 (sub_1802CF1B0.c)
 */

__int64 __fastcall sub_1802CF290(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 2147500037LL;
  *a2 = 0;
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
    return sub_1802CF1B0(v4, a2, a3);
  return result;
}
