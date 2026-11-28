/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x18011348B
 * Callers:
 *     __imp_load_UuidCreate @ 0x18011347F (__imp_load_UuidCreate.c)
 *     __imp_load_UuidFromStringW @ 0x180113F0C (__imp_load_UuidFromStringW.c)
 *     __imp_load_UuidCreateSequential @ 0x18011434E (__imp_load_UuidCreateSequential.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_RPCRT4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
