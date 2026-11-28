/*
 * XREFs of sub_180357934 @ 0x180357934
 * Callers:
 *     sub_1803595BC @ 0x1803595BC (sub_1803595BC.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_9 @ 0x180359974 (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_180359974.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180357838 @ 0x180357838 (sub_180357838.c)
 *     sub_180358348 @ 0x180358348 (sub_180358348.c)
 *     sub_18035A278 @ 0x18035A278 (sub_18035A278.c)
 */

void __fastcall sub_180357934(__int64 a1)
{
  *(_QWORD *)a1 = off_1805BDB80;
  sub_180358348();
  sub_18035A278(a1 + 304);
  sub_180357838((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
}
