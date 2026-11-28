/*
 * XREFs of __tailMerge_deviceassociation_dll @ 0x1800F3C0C
 * Callers:
 *     __imp_load_DafCloseChallengeContext @ 0x1800F3C00 (__imp_load_DafCloseChallengeContext.c)
 *     __imp_load_DafCreateDeviceInterfaceChallengeContext @ 0x1800F3C85 (__imp_load_DafCreateDeviceInterfaceChallengeContext.c)
 *     __imp_load_DafChallengeDevicePresence @ 0x1800F3C91 (__imp_load_DafChallengeDevicePresence.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_deviceassociation_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_deviceassociation_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
