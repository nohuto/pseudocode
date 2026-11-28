/*
 * XREFs of ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096280
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180095A04 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18009B168 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?DefaultCsVerIs3_0@Diagnostics@Microsoft@@YA_NXZ @ 0x18000E038 (-DefaultCsVerIs3_0@Diagnostics@Microsoft@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180079830 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180093AD8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$cha_ea_180093AD8.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifyReceivers(__int64 ****this)
{
  bool v2; // al
  wchar_t *v3; // rdx
  __int64 ***v4; // rdi
  __int64 **i; // rbx
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-50h] BYREF
  char v8; // [rsp+30h] [rbp-48h]
  char v9[32]; // [rsp+48h] [rbp-30h] BYREF

  v2 = Microsoft::Diagnostics::DefaultCsVerIs3_0((Microsoft::Diagnostics *)this);
  v3 = L"3.0";
  if ( !v2 )
    v3 = L"2.1";
  std::wstring::wstring(v9, v3);
  std::wstring::wstring((char *)&v7, L"CommonSchemaVersion");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, (__int64)&v7, v9);
  std::wstring::_Tidy_deallocate((__int64)&v7);
  Microsoft::Diagnostics::LifetimeManager::SetCommonSchemaVersion(
    (__int64)&gs_lifetimeManager,
    (Microsoft::Diagnostics *)v9,
    1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (struct _Mtx_internal_imp_t *)(this + 16));
  v4 = this[2];
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[2] + 24))(i[2]);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  std::wstring::_Tidy_deallocate((__int64)v9);
}
