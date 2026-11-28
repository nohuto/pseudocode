/*
 * XREFs of ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009EC0C
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18009E318 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800A5C10 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18007D620 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18009AD10 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18009B580 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B580.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18009B908 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_18009B908.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifyReceivers(Microsoft::Diagnostics::SettingsManager *this)
{
  const void **CommonSchemaVersionString; // rax
  _QWORD *v3; // rax
  __int64 ***v4; // rdi
  __int64 **i; // rbx
  int v6; // eax
  __int32 v7; // [rsp+28h] [rbp-79h]
  __int128 v8; // [rsp+38h] [rbp-69h]
  __int128 v9; // [rsp+48h] [rbp-59h]
  __int128 v10; // [rsp+58h] [rbp-49h]
  _Mtx_t v11; // [rsp+68h] [rbp-39h] BYREF
  char v12; // [rsp+70h] [rbp-31h]
  __int64 v13; // [rsp+78h] [rbp-29h]
  __int128 v14; // [rsp+88h] [rbp-19h] BYREF
  __int128 v15; // [rsp+98h] [rbp-9h] BYREF
  __int128 v16; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v17; // [rsp+B8h] [rbp+17h] BYREF
  _QWORD v18[4]; // [rsp+C8h] [rbp+27h] BYREF

  v13 = -2LL;
  CommonSchemaVersionString = (const void **)Microsoft::Diagnostics::LifetimeManager::GetCommonSchemaVersionString(
                                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                               &v17);
  std::wstring::wstring((__int64)v18, CommonSchemaVersionString);
  *(_QWORD *)&v8 = L"CommonSchemaVersion";
  *((_QWORD *)&v8 + 1) = 19LL;
  v14 = v8;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v14, (char *)v18);
  v3 = v18;
  if ( v18[3] >= 8uLL )
    v3 = (_QWORD *)v18[0];
  *(_QWORD *)&v9 = v3;
  *((_QWORD *)&v9 + 1) = v18[2];
  v15 = v9;
  Microsoft::Diagnostics::LifetimeManager::SetCommonSchemaVersion((__int64)&gs_lifetimeManager, &v15, 1);
  v7 = *((_DWORD *)this + 256);
  *(_QWORD *)&v10 = L"SettingsManager_SettingsDownloadTimeoutMillis";
  *((_QWORD *)&v10 + 1) = 45LL;
  v16 = v10;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v16);
  _InterlockedExchange((volatile __int32 *)this + 256, v7);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 72));
  v4 = (__int64 ***)*((_QWORD *)this + 1);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[6] + 24))(i[6]);
  if ( v12 )
  {
    v6 = _Mtx_unlock(v11);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  std::wstring::_Tidy_deallocate((__int64)v18);
}
