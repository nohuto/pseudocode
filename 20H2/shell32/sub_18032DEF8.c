/*
 * XREFs of sub_18032DEF8 @ 0x18032DEF8
 * Callers:
 *     sub_1803313AD @ 0x1803313AD (sub_1803313AD.c)
 *     sub_180332B12 @ 0x180332B12 (sub_180332B12.c)
 *     sub_18033513C @ 0x18033513C (sub_18033513C.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_250 @ 0x1803356C4 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803356C4.c)
 *     sub_180335B81 @ 0x180335B81 (sub_180335B81.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18032DEF8(__int64 a1)
{
  return SendMessageW(*(HWND *)a1, 0xB9u, *(unsigned int *)(a1 + 8), 0LL);
}
