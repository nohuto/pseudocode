/*
 * XREFs of sub_18038FADC @ 0x18038FADC
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_74 @ 0x180393FAA (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_74.c)
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     sub_18039443C @ 0x18039443C (sub_18039443C.c)
 */

void __fastcall sub_18038FADC(_QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
  {
    if ( *(_QWORD *)(*a1 + 8 * i) )
      sub_18039443C();
  }
  sub_180062B8C((__int64)a1);
  sub_180062B8C((__int64)a1);
}
