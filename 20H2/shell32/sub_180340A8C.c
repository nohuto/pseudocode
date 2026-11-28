/*
 * XREFs of sub_180340A8C @ 0x180340A8C
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_96 @ 0x1803443EE (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_96.c)
 * Callees:
 *     sub_18008C5E8 @ 0x18008C5E8 (sub_18008C5E8.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180340A8C(_QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    sub_1800C2228(*(void **)(*a1 + 8 * i));
  sub_18008C5E8((__int64)a1);
  sub_18008C5E8((__int64)a1);
}
