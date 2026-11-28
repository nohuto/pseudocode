/*
 * XREFs of __tailMerge_mrmcorer_dll @ 0x18010F91D
 * Callers:
 *     __imp_load_ResourceManagerQueueGetString @ 0x18010F911 (__imp_load_ResourceManagerQueueGetString.c)
 *     __imp_load_ResourceManagerQueueIsResourceReference @ 0x18010F99C (__imp_load_ResourceManagerQueueIsResourceReference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180039EA0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_mrmcorer_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_MrmCoreR_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
