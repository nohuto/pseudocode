/*
 * XREFs of sub_1804EEB44 @ 0x1804EEB44
 * Callers:
 *     sub_1804EEB12 @ 0x1804EEB12 (sub_1804EEB12.c)
 *     sub_1804EEB74 @ 0x1804EEB74 (sub_1804EEB74.c)
 *     sub_1804EEBB0 @ 0x1804EEBB0 (sub_1804EEBB0.c)
 *     sub_1804EEC10 @ 0x1804EEC10 (sub_1804EEC10.c)
 *     sub_1804F0227 @ 0x1804F0227 (sub_1804F0227.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_1804EEB44(_QWORD *a1)
{
  a1[2] = off_180598B48;
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
