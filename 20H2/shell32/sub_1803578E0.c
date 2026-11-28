/*
 * XREFs of sub_1803578E0 @ 0x1803578E0
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_20 @ 0x18013DBF4 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_20.c)
 * Callees:
 *     sub_18007A3A4 @ 0x18007A3A4 (sub_18007A3A4.c)
 */

__int64 __fastcall sub_1803578E0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return sub_18007A3A4(&xmmword_1805FBED0, 2);
  }
  return result;
}
