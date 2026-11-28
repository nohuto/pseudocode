/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_33 @ 0x180419D38
 * Callers:
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_151 @ 0x18041BFD0 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_151.c)
 * Callees:
 *     sub_1801E645C @ 0x1801E645C (sub_1801E645C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C5FC8;
  sub_1801E645C((__int64)a1);
  return sub_1801E3564((__int64)a1);
}
