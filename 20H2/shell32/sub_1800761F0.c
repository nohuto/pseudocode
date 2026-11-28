/*
 * XREFs of sub_1800761F0 @ 0x1800761F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_1800762C0 @ 0x1800762C0 (sub_1800762C0.c)
 */

__int64 __fastcall sub_1800761F0(__int64 a1, int a2)
{
  __int64 v2; // rdi

  v2 = a1 - 328;
  sub_1800762C0(a1 - 328, a2 != 0 ? 3 : 1);
  *(_DWORD *)(a1 + 788) = 0;
  sub_180076240(v2, 1LL);
  return 0LL;
}
