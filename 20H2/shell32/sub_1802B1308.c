/*
 * XREFs of sub_1802B1308 @ 0x1802B1308
 * Callers:
 *     sub_1802D01DB @ 0x1802D01DB (sub_1802D01DB.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_59 @ 0x18030DCD9 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_59.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B1308(_QWORD *a1)
{
  return GdipDeleteGraphics(*a1);
}
