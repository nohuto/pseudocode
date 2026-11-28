/*
 * XREFs of sub_1801E37C8 @ 0x1801E37C8
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_68 @ 0x1801E63A9 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801E63A9.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1801E37C8(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return GlobalUnlock(v1);
  return result;
}
