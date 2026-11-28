/*
 * XREFs of __tailMerge_api_ms_win_service_management_l1_1_0_dll @ 0x18011448D
 * Callers:
 *     __imp_load_OpenServiceW @ 0x180114481 (__imp_load_OpenServiceW.c)
 *     __imp_load_OpenSCManagerW @ 0x18011450C (__imp_load_OpenSCManagerW.c)
 *     __imp_load_CloseServiceHandle @ 0x18011451E (__imp_load_CloseServiceHandle.c)
 *     __imp_load_StartServiceW @ 0x18011CE8D (__imp_load_StartServiceW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_service_management_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_service_management_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
