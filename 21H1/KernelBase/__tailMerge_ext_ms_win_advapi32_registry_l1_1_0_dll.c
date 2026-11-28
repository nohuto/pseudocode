/*
 * XREFs of __tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll @ 0x18008E9C2
 * Callers:
 *     __imp_load_BaseRegFlushKey @ 0x18008E9B6 (__imp_load_BaseRegFlushKey.c)
 *     __imp_load_BaseRegCloseKey @ 0x18008EA41 (__imp_load_BaseRegCloseKey.c)
 *     __imp_load_BaseRegCreateKey @ 0x18008EA53 (__imp_load_BaseRegCreateKey.c)
 *     __imp_load_BaseRegOpenKey @ 0x18008EB10 (__imp_load_BaseRegOpenKey.c)
 *     __imp_load_BaseRegGetVersion @ 0x18008EB22 (__imp_load_BaseRegGetVersion.c)
 *     __imp_load_BaseRegDeleteKeyEx @ 0x18008EB34 (__imp_load_BaseRegDeleteKeyEx.c)
 *     __imp_load_BaseRegDeleteValue @ 0x18008EB46 (__imp_load_BaseRegDeleteValue.c)
 *     __imp_load_RemoteRegEnumKeyWrapper @ 0x18008EB58 (__imp_load_RemoteRegEnumKeyWrapper.c)
 *     __imp_load_RemoteRegEnumValueWrapper @ 0x18008EB6A (__imp_load_RemoteRegEnumValueWrapper.c)
 *     __imp_load_SafeBaseRegGetKeySecurity @ 0x18008EB7C (__imp_load_SafeBaseRegGetKeySecurity.c)
 *     __imp_load_MIDL_user_free_Ext @ 0x18008EB8E (__imp_load_MIDL_user_free_Ext.c)
 *     __imp_load_BaseRegSetKeySecurity @ 0x18008EBA0 (__imp_load_BaseRegSetKeySecurity.c)
 *     __imp_load_BaseRegLoadKey @ 0x18008EBB2 (__imp_load_BaseRegLoadKey.c)
 *     __imp_load_BaseRegUnLoadKey @ 0x18008EBC4 (__imp_load_BaseRegUnLoadKey.c)
 *     __imp_load_RemoteRegQueryInfoKeyWrapper @ 0x18008EBD6 (__imp_load_RemoteRegQueryInfoKeyWrapper.c)
 *     __imp_load_RemoteRegQueryValueWrapper @ 0x18008EC85 (__imp_load_RemoteRegQueryValueWrapper.c)
 *     __imp_load_BaseRegSaveKeyEx @ 0x18008EC97 (__imp_load_BaseRegSaveKeyEx.c)
 *     __imp_load_BaseRegRestoreKey @ 0x18008ECA9 (__imp_load_BaseRegRestoreKey.c)
 *     __imp_load_BaseRegSetValue @ 0x18008ECBB (__imp_load_BaseRegSetValue.c)
 *     __imp_load_PerfRegSetValue @ 0x18008ECCD (__imp_load_PerfRegSetValue.c)
 *     __imp_load_PerfRegCloseKey @ 0x18009082C (__imp_load_PerfRegCloseKey.c)
 *     __imp_load_PerfRegEnumKey @ 0x18009083E (__imp_load_PerfRegEnumKey.c)
 *     __imp_load_PerfRegEnumValue @ 0x180090850 (__imp_load_PerfRegEnumValue.c)
 *     __imp_load_PerfRegQueryInfoKey @ 0x180090862 (__imp_load_PerfRegQueryInfoKey.c)
 *     __imp_load_PerfRegQueryValue @ 0x180090874 (__imp_load_PerfRegQueryValue.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180077DC0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_advapi32_registry_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
