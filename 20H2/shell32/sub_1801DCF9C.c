/*
 * XREFs of sub_1801DCF9C @ 0x1801DCF9C
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_31 @ 0x1801DEBEE (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_31.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1801DCF9C(__int64 a1)
{
  LocalFree(*(HLOCAL *)(a1 + 112));
  return LocalFree(*(HLOCAL *)(a1 + 120));
}
