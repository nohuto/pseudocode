/*
 * XREFs of __tailMerge_ext_ms_win_deployment_productenumerator_l1_1_0_dll @ 0x18001CCE9
 * Callers:
 *     __imp_load_PE_CreateProductEnumerator @ 0x18001CCDD (__imp_load_PE_CreateProductEnumerator.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180013070 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_deployment_productenumerator_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_deployment_productenumerator_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
