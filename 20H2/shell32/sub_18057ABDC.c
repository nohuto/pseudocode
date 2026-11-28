/*
 * XREFs of sub_18057ABDC @ 0x18057ABDC
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_506 @ 0x18057B852 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18057B852.c)
 * Callees:
 *     sub_18057C0C4 @ 0x18057C0C4 (sub_18057C0C4.c)
 */

__int64 __fastcall sub_18057ABDC(__int128 *a1)
{
  __int64 result; // rax
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)a1 )
  {
    v2 = *a1;
    return sub_18057C0C4(&v2);
  }
  return result;
}
