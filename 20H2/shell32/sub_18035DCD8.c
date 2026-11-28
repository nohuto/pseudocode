/*
 * XREFs of sub_18035DCD8 @ 0x18035DCD8
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_15 @ 0x18013E026 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18013E026.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18035DCD8(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
}
