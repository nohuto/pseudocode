/*
 * XREFs of sub_1802B1274 @ 0x1802B1274
 * Callers:
 *     sub_1802B1B9A @ 0x1802B1B9A (sub_1802B1B9A.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_171 @ 0x1802B32B2 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1802B32B2.c)
 *     sub_1802B38EA @ 0x1802B38EA (sub_1802B38EA.c)
 * Callees:
 *     sub_1802B3A50 @ 0x1802B3A50 (sub_1802B3A50.c)
 */

__int64 __fastcall sub_1802B1274(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return sub_1802B3A50();
  return result;
}
