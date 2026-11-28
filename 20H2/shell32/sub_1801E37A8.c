/*
 * XREFs of sub_1801E37A8 @ 0x1801E37A8
 * Callers:
 *     sub_1801E3D4F @ 0x1801E3D4F (sub_1801E3D4F.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_112 @ 0x180230B9C (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180230B9C.c)
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 */

BOOL __fastcall sub_1801E37A8(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return sub_1800BB90C(v1);
  return result;
}
