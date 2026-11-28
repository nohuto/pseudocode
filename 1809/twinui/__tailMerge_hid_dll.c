/*
 * XREFs of __tailMerge_hid_dll @ 0x1800A318B
 * Callers:
 *     __imp_load_HidP_GetUsagesEx @ 0x1800A317F (__imp_load_HidP_GetUsagesEx.c)
 *     __imp_load_HidP_GetUsageValue @ 0x1800A320A (__imp_load_HidP_GetUsageValue.c)
 *     __imp_load_HidP_GetCaps @ 0x1800A321C (__imp_load_HidP_GetCaps.c)
 *     __imp_load_HidP_GetValueCaps @ 0x1800A322E (__imp_load_HidP_GetValueCaps.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180081AE0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_hid_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_HID_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
