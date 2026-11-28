/*
 * XREFs of __tailMerge_wwapi_dll @ 0x18023B984
 * Callers:
 *     __imp_load_WwanAllocateMemory @ 0x18023B978 (__imp_load_WwanAllocateMemory.c)
 *     __imp_load_WwanFreeMemory @ 0x18023BA03 (__imp_load_WwanFreeMemory.c)
 *     __imp_load_WwanOpenHandle @ 0x18023BA15 (__imp_load_WwanOpenHandle.c)
 *     __imp_load_WwanQueryInterface @ 0x18023BA27 (__imp_load_WwanQueryInterface.c)
 *     __imp_load_WwanCloseHandle @ 0x18023BA39 (__imp_load_WwanCloseHandle.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18021FA40 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wwapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wwapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
