/*
 * XREFs of __tailMerge_apphelp_dll @ 0x18011ADFD
 * Callers:
 *     __imp_load_ApphelpCheckShellObject @ 0x18011ADF1 (__imp_load_ApphelpCheckShellObject.c)
 *     __imp_load_ApphelpCheckExe @ 0x18011AE7C (__imp_load_ApphelpCheckExe.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_apphelp_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_apphelp_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
