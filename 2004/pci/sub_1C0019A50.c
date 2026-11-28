/*
 * XREFs of sub_1C0019A50 @ 0x1C0019A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0018560 @ 0x1C0018560 (sub_1C0018560.c)
 */

__int64 __fastcall sub_1C0019A50(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFEFFuLL);
  sub_1C0018560(a1, 0);
  return 20LL;
}
