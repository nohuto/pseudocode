/*
 * XREFs of sub_180031DD8 @ 0x180031DD8
 * Callers:
 *     sub_180031C20 @ 0x180031C20 (sub_180031C20.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_21 @ 0x18013B512 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18013B512.c)
 *     sub_180498600 @ 0x180498600 (sub_180498600.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_178 @ 0x180498860 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_178.c)
 *     sub_180499060 @ 0x180499060 (sub_180499060.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_455 @ 0x180499154 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180499154.c)
 *     sub_180499360 @ 0x180499360 (sub_180499360.c)
 *     sub_180499848 @ 0x180499848 (sub_180499848.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_456 @ 0x18049992C (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18049992C.c)
 *     sub_18049A8E8 @ 0x18049A8E8 (sub_18049A8E8.c)
 *     sub_18049A97D @ 0x18049A97D (sub_18049A97D.c)
 * Callees:
 *     sub_180032040 @ 0x180032040 (sub_180032040.c)
 *     sub_1800320B0 @ 0x1800320B0 (sub_1800320B0.c)
 */

__int64 __fastcall sub_180031DD8(_QWORD *a1)
{
  __int64 result; // rax
  void *v3; // rcx

  *a1 = &off_18058AAA8;
  result = sub_1800320B0();
  v3 = (void *)a1[2];
  a1[2] = 0LL;
  if ( v3 )
    return sub_180032040(v3);
  return result;
}
