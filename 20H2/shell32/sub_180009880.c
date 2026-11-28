/*
 * XREFs of sub_180009880 @ 0x180009880
 * Callers:
 *     sub_1800096E0 @ 0x1800096E0 (sub_1800096E0.c)
 *     sub_180009770 @ 0x180009770 (sub_180009770.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180009880(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 8) || !*(_QWORD *)(a1 + 80) || *(_DWORD *)(a1 + 64) >= 0x2Eu )
    return 2147943623LL;
  return result;
}
