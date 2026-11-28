/*
 * XREFs of sub_1802FBA08 @ 0x1802FBA08
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_54 @ 0x1802FC0B2 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_54.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 */

_BOOL8 __fastcall sub_1802FBA08(LPVOID **a1)
{
  LPVOID *v2; // rcx
  _BOOL8 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = sub_180069B90(v2);
    *a1 = 0LL;
  }
  return result;
}
