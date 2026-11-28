/*
 * XREFs of __tailMerge_aepic_dll @ 0x1800B56E4
 * Callers:
 *     __imp_load_PicRetrieveFileInfo @ 0x1800B56D8 (__imp_load_PicRetrieveFileInfo.c)
 *     __imp_load_PicFreeFileInfo @ 0x1800B5763 (__imp_load_PicFreeFileInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_aepic_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_AEPIC_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
