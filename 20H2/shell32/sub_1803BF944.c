/*
 * XREFs of sub_1803BF944 @ 0x1803BF944
 * Callers:
 *     sub_1803C023B @ 0x1803C023B (sub_1803C023B.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_112 @ 0x1803C0970 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_112.c)
 * Callees:
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 */

_BOOL8 __fastcall sub_1803BF944(__int64 a1)
{
  void **v1; // rcx
  _BOOL8 result; // rax

  v1 = (void **)(a1 + 48);
  if ( *v1 )
    return sub_1800E0844(v1);
  return result;
}
