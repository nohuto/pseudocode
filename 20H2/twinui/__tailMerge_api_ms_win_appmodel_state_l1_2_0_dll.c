/*
 * XREFs of __tailMerge_api_ms_win_appmodel_state_l1_2_0_dll @ 0x1800BF46C
 * Callers:
 *     __imp_load_OpenStateExplicit @ 0x1800BF460 (__imp_load_OpenStateExplicit.c)
 *     __imp_load_GetSystemAppDataKey @ 0x1800BF4EB (__imp_load_GetSystemAppDataKey.c)
 *     __imp_load_CloseState @ 0x1800BF4FD (__imp_load_CloseState.c)
 *     __imp_load_GetStateFolder @ 0x1800BFABF (__imp_load_GetStateFolder.c)
 *     __imp_load_OpenState @ 0x1800BFAD1 (__imp_load_OpenState.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800870D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_state_l1_2_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_state_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
