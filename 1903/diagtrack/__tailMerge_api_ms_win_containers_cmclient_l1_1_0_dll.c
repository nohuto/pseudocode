/*
 * XREFs of __tailMerge_api_ms_win_containers_cmclient_l1_1_0_dll @ 0x18000D5FA
 * Callers:
 *     __imp_load_CmsOpenContainer @ 0x18000D5EE (__imp_load_CmsOpenContainer.c)
 *     __imp_load_CmsGetContainerOwner @ 0x18000D679 (__imp_load_CmsGetContainerOwner.c)
 *     __imp_load_CmsCloseContainer @ 0x18000D68B (__imp_load_CmsCloseContainer.c)
 *     __imp_load_CmsStartActivityAsync @ 0x18001250C (__imp_load_CmsStartActivityAsync.c)
 *     __imp_load_CmsStopActivity @ 0x18001251E (__imp_load_CmsStopActivity.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1801E80F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_containers_cmclient_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_containers_cmclient_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
