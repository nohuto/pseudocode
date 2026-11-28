/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_keyboard_l1_1_0_dll @ 0x14004B948
 * Callers:
 *     __imp_load_GetLastInputInfo @ 0x14004B93C (__imp_load_GetLastInputInfo.c)
 *     __imp_load_GetKeyState @ 0x14004B9C7 (__imp_load_GetKeyState.c)
 *     __imp_load_GetAsyncKeyState @ 0x14004B9D9 (__imp_load_GetAsyncKeyState.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14002EB40 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_keyboard_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_keyboard_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
