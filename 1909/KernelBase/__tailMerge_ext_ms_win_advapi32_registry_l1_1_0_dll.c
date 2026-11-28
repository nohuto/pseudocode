/*
 * XREFs of __tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll @ 0x18008ABAC
 * Callers:
 *     __imp_load_BaseRegFlushKey @ 0x18008ABA0 (__imp_load_BaseRegFlushKey.c)
 *     __imp_load_BaseRegCloseKey @ 0x18008AC2B (__imp_load_BaseRegCloseKey.c)
 *     __imp_load_BaseRegCreateKey @ 0x18008AC3D (__imp_load_BaseRegCreateKey.c)
 *     __imp_load_BaseRegOpenKey @ 0x18008ACF8 (__imp_load_BaseRegOpenKey.c)
 *     __imp_load_BaseRegGetVersion @ 0x18008AD0A (__imp_load_BaseRegGetVersion.c)
 *     __imp_load_BaseRegDeleteKeyEx @ 0x18008AD1C (__imp_load_BaseRegDeleteKeyEx.c)
 *     __imp_load_BaseRegDeleteValue @ 0x18008AD2E (__imp_load_BaseRegDeleteValue.c)
 *     __imp_load_RemoteRegEnumKeyWrapper @ 0x18008AD40 (__imp_load_RemoteRegEnumKeyWrapper.c)
 *     __imp_load_RemoteRegEnumValueWrapper @ 0x18008AD52 (__imp_load_RemoteRegEnumValueWrapper.c)
 *     __imp_load_SafeBaseRegGetKeySecurity @ 0x18008AD64 (__imp_load_SafeBaseRegGetKeySecurity.c)
 *     __imp_load_MIDL_user_free_Ext @ 0x18008AD76 (__imp_load_MIDL_user_free_Ext.c)
 *     __imp_load_BaseRegSetKeySecurity @ 0x18008AD88 (__imp_load_BaseRegSetKeySecurity.c)
 *     __imp_load_BaseRegLoadKey @ 0x18008AD9A (__imp_load_BaseRegLoadKey.c)
 *     __imp_load_BaseRegUnLoadKey @ 0x18008ADAC (__imp_load_BaseRegUnLoadKey.c)
 *     __imp_load_RemoteRegQueryInfoKeyWrapper @ 0x18008ADBE (__imp_load_RemoteRegQueryInfoKeyWrapper.c)
 *     __imp_load_RemoteRegQueryValueWrapper @ 0x18008AE6D (__imp_load_RemoteRegQueryValueWrapper.c)
 *     __imp_load_BaseRegSaveKeyEx @ 0x18008AE7F (__imp_load_BaseRegSaveKeyEx.c)
 *     __imp_load_BaseRegRestoreKey @ 0x18008AE91 (__imp_load_BaseRegRestoreKey.c)
 *     __imp_load_BaseRegSetValue @ 0x18008AEA3 (__imp_load_BaseRegSetValue.c)
 *     __imp_load_PerfRegSetValue @ 0x18008AEB5 (__imp_load_PerfRegSetValue.c)
 *     __imp_load_PerfRegCloseKey @ 0x18008C96C (__imp_load_PerfRegCloseKey.c)
 *     __imp_load_PerfRegEnumKey @ 0x18008C97E (__imp_load_PerfRegEnumKey.c)
 *     __imp_load_PerfRegEnumValue @ 0x18008C990 (__imp_load_PerfRegEnumValue.c)
 *     __imp_load_PerfRegQueryInfoKey @ 0x18008C9A2 (__imp_load_PerfRegQueryInfoKey.c)
 *     __imp_load_PerfRegQueryValue @ 0x18008C9B4 (__imp_load_PerfRegQueryValue.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800787D0 (__delayLoadHelper2.c)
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
