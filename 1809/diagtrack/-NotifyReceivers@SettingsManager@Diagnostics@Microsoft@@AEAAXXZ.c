/*
 * XREFs of ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B165C
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1800B0D64 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800B8160 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180019970 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800929E0 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800AE640 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_1800AE640.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifyReceivers(Microsoft::Diagnostics::SettingsManager *this)
{
  __m128i v2; // xmm1
  struct _Mtx_internal_imp_t *v3; // rax
  __int64 ***v4; // rdi
  __int64 **i; // rbx
  int v6; // eax
  _Mtx_t v7[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+30h] [rbp-40h]
  __int128 v9; // [rsp+38h] [rbp-38h] BYREF
  char v10[16]; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]

  v8 = -2LL;
  v2 = *(__m128i *)Microsoft::Diagnostics::LifetimeManager::GetCommonSchemaVersionString(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     &v9);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v10 = 0;
  std::wstring::assign(v10, (const void *)v2.m128i_i64[0], _mm_srli_si128(v2, 8).m128i_u64[0]);
  v7[0] = (_Mtx_t)L"CommonSchemaVersion";
  v7[1] = (_Mtx_t)19;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, (__int128 *)v7, v10);
  v3 = (struct _Mtx_internal_imp_t *)v10;
  if ( si128.m128i_i64[1] >= 8uLL )
    v3 = *(struct _Mtx_internal_imp_t **)v10;
  v7[0] = v3;
  v7[1] = (_Mtx_t)si128.m128i_i64[0];
  Microsoft::Diagnostics::LifetimeManager::SetCommonSchemaVersion((__int64)&gs_lifetimeManager, (__int128 *)v7, 1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v7,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 80));
  v4 = (__int64 ***)*((_QWORD *)this + 2);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[2] + 24))(i[2]);
  if ( LOBYTE(v7[1]) )
  {
    v6 = _Mtx_unlock(v7[0]);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
}
