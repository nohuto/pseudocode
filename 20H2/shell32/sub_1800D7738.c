/*
 * XREFs of sub_1800D7738 @ 0x1800D7738
 * Callers:
 *     sub_18000D150 @ 0x18000D150 (sub_18000D150.c)
 *     sub_18001FCB0 @ 0x18001FCB0 (sub_18001FCB0.c)
 *     sub_18001FEB0 @ 0x18001FEB0 (sub_18001FEB0.c)
 *     sub_18002A870 @ 0x18002A870 (sub_18002A870.c)
 *     sub_1800D76C0 @ 0x1800D76C0 (sub_1800D76C0.c)
 *     sub_1801007D0 @ 0x1801007D0 (sub_1801007D0.c)
 *     sub_180104120 @ 0x180104120 (sub_180104120.c)
 *     sub_180105BB0 @ 0x180105BB0 (sub_180105BB0.c)
 *     sub_180108F30 @ 0x180108F30 (sub_180108F30.c)
 *     sub_18010BCE0 @ 0x18010BCE0 (sub_18010BCE0.c)
 *     sub_18010C510 @ 0x18010C510 (sub_18010C510.c)
 *     sub_180307C10 @ 0x180307C10 (sub_180307C10.c)
 *     sub_180307D90 @ 0x180307D90 (sub_180307D90.c)
 *     sub_1803BC9D0 @ 0x1803BC9D0 (sub_1803BC9D0.c)
 *     sub_180414B30 @ 0x180414B30 (sub_180414B30.c)
 *     sub_180419410 @ 0x180419410 (sub_180419410.c)
 *     sub_1804645A0 @ 0x1804645A0 (sub_1804645A0.c)
 *     sub_1804A1710 @ 0x1804A1710 (sub_1804A1710.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1800D7738(__int64 a1, int a2, __int64 (*a3)(void))
{
  return a1 == a3() && (*(_DWORD *)(a1 + 8) & 3) == a2;
}
