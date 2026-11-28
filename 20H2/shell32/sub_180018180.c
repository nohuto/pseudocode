/*
 * XREFs of sub_180018180 @ 0x180018180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800181AC @ 0x1800181AC (sub_1800181AC.c)
 */

__int64 __fastcall sub_180018180(__int64 a1, __int64 a2, __int64 a3, BOOL *a4)
{
  BOOL v5; // ecx
  __int64 result; // rax

  v5 = sub_1800181AC(*(unsigned int *)(a1 + 36)) == 0;
  result = 0LL;
  *a4 = v5;
  return result;
}
