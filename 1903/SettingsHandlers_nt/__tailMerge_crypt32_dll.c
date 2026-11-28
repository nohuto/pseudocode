/*
 * XREFs of __tailMerge_crypt32_dll @ 0x18001A889
 * Callers:
 *     __imp_load_CryptProtectData @ 0x18001A87D (__imp_load_CryptProtectData.c)
 *     __imp_load_CryptUnprotectData @ 0x18001D9CD (__imp_load_CryptUnprotectData.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800134B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_crypt32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_CRYPT32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
