/*
 * XREFs of sub_1803DBEF0 @ 0x1803DBEF0
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_310 @ 0x1803DA276 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803DA276.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_311 @ 0x1803DA3FD (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803DA3FD.c)
 *     sub_1804A2C0F @ 0x1804A2C0F (sub_1804A2C0F.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 */

__int64 __fastcall sub_1803DBEF0(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800BBBD0(result);
  }
  return result;
}
