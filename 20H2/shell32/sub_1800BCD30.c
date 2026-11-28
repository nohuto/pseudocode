/*
 * XREFs of sub_1800BCD30 @ 0x1800BCD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BCD58 @ 0x1800BCD58 (sub_1800BCD58.c)
 */

__int64 __fastcall sub_1800BCD30(__int64 a1, _DWORD *a2)
{
  *a2 = sub_1800BCD58(a1 - 360);
  return 0LL;
}
