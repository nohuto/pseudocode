/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x1804F0804
 * Callers:
 *     sub_1804F0BE0 @ 0x1804F0BE0 (sub_1804F0BE0.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_30 @ 0x1804F0DFA (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_1804F0DFA.c)
 *     sub_1804F90B0 @ 0x1804F90B0 (sub_1804F90B0.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_189 @ 0x1804F9281 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_189.c)
 *     sub_1804FC0B0 @ 0x1804FC0B0 (sub_1804FC0B0.c)
 *     sub_1804FF730 @ 0x1804FF730 (sub_1804FF730.c)
 *     sub_1804FFA18 @ 0x1804FFA18 (sub_1804FFA18.c)
 * Callees:
 *     sub_1804F09C4 @ 0x1804F09C4 (sub_1804F09C4.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805AB950;
  sub_1804F09C4();
  return sub_1804F0770((__int64)a1);
}
