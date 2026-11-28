/*
 * XREFs of __tailMerge_ext_ms_win_core_storelicensing_l1_1_0_dll @ 0x1800F3F1E
 * Callers:
 *     __imp_load_PackageRundownNotificationForStoreLicense @ 0x1800F3F12 (__imp_load_PackageRundownNotificationForStoreLicense.c)
 *     __imp_load_BeginAcquireStoreLicenseForPackageActivation @ 0x1800F3F97 (__imp_load_BeginAcquireStoreLicenseForPackageActivation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_core_storelicensing_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_core_storelicensing_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
