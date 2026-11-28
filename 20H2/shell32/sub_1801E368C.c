/*
 * XREFs of sub_1801E368C @ 0x1801E368C
 * Callers:
 *     sub_18013DBD0 @ 0x18013DBD0 (sub_18013DBD0.c)
 *     sub_18013DE4D @ 0x18013DE4D (sub_18013DE4D.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_42 @ 0x1801FB51C (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_42.c)
 *     sub_180553DE1 @ 0x180553DE1 (sub_180553DE1.c)
 * Callees:
 *     sub_1801E6504 @ 0x1801E6504 (sub_1801E6504.c)
 */

__int64 __fastcall sub_1801E368C(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return sub_1801E6504(a1);
  return result;
}
