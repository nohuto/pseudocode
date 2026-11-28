/*
 * XREFs of sub_18020EFA8 @ 0x18020EFA8
 * Callers:
 *     sub_180124AFC @ 0x180124AFC (sub_180124AFC.c)
 *     sub_180124BE1 @ 0x180124BE1 (sub_180124BE1.c)
 *     unknown_libname_80 @ 0x18013CF7A (unknown_libname_80.c)
 *     unknown_libname_638 @ 0x18013D20A (unknown_libname_638.c)
 *     sub_18013DD40 @ 0x18013DD40 (sub_18013DD40.c)
 *     sub_180211209 @ 0x180211209 (sub_180211209.c)
 *     sub_18022CB50 @ 0x18022CB50 (sub_18022CB50.c)
 *     sub_1802B9D9D @ 0x1802B9D9D (sub_1802B9D9D.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_104 @ 0x180350A41 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_104.c)
 *     sub_1803530AD @ 0x1803530AD (sub_1803530AD.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_259 @ 0x180354525 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180354525.c)
 *     sub_180354877 @ 0x180354877 (sub_180354877.c)
 *     sub_1803C1896 @ 0x1803C1896 (sub_1803C1896.c)
 *     sub_180455D95 @ 0x180455D95 (sub_180455D95.c)
 *     sub_180455F69 @ 0x180455F69 (sub_180455F69.c)
 *     unknown_libname_525 @ 0x1804B7B5B (unknown_libname_525.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18020EFA8(HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
