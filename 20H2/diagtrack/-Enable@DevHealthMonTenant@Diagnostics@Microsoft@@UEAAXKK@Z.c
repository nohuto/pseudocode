/*
 * XREFs of ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x18023D5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800E45CC (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014B78C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019AA2C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18019AA2C.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1801B1D1C (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18023DBA0 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::Enable(Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *SettingsKey; // rax
  __int64 v5; // rcx
  __int16 dwOptions; // [rsp+28h] [rbp-49h]
  __int16 v7; // [rsp+30h] [rbp-41h]
  __int16 v8; // [rsp+38h] [rbp-39h]
  __int16 v9; // [rsp+40h] [rbp-31h]
  char v10; // [rsp+50h] [rbp-21h]
  __m128i v11; // [rsp+68h] [rbp-9h] BYREF
  int v12[4]; // [rsp+78h] [rbp+7h] BYREF
  int v13[4]; // [rsp+88h] [rbp+17h] BYREF
  _OWORD v14[2]; // [rsp+98h] [rbp+27h] BYREF

  *(_OWORD *)v12 = (unsigned __int64)word_1802EF930;
  v11 = *(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
  v10 = 0;
  v9 = 0;
  v8 = 0;
  v7 = 0;
  dwOptions = 2;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
    (__int64)qword_1803859B8,
    &v11,
    1u,
    2,
    dwOptions,
    v7,
    v8,
    v9,
    v12,
    v10);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v13,
    (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192));
  if ( !*((_BYTE *)this + 272) )
  {
    v11.m128i_i64[0] = (__int64)L"DHM";
    v11.m128i_i64[1] = 3LL;
    *(__m128i *)v12 = v11;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
      (__int64)qword_1803859B8,
      (__m128i *)v12,
      (__int64)this + 128);
    *((_BYTE *)this + 272) = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)qword_1803859B8, 0, 0, 0LL);
  Microsoft::Diagnostics::Tenant::SetEnabled(this, 1);
  v11.m128i_i64[0] = (__int64)L"Enabled";
  v11.m128i_i64[1] = 7LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v14, v2, v3);
  v5 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  *(_QWORD *)v12 = SettingsKey;
  *(_QWORD *)&v12[2] = v5;
  *(__m128i *)v13 = v11;
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v12, (__m128i *)v13, 1LL, 0);
  std::wstring::_Tidy_deallocate((char **)v14);
}
