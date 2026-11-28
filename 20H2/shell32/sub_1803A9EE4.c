/*
 * XREFs of sub_1803A9EE4 @ 0x1803A9EE4
 * Callers:
 *     sub_1803A9F20 @ 0x1803A9F20 (sub_1803A9F20.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_1803A9EE4(_QWORD *a1)
{
  *a1 = off_1805BFB10;
  a1[1] = off_1805BFAE8;
  return sub_180071A98(a1 + 3);
}
