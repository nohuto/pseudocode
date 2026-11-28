/*
 * XREFs of sub_180121DA8 @ 0x180121DA8
 * Callers:
 *     sub_1801222FC @ 0x1801222FC (sub_1801222FC.c)
 *     sub_180122544 @ 0x180122544 (sub_180122544.c)
 *     sub_1801226CD @ 0x1801226CD (sub_1801226CD.c)
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_1 @ 0x1801229ED (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_1.c)
 *     sub_1801229F9 @ 0x1801229F9 (sub_1801229F9.c)
 * Callees:
 *     sub_180123348 @ 0x180123348 (sub_180123348.c)
 */

__int64 __fastcall sub_180121DA8(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
    return sub_180123348();
  return result;
}
