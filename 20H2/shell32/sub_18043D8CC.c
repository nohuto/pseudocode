/*
 * XREFs of sub_18043D8CC @ 0x18043D8CC
 * Callers:
 *     sub_180388F78 @ 0x180388F78 (sub_180388F78.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800F97C4 @ 0x1800F97C4 (sub_1800F97C4.c)
 */

__int64 __fastcall sub_18043D8CC(__int64 *a1, int a2)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( (int)sub_1800F97C4((__int64)a1, 0LL, 0LL, 0x60u) >= 0 )
    return sub_1800A0920(*a1, a2);
  return v3;
}
