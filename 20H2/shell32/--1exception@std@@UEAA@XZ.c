/*
 * XREFs of ??1exception@std@@UEAA@XZ @ 0x1801BC5E4
 * Callers:
 *     sub_18013C598 @ 0x18013C598 (sub_18013C598.c)
 *     sub_18013C6B4 @ 0x18013C6B4 (sub_18013C6B4.c)
 *     sub_18013DDD0 @ 0x18013DDD0 (sub_18013DDD0.c)
 *     unknown_libname_648 @ 0x18013E5E8 (unknown_libname_648.c)
 *     sub_18024F798 @ 0x18024F798 (sub_18024F798.c)
 *     sub_18025ACFB @ 0x18025ACFB (sub_18025ACFB.c)
 *     unknown_libname_691 @ 0x18025B369 (unknown_libname_691.c)
 *     sub_180301A56 @ 0x180301A56 (sub_180301A56.c)
 *     ?dtor$1@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_2 @ 0x1803B1EDB (-dtor$1@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_2.c)
 *     sub_1803C5C6B @ 0x1803C5C6B (sub_1803C5C6B.c)
 *     sub_1804BED99 @ 0x1804BED99 (sub_1804BED99.c)
 *     sub_1804E7F79 @ 0x1804E7F79 (sub_1804E7F79.c)
 *     sub_180512158 @ 0x180512158 (sub_180512158.c)
 *     sub_18051534C @ 0x18051534C (sub_18051534C.c)
 *     sub_1805292F7 @ 0x1805292F7 (sub_1805292F7.c)
 *     ?dtor$1@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_4 @ 0x1805374A2 (-dtor$1@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_4.c)
 *     sub_180562EA0 @ 0x180562EA0 (sub_180562EA0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

void __fastcall std::exception::~exception(std::exception *this)
{
  *(_QWORD *)this = &off_1805908E0;
  sub_180071A98((__int64 *)this + 1);
}
