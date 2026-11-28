/*
 * XREFs of sub_1803CA840 @ 0x1803CA840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1803CB9BC @ 0x1803CB9BC (sub_1803CB9BC.c)
 */

__int64 __fastcall sub_1803CA840(__int64 a1, __int64 a2)
{
  sub_1803CB9BC(a1 - 32);
  sub_180055790((_WORD *)(a1 + 204), 260LL, a2);
  return sub_1803CBFB8(a1 - 32);
}
