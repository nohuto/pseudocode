/*
 * XREFs of sub_18027DEDC @ 0x18027DEDC
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_11 @ 0x18013B989 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_11.c)
 * Callees:
 *     sub_180217E40 @ 0x180217E40 (sub_180217E40.c)
 */

void __fastcall sub_18027DEDC(_BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    sub_180217E40((void **)(*(_QWORD *)a1 + 192LL), 0LL);
  }
}
