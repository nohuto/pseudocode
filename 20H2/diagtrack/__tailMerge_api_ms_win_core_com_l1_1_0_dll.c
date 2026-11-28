/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x180156611
 * Callers:
 *     __imp_load_CLSIDFromString @ 0x180156605 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x180156690 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x1801566A2 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateInstance @ 0x180156781 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoTaskMemFree @ 0x180156A6E (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoCancelCall @ 0x180156E8E (__imp_load_CoCancelCall.c)
 *     __imp_load_CoEnableCallCancellation @ 0x180156EA0 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x180156EB2 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1801574BF (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoInitializeEx @ 0x1801579B4 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x180157A51 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoSetProxyBlanket @ 0x18015E093 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x18015E8D3 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x18015E8FD (__imp_load_CoCreateFreeThreadedMarshaler.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180140D90 (__delayLoadHelper2.c)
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
