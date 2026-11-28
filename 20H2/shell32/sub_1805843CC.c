/*
 * XREFs of sub_1805843CC @ 0x1805843CC
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_39 @ 0x18013D9DB (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18013D9DB.c)
 *     sub_180584B3C @ 0x180584B3C (sub_180584B3C.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

void __fastcall sub_1805843CC(__int64 *a1)
{
  __int64 v1; // rax
  void *v2; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    v2 = *(void **)(v1 + 72);
    *(_QWORD *)(v1 + 72) = 0LL;
    if ( v2 )
      sub_1800687A0(v2);
  }
}
