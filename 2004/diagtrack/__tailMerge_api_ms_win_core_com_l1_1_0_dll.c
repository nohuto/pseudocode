/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x18015EF11
 * Callers:
 *     __imp_load_CLSIDFromString @ 0x18015EF05 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x18015EF90 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x18015EFA2 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateInstance @ 0x18015F081 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoTaskMemFree @ 0x18015F7AB (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoCancelCall @ 0x18015F89C (__imp_load_CoCancelCall.c)
 *     __imp_load_CoEnableCallCancellation @ 0x18015F8AE (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x18015F8C0 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoTaskMemAlloc @ 0x18015FF5A (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoInitializeEx @ 0x1801604E4 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x180160581 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoSetProxyBlanket @ 0x180166A93 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x180167233 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x18016725D (__imp_load_CoCreateFreeThreadedMarshaler.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180147620 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
