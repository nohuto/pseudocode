/*
 * XREFs of sub_1805513B0 @ 0x1805513B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

__int64 __fastcall sub_1805513B0(__int64 a1, void *a2)
{
  __int64 result; // rax

  result = sub_18054B344(a1, a2, 0x17u, 0LL, 0LL);
  ++*(_DWORD *)(a1 + 440);
  return result;
}
