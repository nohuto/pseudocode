/*
 * XREFs of sub_1801DCF48 @ 0x1801DCF48
 * Callers:
 *     sub_18013B9D1 @ 0x18013B9D1 (sub_18013B9D1.c)
 *     sub_18013DAEB @ 0x18013DAEB (sub_18013DAEB.c)
 *     sub_18013DAFD @ 0x18013DAFD (sub_18013DAFD.c)
 *     sub_18013DB0F @ 0x18013DB0F (sub_18013DB0F.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_45 @ 0x18028E80A (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_45.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801DCF48(HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
