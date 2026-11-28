/*
 * XREFs of sub_18006D924 @ 0x18006D924
 * Callers:
 *     sub_18006D7DC @ 0x18006D7DC (sub_18006D7DC.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_33 @ 0x18013D2F4 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18013D2F4.c)
 *     sub_18013D774 @ 0x18013D774 (sub_18013D774.c)
 *     sub_18013D786 @ 0x18013D786 (sub_18013D786.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_210 @ 0x18030A050 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18030A050.c)
 *     unknown_libname_586 @ 0x18057C09A (unknown_libname_586.c)
 *     sub_18057C0B2 @ 0x18057C0B2 (sub_18057C0B2.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_508 @ 0x18057C49F (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18057C49F.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18006D924(DirectUI::Value **a1)
{
  DirectUI::Value *v1; // rcx

  v1 = *a1;
  if ( v1 )
    DirectUI::Value::Release(v1);
}
