/*
 * XREFs of sub_1802B5D78 @ 0x1802B5D78
 * Callers:
 *     sub_18013CD53 @ 0x18013CD53 (sub_18013CD53.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_19 @ 0x18013CD89 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_19.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

void __fastcall sub_1802B5D78(__int64 a1)
{
  LPVOID *v1; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(LPVOID **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *v1 )
    {
      sub_1800A75B0(*v1, (unsigned int (__fastcall *)(__int64, __int64))sub_1800C0280, 0LL);
      *v1 = 0LL;
    }
  }
}
