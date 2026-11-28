/*
 * XREFs of __tailMerge_winbrand_dll @ 0x1801155E5
 * Callers:
 *     __imp_load_BrandingFormatString @ 0x1801155D9 (__imp_load_BrandingFormatString.c)
 *     __imp_load_BrandingLoadImage @ 0x180115664 (__imp_load_BrandingLoadImage.c)
 *     __imp_load_GetEULAInCurrentUILanguage @ 0x180115676 (__imp_load_GetEULAInCurrentUILanguage.c)
 *     __imp_load_EulaFreeBuffer @ 0x180115688 (__imp_load_EulaFreeBuffer.c)
 *     __imp_load_BrandingLoadString @ 0x18011569A (__imp_load_BrandingLoadString.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winbrand_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WINBRAND_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
