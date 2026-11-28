/*
 * XREFs of __tailMerge_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll @ 0x180167B65
 * Callers:
 *     __imp_load_SRCacheManager_Close @ 0x180167B59 (__imp_load_SRCacheManager_Close.c)
 *     __imp_load_SRCacheManager_Open @ 0x180167BE4 (__imp_load_SRCacheManager_Open.c)
 *     __imp_load_SRCacheContext_GetField_UInt32 @ 0x180167BF6 (__imp_load_SRCacheContext_GetField_UInt32.c)
 *     __imp_load_SRCache_Free @ 0x180167C08 (__imp_load_SRCache_Free.c)
 *     __imp_load_SRCacheContext_Close @ 0x180167C1A (__imp_load_SRCacheContext_Close.c)
 *     __imp_load_SRCacheContext_Open @ 0x180167C2C (__imp_load_SRCacheContext_Open.c)
 *     __imp_load_SRCache_AllocStringBuffer @ 0x180167C3E (__imp_load_SRCache_AllocStringBuffer.c)
 *     __imp_load_SRCacheContext_EnumerateData @ 0x180167C50 (__imp_load_SRCacheContext_EnumerateData.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18014F100 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
