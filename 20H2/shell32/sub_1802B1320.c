/*
 * XREFs of sub_1802B1320 @ 0x1802B1320
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_107 @ 0x18045A897 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_107.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B1320(_QWORD *a1)
{
  *a1 = &off_1805A7AF8;
  return GdipDeleteBrush(a1[1]);
}
