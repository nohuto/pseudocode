/*
 * XREFs of __tailMerge_api_ms_win_devices_query_l1_1_0_dll @ 0x180108C68
 * Callers:
 *     __imp_load_DevGetObjectProperties @ 0x180108C5C (__imp_load_DevGetObjectProperties.c)
 *     __imp_load_DevFreeObjectProperties @ 0x180108CE7 (__imp_load_DevFreeObjectProperties.c)
 *     __imp_load_DevCreateObjectQueryFromId @ 0x180108CF9 (__imp_load_DevCreateObjectQueryFromId.c)
 *     __imp_load_DevCloseObjectQuery @ 0x180108D0B (__imp_load_DevCloseObjectQuery.c)
 *     __imp_load_DevSetObjectProperties @ 0x180108D1D (__imp_load_DevSetObjectProperties.c)
 *     __imp_load_DevFindProperty @ 0x180108FDE (__imp_load_DevFindProperty.c)
 *     __imp_load_DevGetObjects @ 0x180109002 (__imp_load_DevGetObjects.c)
 *     __imp_load_DevFreeObjects @ 0x180109014 (__imp_load_DevFreeObjects.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180039EA0 (__delayLoadHelper2.c)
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
