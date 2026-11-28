/*
 * XREFs of __tailMerge_ext_ms_win_storage_sense_l1_2_0_dll @ 0x18011CA6C
 * Callers:
 *     __imp_load_GetStoragePolicySettings @ 0x18011CA60 (__imp_load_GetStoragePolicySettings.c)
 *     __imp_load_TriggerStoragePolicies @ 0x18011CAEB (__imp_load_TriggerStoragePolicies.c)
 *     __imp_load_ResetStoragePolicySettings @ 0x18011CAFD (__imp_load_ResetStoragePolicySettings.c)
 *     __imp_load_SetStoragePolicySettings @ 0x18011CB0F (__imp_load_SetStoragePolicySettings.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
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
