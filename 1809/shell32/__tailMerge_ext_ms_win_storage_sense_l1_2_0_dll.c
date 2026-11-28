/*
 * XREFs of __tailMerge_ext_ms_win_storage_sense_l1_2_0_dll @ 0x1801170E4
 * Callers:
 *     __imp_load_GetStoragePolicySettings @ 0x1801170D8 (__imp_load_GetStoragePolicySettings.c)
 *     __imp_load_TriggerStoragePolicies @ 0x180117163 (__imp_load_TriggerStoragePolicies.c)
 *     __imp_load_ResetStoragePolicySettings @ 0x180117175 (__imp_load_ResetStoragePolicySettings.c)
 *     __imp_load_SetStoragePolicySettings @ 0x180117187 (__imp_load_SetStoragePolicySettings.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_storage_sense_l1_2_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_storage_sense_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
