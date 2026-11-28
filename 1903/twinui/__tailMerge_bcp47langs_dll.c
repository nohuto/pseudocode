/*
 * XREFs of __tailMerge_bcp47langs_dll @ 0x1800B0FF5
 * Callers:
 *     __imp_load_Bcp47Normalize @ 0x1800B0FE9 (__imp_load_Bcp47Normalize.c)
 *     __imp_load_Bcp47FromLcid @ 0x1800B1074 (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x1800B1086 (__imp_load_Bcp47GetMuiForm.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_bcp47langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_Bcp47Langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
