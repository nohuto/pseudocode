/*
 * XREFs of __tailMerge_ntshrui_dll @ 0x1800E31AF
 * Callers:
 *     __imp_load_IsPathSharedW @ 0x1800E31A3 (__imp_load_IsPathSharedW.c)
 *     __imp_load_GetLocalPathFromNetResourceW @ 0x1800E3228 (__imp_load_GetLocalPathFromNetResourceW.c)
 *     __imp_load_GetNetResourceFromLocalPathW @ 0x1800E3234 (__imp_load_GetNetResourceFromLocalPathW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180097E90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ntshrui_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ntshrui_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
