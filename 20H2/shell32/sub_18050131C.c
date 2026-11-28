/*
 * XREFs of sub_18050131C @ 0x18050131C
 * Callers:
 *     sub_18050136C @ 0x18050136C (sub_18050136C.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_18050131C(_QWORD *a1)
{
  *a1 = off_1805CEAC8;
  a1[1] = off_1805CEAA8;
  a1[2] = off_1805CEA78;
  sub_180071A98(a1 + 7);
  sub_180071A98(a1 + 8);
  return sub_180019FB0((__int64)a1);
}
