/*
 * XREFs of sub_180269FC4 @ 0x180269FC4
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_56 @ 0x18026A232 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_56.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180269F14 @ 0x180269F14 (sub_180269F14.c)
 *     sub_18026A54C @ 0x18026A54C (sub_18026A54C.c)
 *     sub_18026CA4C @ 0x18026CA4C (sub_18026CA4C.c)
 */

void __fastcall sub_180269FC4(__int64 a1)
{
  *(_QWORD *)a1 = off_1805B5328;
  sub_18026A54C();
  sub_18026CA4C(a1 + 304);
  sub_180269F14((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
}
