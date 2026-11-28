/*
 * XREFs of __tailMerge_api_ms_win_devices_query_l1_1_0_dll @ 0x1800B1F1B
 * Callers:
 *     __imp_load_DevCloseObjectQuery @ 0x1800B1F0F (__imp_load_DevCloseObjectQuery.c)
 *     __imp_load_DevGetObjectProperties @ 0x1800B1F9A (__imp_load_DevGetObjectProperties.c)
 *     __imp_load_DevFreeObjectProperties @ 0x1800B1FAC (__imp_load_DevFreeObjectProperties.c)
 *     __imp_load_DevCreateObjectQuery @ 0x1800B1FBE (__imp_load_DevCreateObjectQuery.c)
 *     __imp_load_DevFindProperty @ 0x1800B1FD0 (__imp_load_DevFindProperty.c)
 *     __imp_load_DevGetObjects @ 0x1800B1FE2 (__imp_load_DevGetObjects.c)
 *     __imp_load_DevFreeObjects @ 0x1800B1FF4 (__imp_load_DevFreeObjects.c)
 *     __imp_load_DevCreateObjectQueryFromId @ 0x1800B2006 (__imp_load_DevCreateObjectQueryFromId.c)
 *     __imp_load_DevSetObjectProperties @ 0x1800B7A9B (__imp_load_DevSetObjectProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_devices_query_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_query_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
