/*
 * XREFs of sub_18006EB3C @ 0x18006EB3C
 * Callers:
 *     sub_18006E27C @ 0x18006E27C (sub_18006E27C.c)
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 *     sub_1802B2B70 @ 0x1802B2B70 (sub_1802B2B70.c)
 *     sub_1804ACB14 @ 0x1804ACB14 (sub_1804ACB14.c)
 *     sub_180574BB4 @ 0x180574BB4 (sub_180574BB4.c)
 *     sub_18057521C @ 0x18057521C (sub_18057521C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 */

LPBC *__fastcall sub_18006EB3C(LPBC *ppbc)
{
  *ppbc = 0LL;
  sub_18001DEC0((__int64 *)ppbc);
  CreateBindCtx(0, ppbc);
  return ppbc;
}
