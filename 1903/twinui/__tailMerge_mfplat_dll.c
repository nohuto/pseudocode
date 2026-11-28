/*
 * XREFs of __tailMerge_mfplat_dll @ 0x1800B148D
 * Callers:
 *     __imp_load_MFStartup @ 0x1800B1481 (__imp_load_MFStartup.c)
 *     __imp_load_MFShutdown @ 0x1800B150C (__imp_load_MFShutdown.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_mfplat_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_MFPlat_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
