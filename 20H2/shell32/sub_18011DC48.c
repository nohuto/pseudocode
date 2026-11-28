/*
 * XREFs of sub_18011DC48 @ 0x18011DC48
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_0 @ 0x18011DECC (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18011DECC.c)
 * Callees:
 *     sub_180108710 @ 0x180108710 (sub_180108710.c)
 */

void __fastcall sub_18011DC48(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    sub_180108710();
  }
}
