/*
 * XREFs of __tailMerge_userenv_dll @ 0x180164EE7
 * Callers:
 *     __imp_load_ExpandEnvironmentStringsForUserW @ 0x180164EDB (__imp_load_ExpandEnvironmentStringsForUserW.c)
 *     __imp_load_DestroyEnvironmentBlock @ 0x18016CDD9 (__imp_load_DestroyEnvironmentBlock.c)
 *     __imp_load_CreateEnvironmentBlock @ 0x18016CDEB (__imp_load_CreateEnvironmentBlock.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18014F100 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_userenv_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_USERENV_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
