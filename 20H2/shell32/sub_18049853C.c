/*
 * XREFs of sub_18049853C @ 0x18049853C
 * Callers:
 *     unknown_libname_45 @ 0x18013B524 (unknown_libname_45.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_454 @ 0x180498B01 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180498B01.c)
 *     unknown_libname_510 @ 0x180499160 (unknown_libname_510.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_179 @ 0x1804995A1 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_179.c)
 *     unknown_libname_512 @ 0x180499938 (unknown_libname_512.c)
 *     sub_18049A442 @ 0x18049A442 (sub_18049A442.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18049853C(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  CoTaskMemFree(v2);
}
