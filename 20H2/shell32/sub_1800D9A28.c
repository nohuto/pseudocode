/*
 * XREFs of sub_1800D9A28 @ 0x1800D9A28
 * Callers:
 *     sub_1800D9990 @ 0x1800D9990 (sub_1800D9990.c)
 *     sub_18010CE8C @ 0x18010CE8C (sub_18010CE8C.c)
 *     sub_1802A57F4 @ 0x1802A57F4 (sub_1802A57F4.c)
 *     sub_1802F451C @ 0x1802F451C (sub_1802F451C.c)
 *     sub_1802F7678 @ 0x1802F7678 (sub_1802F7678.c)
 *     sub_18031F47C @ 0x18031F47C (sub_18031F47C.c)
 *     sub_1803409B8 @ 0x1803409B8 (sub_1803409B8.c)
 *     sub_18035F644 @ 0x18035F644 (sub_18035F644.c)
 *     sub_180366CBC @ 0x180366CBC (sub_180366CBC.c)
 *     sub_180388710 @ 0x180388710 (sub_180388710.c)
 *     sub_1803B769C @ 0x1803B769C (sub_1803B769C.c)
 *     sub_1803C1F88 @ 0x1803C1F88 (sub_1803C1F88.c)
 *     sub_18044DF38 @ 0x18044DF38 (sub_18044DF38.c)
 *     sub_180456420 @ 0x180456420 (sub_180456420.c)
 *     sub_180487C98 @ 0x180487C98 (sub_180487C98.c)
 *     sub_1804A88A0 @ 0x1804A88A0 (sub_1804A88A0.c)
 *     sub_1804AA1F0 @ 0x1804AA1F0 (sub_1804AA1F0.c)
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_1800D9A28(__int64 a1, char *a2, int a3)
{
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805A4A68;
  *(_QWORD *)(a1 + 8) = off_1805A4A48;
  *(_QWORD *)(a1 + 16) = off_1805A49F8;
  *(_QWORD *)(a1 + 24) = off_1805A4910;
  *(_QWORD *)(a1 + 32) = off_1805A49C8;
  *(_DWORD *)(a1 + 48) = 1;
  *(_DWORD *)(a1 + 72) = a3;
  sub_1800D0680(a2, (_QWORD *)(a1 + 64));
  return a1;
}
