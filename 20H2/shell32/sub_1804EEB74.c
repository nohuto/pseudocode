/*
 * XREFs of sub_1804EEB74 @ 0x1804EEB74
 * Callers:
 *     sub_1804EEC80 @ 0x1804EEC80 (sub_1804EEC80.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_1804EEB74(_QWORD *a1)
{
  *a1 = off_180598B18;
  a1[2] = off_180598AC0;
  sub_180071A98(a1 + 5);
  return sub_1804EEB44(a1);
}
