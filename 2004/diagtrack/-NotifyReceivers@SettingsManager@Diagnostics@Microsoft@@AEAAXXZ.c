/*
 * XREFs of ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2EF0
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800E1D8C (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18019A694 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800482BC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18004D774 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E329C (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E381C (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsCommonSchema4Enabled@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E3830 (-IsCommonSchema4Enabled@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifyReceivers(Microsoft::Diagnostics::SettingsManager *this)
{
  Microsoft::Diagnostics::LifetimeManager *v2; // rcx
  __m128i v3; // xmm0
  bool IsCommonSchema4Enabled; // al
  wchar_t **v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // rax
  std::_Mutex_base *v8; // rdi
  __int64 ***v9; // rsi
  __int64 **i; // rbx
  __int32 v11; // [rsp+28h] [rbp-69h] BYREF
  __m128i v12; // [rsp+30h] [rbp-61h] BYREF
  __int128 v13; // [rsp+48h] [rbp-49h]
  __int128 v14; // [rsp+58h] [rbp-39h]
  __int128 v15; // [rsp+68h] [rbp-29h]
  __int128 v16; // [rsp+78h] [rbp-19h] BYREF
  __int128 v17; // [rsp+88h] [rbp-9h] BYREF
  __int128 v18; // [rsp+98h] [rbp+7h] BYREF
  char *v19; // [rsp+A8h] [rbp+17h]
  char v20; // [rsp+B0h] [rbp+1Fh]
  _QWORD v21[4]; // [rsp+B8h] [rbp+27h] BYREF

  if ( Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    IsCommonSchema4Enabled = Microsoft::Diagnostics::LifetimeManager::IsCommonSchema4Enabled(v2);
    v5 = &Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
    if ( !IsCommonSchema4Enabled )
      v5 = &Microsoft::Diagnostics::LifetimeManager::k_csVer3_0String;
    v3 = *(__m128i *)v5;
  }
  else
  {
    v3 = *(__m128i *)&Microsoft::Diagnostics::LifetimeManager::k_csVer2_1String;
  }
  v12 = v3;
  std::wstring::wstring(v21, &v12);
  *(_QWORD *)&v13 = L"CommonSchemaVersion";
  *((_QWORD *)&v13 + 1) = 19LL;
  v16 = v13;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v16, (char *)v21);
  v7 = v21;
  if ( v21[3] >= 8uLL )
    v7 = (_QWORD *)v21[0];
  *(_QWORD *)&v14 = v7;
  *((_QWORD *)&v14 + 1) = v21[2];
  v17 = v14;
  LOBYTE(v6) = 1;
  Microsoft::Diagnostics::LifetimeManager::SetCommonSchemaVersion(&gs_lifetimeManager, &v17, v6);
  v11 = *((_DWORD *)this + 248);
  *(_QWORD *)&v15 = L"SettingsManager_SettingsDownloadTimeoutMillis";
  *((_QWORD *)&v15 + 1) = 45LL;
  v18 = v15;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v18, (__int64)&v11);
  _InterlockedExchange((volatile __int32 *)this + 248, v11);
  v8 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 72);
  v19 = (char *)this + 72;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 72));
  v20 = 1;
  v9 = (__int64 ***)*((_QWORD *)this + 1);
  for ( i = *v9; i != (__int64 **)v9; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[6] + 24))(i[6]);
  std::_Mutex_base::unlock(v8);
  std::wstring::_Tidy_deallocate((__int64)v21);
}
