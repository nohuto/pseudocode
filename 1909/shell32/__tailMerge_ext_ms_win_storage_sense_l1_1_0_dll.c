/*
 * XREFs of __tailMerge_ext_ms_win_storage_sense_l1_1_0_dll @ 0x18010FF45
 * Callers:
 *     __imp_load_OpenStorageTypeSearch @ 0x18010FF39 (__imp_load_OpenStorageTypeSearch.c)
 *     __imp_load_SelectStorageVolumeEx @ 0x18010FFC4 (__imp_load_SelectStorageVolumeEx.c)
 *     __imp_load_FindNextStorageTypeEx @ 0x18010FFD6 (__imp_load_FindNextStorageTypeEx.c)
 *     __imp_load_CloseFindStorageSearch @ 0x18010FFE8 (__imp_load_CloseFindStorageSearch.c)
 *     __imp_load_TriggerStorageCleanup @ 0x180110050 (__imp_load_TriggerStorageCleanup.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180039EA0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_storage_sense_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_storage_sense_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
