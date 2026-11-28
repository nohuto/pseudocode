/*
 * XREFs of sub_18028D520 @ 0x18028D520
 * Callers:
 *     sub_180290AC4 @ 0x180290AC4 (sub_180290AC4.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_68 @ 0x180290C13 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_68.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 *     unknown_libname_376 @ 0x1803F077F (unknown_libname_376.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_14 @ 0x1803F2941 (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_1803F2941.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18028D3FC @ 0x18028D3FC (sub_18028D3FC.c)
 *     sub_18028E0F8 @ 0x18028E0F8 (sub_18028E0F8.c)
 *     sub_180291E70 @ 0x180291E70 (sub_180291E70.c)
 */

void __fastcall sub_18028D520(__int64 a1)
{
  *(_QWORD *)a1 = off_1805B6310;
  sub_18028E0F8();
  sub_180291E70(a1 + 304);
  sub_18028D3FC((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
}
