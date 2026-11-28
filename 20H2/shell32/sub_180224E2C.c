/*
 * XREFs of sub_180224E2C @ 0x180224E2C
 * Callers:
 *     sub_18013E22D @ 0x18013E22D (sub_18013E22D.c)
 *     sub_18013E251 @ 0x18013E251 (sub_18013E251.c)
 *     unknown_libname_103 @ 0x18013E263 (unknown_libname_103.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_50 @ 0x180230A0E (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_50.c)
 * Callees:
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 */

void __fastcall sub_180224E2C(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    sub_18006321C(*(HKEY **)a1, *(HKEY *)(a1 + 8));
}
