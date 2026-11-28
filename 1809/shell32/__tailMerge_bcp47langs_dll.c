/*
 * XREFs of __tailMerge_bcp47langs_dll @ 0x18011776C
 * Callers:
 *     __imp_load_Bcp47GetNlsForm @ 0x180117760 (__imp_load_Bcp47GetNlsForm.c)
 *     __imp_load_Bcp47FromHkl @ 0x18011792E (__imp_load_Bcp47FromHkl.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_bcp47langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_Bcp47Langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
