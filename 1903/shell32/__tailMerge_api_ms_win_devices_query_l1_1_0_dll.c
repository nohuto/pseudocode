/*
 * XREFs of __tailMerge_api_ms_win_devices_query_l1_1_0_dll @ 0x1801087F8
 * Callers:
 *     __imp_load_DevGetObjectProperties @ 0x1801087EC (__imp_load_DevGetObjectProperties.c)
 *     __imp_load_DevFreeObjectProperties @ 0x180108877 (__imp_load_DevFreeObjectProperties.c)
 *     __imp_load_DevCreateObjectQueryFromId @ 0x180108889 (__imp_load_DevCreateObjectQueryFromId.c)
 *     __imp_load_DevCloseObjectQuery @ 0x18010889B (__imp_load_DevCloseObjectQuery.c)
 *     __imp_load_DevSetObjectProperties @ 0x1801088AD (__imp_load_DevSetObjectProperties.c)
 *     __imp_load_DevFindProperty @ 0x180108B6E (__imp_load_DevFindProperty.c)
 *     __imp_load_DevGetObjects @ 0x180108B92 (__imp_load_DevGetObjects.c)
 *     __imp_load_DevFreeObjects @ 0x180108BA4 (__imp_load_DevFreeObjects.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180094230 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_devices_query_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_query_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
