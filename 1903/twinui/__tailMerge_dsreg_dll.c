/*
 * XREFs of __tailMerge_dsreg_dll @ 0x1800B596A
 * Callers:
 *     __imp_load_DsrFreeCxhScenarioInfo @ 0x1800B595E (__imp_load_DsrFreeCxhScenarioInfo.c)
 *     __imp_load_DsrGetCurrentUserNgcProvisionStatus @ 0x1800B7B85 (__imp_load_DsrGetCurrentUserNgcProvisionStatus.c)
 *     __imp_load_DsrGetCxhScenarioInfo @ 0x1800B7B97 (__imp_load_DsrGetCxhScenarioInfo.c)
 *     __imp_load_DsrCanCurrentUserResetNgcKey @ 0x1800B7BA9 (__imp_load_DsrCanCurrentUserResetNgcKey.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dsreg_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_dsreg_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
