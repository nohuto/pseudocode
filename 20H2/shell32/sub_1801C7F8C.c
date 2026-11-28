/*
 * XREFs of sub_1801C7F8C @ 0x1801C7F8C
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_29 @ 0x1801CE08F (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_29.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1801C7F18 @ 0x1801C7F18 (sub_1801C7F18.c)
 *     sub_1801C9980 @ 0x1801C9980 (sub_1801C9980.c)
 *     sub_1801D9010 @ 0x1801D9010 (sub_1801D9010.c)
 */

void __fastcall sub_1801C7F8C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805B25D0;
  sub_1801C9980();
  sub_1801D9010(a1 + 304);
  sub_1801C7F18((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
}
