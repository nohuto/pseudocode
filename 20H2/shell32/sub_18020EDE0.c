/*
 * XREFs of sub_18020EDE0 @ 0x18020EDE0
 * Callers:
 *     sub_18013B1ED @ 0x18013B1ED (sub_18013B1ED.c)
 *     sub_18013B223 @ 0x18013B223 (sub_18013B223.c)
 *     sub_1803B891C @ 0x1803B891C (sub_1803B891C.c)
 *     ?dtor$1@?0??do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z@4HA_7 @ 0x1803F8BCF (-dtor$1@-0--do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@_ea_1803F8BCF.c)
 *     sub_18044F378 @ 0x18044F378 (sub_18044F378.c)
 *     unknown_libname_802 @ 0x18044F384 (unknown_libname_802.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_158 @ 0x1804502E2 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_158.c)
 *     unknown_libname_542 @ 0x1804CCEAE (unknown_libname_542.c)
 *     unknown_libname_832 @ 0x1804CD2E3 (unknown_libname_832.c)
 *     sub_1804CD5D0 @ 0x1804CD5D0 (sub_1804CD5D0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_481 @ 0x1804CE642 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804CE642.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_482 @ 0x1804CEFD2 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804CEFD2.c)
 *     sub_1804D2848 @ 0x1804D2848 (sub_1804D2848.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_485 @ 0x1804D290E (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804D290E.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_198 @ 0x180544D20 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_198.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18020EDE0(VARIANTARG *a1)
{
  if ( a1->vt == 4095 )
    a1->vt = 8;
  VariantClear(a1);
}
