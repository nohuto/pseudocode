/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x18001A099
 * Callers:
 *     __imp_load_WindowsGetStringRawBuffer @ 0x18001A08D (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateString @ 0x18001A19C (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsCreateStringReference @ 0x18001A1AE (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsDeleteString @ 0x18001A24B (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsConcatString @ 0x18001A25D (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsDuplicateString @ 0x18001A3BA (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsGetStringLen @ 0x18001A3CC (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x18001A3DE (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x18001A3F0 (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x18001A85F (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_HSTRING_UserSize @ 0x18001AA7C (__imp_load_HSTRING_UserSize.c)
 *     __imp_load_HSTRING_UserMarshal @ 0x18001AA9C (__imp_load_HSTRING_UserMarshal.c)
 *     __imp_load_HSTRING_UserFree64 @ 0x18001AADC (__imp_load_HSTRING_UserFree64.c)
 *     __imp_load_HSTRING_UserSize64 @ 0x18001AB7C (__imp_load_HSTRING_UserSize64.c)
 *     __imp_load_HSTRING_UserFree @ 0x18001ABBC (__imp_load_HSTRING_UserFree.c)
 *     __imp_load_HSTRING_UserMarshal64 @ 0x18001ABEC (__imp_load_HSTRING_UserMarshal64.c)
 *     __imp_load_HSTRING_UserUnmarshal @ 0x18001AC0C (__imp_load_HSTRING_UserUnmarshal.c)
 *     __imp_load_HSTRING_UserUnmarshal64 @ 0x18001AC3C (__imp_load_HSTRING_UserUnmarshal64.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x18001B4B6 (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsReplaceString @ 0x18001DCE9 (__imp_load_WindowsReplaceString.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800134B0 (__delayLoadHelper2.c)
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
