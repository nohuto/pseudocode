/*
 * XREFs of sub_180437D60 @ 0x180437D60
 * Callers:
 *     sub_180437FC0 @ 0x180437FC0 (sub_180437FC0.c)
 *     sub_1804385B0 @ 0x1804385B0 (sub_1804385B0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_381 @ 0x180438684 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180438684.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180437D60(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805C77D8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
  return sub_1800DE7B0((__int64 *)(a1 + 16));
}
