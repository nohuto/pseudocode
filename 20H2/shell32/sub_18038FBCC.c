/*
 * XREFs of sub_18038FBCC @ 0x18038FBCC
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_280 @ 0x1803911CE (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803911CE.c)
 *     sub_1804ABAEF @ 0x1804ABAEF (sub_1804ABAEF.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18038FBCC(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
