/*
 * XREFs of __tailMerge_deviceassociation_dll @ 0x1800BD16A
 * Callers:
 *     __imp_load_DafCloseChallengeContext @ 0x1800BD15E (__imp_load_DafCloseChallengeContext.c)
 *     __imp_load_DafCreateDeviceInterfaceChallengeContext @ 0x1800BD1E9 (__imp_load_DafCreateDeviceInterfaceChallengeContext.c)
 *     __imp_load_DafChallengeDevicePresence @ 0x1800BD1FB (__imp_load_DafChallengeDevicePresence.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180086D10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_deviceassociation_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_deviceassociation_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
