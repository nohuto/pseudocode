/*
 * XREFs of sub_18000461C @ 0x18000461C
 * Callers:
 *     sub_18000453C @ 0x18000453C (sub_18000453C.c)
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 * Callees:
 *     sub_18000480C @ 0x18000480C (sub_18000480C.c)
 */

__int64 __fastcall sub_18000461C(__int64 a1, HMENU a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  sub_18000480C(a2, a3 + 18, a6);
  sub_18000480C(a2, a3 + 17, a5);
  sub_18000480C(a2, a3 + 16, 0LL);
  return sub_18000480C(a2, a3 + 19, 0LL);
}
