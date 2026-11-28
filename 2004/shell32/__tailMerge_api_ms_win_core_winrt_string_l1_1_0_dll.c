/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x180112F10
 * Callers:
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x180112F04 (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x180112FA1 (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x180113111 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsDeleteString @ 0x18011341F (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsCreateStringReference @ 0x18011343D (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x1801138B7 (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsDuplicateString @ 0x1801138C9 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsCreateString @ 0x1801138F9 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x180113929 (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsGetStringLen @ 0x180113D00 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsPromoteStringBuffer @ 0x18011D73B (__imp_load_WindowsPromoteStringBuffer.c)
 *     __imp_load_WindowsDeleteStringBuffer @ 0x18011D759 (__imp_load_WindowsDeleteStringBuffer.c)
 *     __imp_load_WindowsPreallocateStringBuffer @ 0x18011D777 (__imp_load_WindowsPreallocateStringBuffer.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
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
