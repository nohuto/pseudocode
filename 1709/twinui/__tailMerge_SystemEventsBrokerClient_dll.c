/*
 * XREFs of __tailMerge_SystemEventsBrokerClient_dll @ 0x1800F389A
 * Callers:
 *     __imp_load_SebDeleteEvent @ 0x1800F388E (__imp_load_SebDeleteEvent.c)
 *     __imp_load_SebRegisterWellKnownEvent @ 0x1800F3913 (__imp_load_SebRegisterWellKnownEvent.c)
 *     __imp_load_SebCreateDisplayOnEvent @ 0x1800F391F (__imp_load_SebCreateDisplayOnEvent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SystemEventsBrokerClient_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_SystemEventsBrokerClient_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
