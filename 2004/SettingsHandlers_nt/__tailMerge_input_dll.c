/*
 * XREFs of __tailMerge_input_dll @ 0x180238E69
 * Callers:
 *     __imp_load_SetDefaultLayoutOrTip @ 0x180238EE8 (__imp_load_SetDefaultLayoutOrTip.c)
 *     __imp_load_InstallLayoutOrTip @ 0x180238EFA (__imp_load_InstallLayoutOrTip.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18021D2F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_input_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_Input_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
