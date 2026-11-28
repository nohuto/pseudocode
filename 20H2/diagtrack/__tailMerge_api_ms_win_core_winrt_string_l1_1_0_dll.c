/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x1801571B6
 * Callers:
 *     __imp_load_WindowsDeleteString @ 0x18015719E (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x180157235 (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x180157247 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateStringReference @ 0x180157265 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsCreateString @ 0x18015E7F4 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsPromoteStringBuffer @ 0x18015E91B (__imp_load_WindowsPromoteStringBuffer.c)
 *     __imp_load_WindowsDeleteStringBuffer @ 0x18015E939 (__imp_load_WindowsDeleteStringBuffer.c)
 *     __imp_load_WindowsPreallocateStringBuffer @ 0x18015E957 (__imp_load_WindowsPreallocateStringBuffer.c)
 *     __imp_load_WindowsDuplicateString @ 0x18015E975 (__imp_load_WindowsDuplicateString.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180140D90 (__delayLoadHelper2.c)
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
