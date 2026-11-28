/*
 * XREFs of __tailMerge_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll @ 0x18009006C
 * Callers:
 *     __imp_load_SRCache_AllocStringBuffer @ 0x180090060 (__imp_load_SRCache_AllocStringBuffer.c)
 *     __imp_load_SRCacheManager_Open @ 0x1800900EB (__imp_load_SRCacheManager_Open.c)
 *     __imp_load_SRCacheContext_Open @ 0x1800900FD (__imp_load_SRCacheContext_Open.c)
 *     __imp_load_SRCacheContext_OpenSubContext @ 0x18009010F (__imp_load_SRCacheContext_OpenSubContext.c)
 *     __imp_load_SRCacheContext_GetField_UInt32 @ 0x180090121 (__imp_load_SRCacheContext_GetField_UInt32.c)
 *     __imp_load_SRCacheContext_GetField_UInt64 @ 0x180090133 (__imp_load_SRCacheContext_GetField_UInt64.c)
 *     __imp_load_SRCacheContext_GetField_String @ 0x180090145 (__imp_load_SRCacheContext_GetField_String.c)
 *     __imp_load_SRCacheContext_EnumerateData @ 0x180090157 (__imp_load_SRCacheContext_EnumerateData.c)
 *     __imp_load_SRCacheContext_Close @ 0x180090169 (__imp_load_SRCacheContext_Close.c)
 *     __imp_load_SRCacheManager_Close @ 0x18009017B (__imp_load_SRCacheManager_Close.c)
 *     __imp_load_SRCache_Free @ 0x18009018D (__imp_load_SRCache_Free.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180077DC0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
