/*
 * XREFs of sub_1800088E0 @ 0x1800088E0
 * Callers:
 *     sub_180008860 @ 0x180008860 (sub_180008860.c)
 *     sub_1800B4BF0 @ 0x1800B4BF0 (sub_1800B4BF0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_26 @ 0x18013C5C3 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18013C5C3.c)
 *     sub_18013DA6D @ 0x18013DA6D (sub_18013DA6D.c)
 *     sub_180473F20 @ 0x180473F20 (sub_180473F20.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_424 @ 0x180473FB5 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180473FB5.c)
 *     sub_180473FD0 @ 0x180473FD0 (sub_180473FD0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_425 @ 0x180474065 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180474065.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     ?dtor$4@?0??_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z@4HA_3 @ 0x180475B50 (-dtor$4@-0--_Putmfld@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@st_ea_180475B50.c)
 *     sub_180476350 @ 0x180476350 (sub_180476350.c)
 *     sub_1804765B0 @ 0x1804765B0 (sub_1804765B0.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 *     sub_180476E5C @ 0x180476E5C (sub_180476E5C.c)
 *     sub_180477960 @ 0x180477960 (sub_180477960.c)
 *     sub_180477B70 @ 0x180477B70 (sub_180477B70.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

__int64 __fastcall sub_1800088E0(LPVOID *a1)
{
  __int64 result; // rax

  result = sub_1800444F8(a1 + 1);
  if ( *a1 )
  {
    result = sub_1800A75B0(*a1);
    *a1 = 0LL;
  }
  return result;
}
