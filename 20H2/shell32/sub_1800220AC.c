/*
 * XREFs of sub_1800220AC @ 0x1800220AC
 * Callers:
 *     sub_180022040 @ 0x180022040 (sub_180022040.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_8 @ 0x18013B716 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_8.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_35 @ 0x18013D7BC (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18013D7BC.c)
 *     sub_1801C3374 @ 0x1801C3374 (sub_1801C3374.c)
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 */

__int64 __fastcall sub_1800220AC(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = a1[22];
  a1[22] = 0LL;
  if ( v2 )
    result = sub_1800BB90C();
  v3 = a1[14];
  a1[14] = 0LL;
  if ( v3 )
    result = sub_1800BB90C();
  v4 = a1[6];
  a1[6] = 0LL;
  if ( v4 )
    return sub_1800BB90C();
  return result;
}
