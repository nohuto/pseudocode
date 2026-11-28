/*
 * XREFs of __tailMerge_cldapi_dll @ 0x1800E6CB8
 * Callers:
 *     __imp_load_CfGetPlaceholderStateFromFindData @ 0x1800E6CAC (__imp_load_CfGetPlaceholderStateFromFindData.c)
 *     __imp_load_CfGetSyncRootInfoByPath @ 0x1800E6D31 (__imp_load_CfGetSyncRootInfoByPath.c)
 *     __imp_load_CfSetCorrelationVector @ 0x1800E6D3D (__imp_load_CfSetCorrelationVector.c)
 *     __imp_load_CfHydratePlaceholder @ 0x1800E6D49 (__imp_load_CfHydratePlaceholder.c)
 *     __imp_load_CfGetLastSyncStatus @ 0x1800E6D55 (__imp_load_CfGetLastSyncStatus.c)
 *     __imp_load_CfGetPlaceholderStateFromAttributeTag @ 0x1800E6D61 (__imp_load_CfGetPlaceholderStateFromAttributeTag.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180097E90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_cldapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_CLDAPI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
