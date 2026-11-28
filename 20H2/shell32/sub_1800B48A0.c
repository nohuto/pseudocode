/*
 * XREFs of sub_1800B48A0 @ 0x1800B48A0
 * Callers:
 *     sub_18011DFEC @ 0x18011DFEC (sub_18011DFEC.c)
 *     sub_18011E364 @ 0x18011E364 (sub_18011E364.c)
 *     unknown_libname_602 @ 0x18011E61C (unknown_libname_602.c)
 *     sub_180120700 @ 0x180120700 (sub_180120700.c)
 *     unknown_libname_20 @ 0x180120932 (unknown_libname_20.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_256 @ 0x18035127E (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18035127E.c)
 *     unknown_libname_451 @ 0x1804419E0 (unknown_libname_451.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B48A0(void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
