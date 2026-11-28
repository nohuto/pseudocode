/*
 * XREFs of __tailMerge_regapi_dll @ 0x18001B51A
 * Callers:
 *     __imp_load_RegGetMachinePolicyNew @ 0x18001B50E (__imp_load_RegGetMachinePolicyNew.c)
 *     __imp_load_RegWinstationQuerySecurityConfig_Merged @ 0x18001B593 (__imp_load_RegWinstationQuerySecurityConfig_Merged.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180013070 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_regapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_REGAPI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
