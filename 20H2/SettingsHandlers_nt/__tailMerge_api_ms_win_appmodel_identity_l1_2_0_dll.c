/*
 * XREFs of __tailMerge_api_ms_win_appmodel_identity_l1_2_0_dll @ 0x18023ACB5
 * Callers:
 *     __imp_load_AppXGetPackageSid @ 0x18023ACA9 (__imp_load_AppXGetPackageSid.c)
 *     __imp_load_AppXFreeMemory @ 0x18023AD34 (__imp_load_AppXFreeMemory.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18021FA40 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_identity_l1_2_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_identity_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
