/*
 * XREFs of sub_1C0019A20 @ 0x1C0019A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00194E8 @ 0x1C00194E8 (sub_1C00194E8.c)
 */

__int64 __fastcall sub_1C0019A20(__int64 a1, __int64 a2)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFEFFuLL);
  sub_1C00194E8((int *)a1, a2);
  return 20LL;
}
