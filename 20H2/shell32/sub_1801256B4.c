/*
 * XREFs of sub_1801256B4 @ 0x1801256B4
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_1 @ 0x180125AFC (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180125AFC.c)
 * Callees:
 *     sub_180125728 @ 0x180125728 (sub_180125728.c)
 */

__int64 __fastcall sub_1801256B4(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return sub_180125728(a1, *a1);
  return result;
}
