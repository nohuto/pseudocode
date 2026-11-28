/*
 * XREFs of sub_1801E3764 @ 0x1801E3764
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_29 @ 0x1801F8A47 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_29.c)
 * Callees:
 *     sub_1801E3D7C @ 0x1801E3D7C (sub_1801E3D7C.c)
 */

__int64 __fastcall sub_1801E3764(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return sub_1801E3D7C();
  }
  return result;
}
