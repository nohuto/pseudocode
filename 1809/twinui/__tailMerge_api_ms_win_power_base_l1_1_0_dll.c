/*
 * XREFs of __tailMerge_api_ms_win_power_base_l1_1_0_dll @ 0x18009EFF5
 * Callers:
 *     __imp_load_PowerDeterminePlatformRoleEx @ 0x18009EFE9 (__imp_load_PowerDeterminePlatformRoleEx.c)
 *     __imp_load_CallNtPowerInformation @ 0x18009F0DA (__imp_load_CallNtPowerInformation.c)
 *     __imp_load_GetPwrCapabilities @ 0x18009F140 (__imp_load_GetPwrCapabilities.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180081AE0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_power_base_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_power_base_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
