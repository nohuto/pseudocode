/*
 * XREFs of sub_18025B880 @ 0x18025B880
 * Callers:
 *     sub_18025B990 @ 0x18025B990 (sub_18025B990.c)
 *     sub_18025BB80 @ 0x18025BB80 (sub_18025BB80.c)
 *     sub_18025BDD0 @ 0x18025BDD0 (sub_18025BDD0.c)
 *     sub_1802B1420 @ 0x1802B1420 (sub_1802B1420.c)
 *     sub_1802FE160 @ 0x1802FE160 (sub_1802FE160.c)
 *     sub_1802FE1A0 @ 0x1802FE1A0 (sub_1802FE1A0.c)
 *     sub_1802FE260 @ 0x1802FE260 (sub_1802FE260.c)
 *     sub_1802FE2A0 @ 0x1802FE2A0 (sub_1802FE2A0.c)
 *     sub_1802FE2E0 @ 0x1802FE2E0 (sub_1802FE2E0.c)
 *     sub_18031CFBD @ 0x18031CFBD (sub_18031CFBD.c)
 *     sub_18031D066 @ 0x18031D066 (sub_18031D066.c)
 *     sub_18031D170 @ 0x18031D170 (sub_18031D170.c)
 *     sub_18031D1F0 @ 0x18031D1F0 (sub_18031D1F0.c)
 *     sub_18031D260 @ 0x18031D260 (sub_18031D260.c)
 *     sub_180355678 @ 0x180355678 (sub_180355678.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_18025B880(_QWORD *a1)
{
  a1[2] = off_1805B51F8;
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
