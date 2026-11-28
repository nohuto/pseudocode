/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_l1_1_0_dll @ 0x18001A22C
 * Callers:
 *     __imp_load_RoGetActivationFactory @ 0x18001A220 (__imp_load_RoGetActivationFactory.c)
 *     __imp_load_RoUninitialize @ 0x18001A2DB (__imp_load_RoUninitialize.c)
 *     __imp_load_RoInitialize @ 0x18001A2ED (__imp_load_RoInitialize.c)
 *     __imp_load_RoActivateInstance @ 0x18001A3FC (__imp_load_RoActivateInstance.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800135B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
