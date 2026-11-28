/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x1800B6D3E
 * Callers:
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x1800B6D32 (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x1800B6DBD (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x1800B6F7B (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateString @ 0x1800B6FD5 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsDuplicateString @ 0x1800B6FE7 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsDeleteString @ 0x1800B6FF9 (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x1800B700B (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsCreateStringReference @ 0x1800B7168 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsGetStringLen @ 0x1800B8850 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsConcatString @ 0x1800B8965 (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsTrimStringEnd @ 0x1800B8977 (__imp_load_WindowsTrimStringEnd.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x1800B8CCA (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsTrimStringStart @ 0x1800B8E4A (__imp_load_WindowsTrimStringStart.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180086D10 (__delayLoadHelper2.c)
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
