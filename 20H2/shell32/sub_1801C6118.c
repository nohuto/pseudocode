/*
 * XREFs of sub_1801C6118 @ 0x1801C6118
 * Callers:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_18013BF60 @ 0x18013BF60 (sub_18013BF60.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_48 @ 0x1801C646C (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801C646C.c)
 *     sub_180226277 @ 0x180226277 (sub_180226277.c)
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_4 @ 0x180271F03 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_4.c)
 *     sub_18029C858 @ 0x18029C858 (sub_18029C858.c)
 *     sub_18039E530 @ 0x18039E530 (sub_18039E530.c)
 *     sub_18039EE11 @ 0x18039EE11 (sub_18039EE11.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_283 @ 0x18039F68A (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18039F68A.c)
 *     sub_18039F80C @ 0x18039F80C (sub_18039F80C.c)
 *     sub_1803FE8FC @ 0x1803FE8FC (sub_1803FE8FC.c)
 *     unknown_libname_453 @ 0x180443DB6 (unknown_libname_453.c)
 *     sub_18044B2C5 @ 0x18044B2C5 (sub_18044B2C5.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1801C6118(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
