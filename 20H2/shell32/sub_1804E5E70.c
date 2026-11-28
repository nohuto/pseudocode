/*
 * XREFs of sub_1804E5E70 @ 0x1804E5E70
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_123 @ 0x1804E7238 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_123.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804E5E70(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return ExitWindowsEx(4u, 0);
  }
  return result;
}
