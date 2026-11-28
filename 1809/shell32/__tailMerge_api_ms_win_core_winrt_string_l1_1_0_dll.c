/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x18010E4D8
 * Callers:
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x18010E4CC (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x18010E569 (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x18010E6B5 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsDeleteString @ 0x18010E82F (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsCreateStringReference @ 0x18010E841 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x18010EE12 (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsDuplicateString @ 0x18010EE24 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsCreateString @ 0x18010EE48 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x18010EE6C (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsGetStringLen @ 0x18010F243 (__imp_load_WindowsGetStringLen.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
