/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x1800EEDC0
 * Callers:
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x1800EEDB4 (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x1800EEE39 (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x1800EEF91 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateString @ 0x1800EEFC1 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsDuplicateString @ 0x1800EEFCD (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsDeleteString @ 0x1800EEFD9 (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x1800EEFE5 (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsCreateStringReference @ 0x1800EF0F4 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsGetStringLen @ 0x1800F0440 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsConcatString @ 0x1800F05A4 (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsTrimStringEnd @ 0x1800F05B0 (__imp_load_WindowsTrimStringEnd.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x1800F06FC (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsTrimStringStart @ 0x1800F07DA (__imp_load_WindowsTrimStringStart.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
