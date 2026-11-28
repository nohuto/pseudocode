/*
 * XREFs of __tailMerge_ext_ms_win_edputil_policy_l1_1_0_dll @ 0x1800F3E27
 * Callers:
 *     __imp_load_EdpGetIsManaged @ 0x1800F3E1B (__imp_load_EdpGetIsManaged.c)
 *     __imp_load_EdpGetContextForBinaryPath @ 0x1800F3EA0 (__imp_load_EdpGetContextForBinaryPath.c)
 *     __imp_load_EdpGetContextForPackageFullName @ 0x1800F3EAC (__imp_load_EdpGetContextForPackageFullName.c)
 *     __imp_load_EdpFreeContext @ 0x1800F3EB8 (__imp_load_EdpFreeContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_edputil_policy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_edputil_policy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
