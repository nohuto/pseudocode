/*
 * XREFs of __tailMerge_HID_DLL @ 0x1800F3937
 * Callers:
 *     __imp_load_HidP_GetUsagesEx @ 0x1800F392B (__imp_load_HidP_GetUsagesEx.c)
 *     __imp_load_HidP_GetUsageValue @ 0x1800F39B0 (__imp_load_HidP_GetUsageValue.c)
 *     __imp_load_HidP_GetCaps @ 0x1800F39BC (__imp_load_HidP_GetCaps.c)
 *     __imp_load_HidP_GetValueCaps @ 0x1800F39C8 (__imp_load_HidP_GetValueCaps.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_HID_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_HID_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
