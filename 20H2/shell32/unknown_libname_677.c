/*
 * XREFs of unknown_libname_677 @ 0x18020ED70
 * Callers:
 *     sub_18000210C @ 0x18000210C (sub_18000210C.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_18011E364 @ 0x18011E364 (sub_18011E364.c)
 *     unknown_libname_603 @ 0x18011E628 (unknown_libname_603.c)
 *     ?dtor$0@?0??_Current_exception@exception_ptr@std@@SA?AV12@XZ@4HA @ 0x180120A2A (-dtor$0@-0--_Current_exception@exception_ptr@std@@SA-AV12@XZ@4HA.c)
 *     sub_180120A58 @ 0x180120A58 (sub_180120A58.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_2 @ 0x180120AEF (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180120AEF.c)
 *     sub_180120B04 @ 0x180120B04 (sub_180120B04.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_3 @ 0x180120BD9 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180120BD9.c)
 *     sub_180120BEC @ 0x180120BEC (sub_180120BEC.c)
 *     unknown_libname_21 @ 0x180120DD1 (unknown_libname_21.c)
 *     unknown_libname_22 @ 0x180120EC8 (unknown_libname_22.c)
 *     sub_180121E98 @ 0x180121E98 (sub_180121E98.c)
 *     sub_180121EC0 @ 0x180121EC0 (sub_180121EC0.c)
 *     sub_1801222FC @ 0x1801222FC (sub_1801222FC.c)
 *     sub_180122544 @ 0x180122544 (sub_180122544.c)
 *     sub_1801226FC @ 0x1801226FC (sub_1801226FC.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_5 @ 0x180122770 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180122770.c)
 *     sub_1801229D5 @ 0x1801229D5 (sub_1801229D5.c)
 *     sub_180122B54 @ 0x180122B54 (sub_180122B54.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_8 @ 0x180122C08 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180122C08.c)
 *     sub_180122C1C @ 0x180122C1C (sub_180122C1C.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_9 @ 0x180122CD0 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180122CD0.c)
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 *     unknown_libname_25 @ 0x1801238F9 (unknown_libname_25.c)
 *     sub_18012398E @ 0x18012398E (sub_18012398E.c)
 *     sub_180124D28 @ 0x180124D28 (sub_180124D28.c)
 *     sub_180125880 @ 0x180125880 (sub_180125880.c)
 *     unknown_libname_32 @ 0x180125B08 (unknown_libname_32.c)
 *     sub_18012A610 @ 0x18012A610 (sub_18012A610.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_3 @ 0x18012A909 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_3.c)
 *     ?dtor$0@?0??do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z@4HA @ 0x18012C2CB (-dtor$0@-0--do_transform@-$collate@G@std@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

// Microsoft VisualC v14 64bit runtime
void __fastcall unknown_libname_677(char **a1)
{
  unsigned __int64 v1; // rdx

  v1 = (unsigned __int64)a1[3];
  if ( v1 >= 8 )
    std::_Deallocate<16,0>(*a1, 2 * v1 + 2);
  a1[3] = (char *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
}
