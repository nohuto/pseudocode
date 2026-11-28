/*
 * XREFs of sub_1805748D4 @ 0x1805748D4
 * Callers:
 *     sub_1802A09A0 @ 0x1802A09A0 (sub_1802A09A0.c)
 *     unknown_libname_237 @ 0x1802A0CAD (unknown_libname_237.c)
 *     sub_1803F66E0 @ 0x1803F66E0 (sub_1803F66E0.c)
 *     ?dtor$1@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z@4HA @ 0x1803F6A9A (-dtor$1@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB.c)
 *     sub_1803FA170 @ 0x1803FA170 (sub_1803FA170.c)
 *     sub_1803FA293 @ 0x1803FA293 (sub_1803FA293.c)
 *     sub_18049F2B4 @ 0x18049F2B4 (sub_18049F2B4.c)
 *     sub_18049F4CE @ 0x18049F4CE (sub_18049F4CE.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 __fastcall sub_1805748D4(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 192));
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  sub_1800DE7B0((__int64 *)(a1 + 168));
  sub_180071A98((__int64 *)(a1 + 176));
  return sub_1800444F8((__int64 *)(a1 + 184));
}
