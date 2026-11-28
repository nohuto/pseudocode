/*
 * XREFs of ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x18023D7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800CE944 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CE944.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800E4280 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015A1CC (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18015C3F4 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18015C3F4.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1801C1760 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18023DCF0 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::Enable(Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  _QWORD *SettingsKey; // rax
  __int64 v3; // rcx
  __int16 dwOptions; // [rsp+28h] [rbp-39h]
  __int16 v5; // [rsp+30h] [rbp-31h]
  __int16 v6; // [rsp+38h] [rbp-29h]
  __int16 v7; // [rsp+40h] [rbp-21h]
  char v8; // [rsp+48h] [rbp-19h]
  int v9[4]; // [rsp+58h] [rbp-9h] BYREF
  __int128 v10; // [rsp+68h] [rbp+7h]
  int v11[4]; // [rsp+78h] [rbp+17h] BYREF
  _OWORD v12[2]; // [rsp+88h] [rbp+27h] BYREF

  *(_OWORD *)v9 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  v5 = 0;
  dwOptions = 2;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
    (__int64)qword_1803807D8,
    (__int64)v9,
    1u,
    2,
    dwOptions,
    v5,
    v6,
    v7,
    v8);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192));
  if ( !*((_BYTE *)this + 272) )
  {
    *(_QWORD *)&v10 = L"DHM";
    *((_QWORD *)&v10 + 1) = 3LL;
    *(_OWORD *)v9 = v10;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
      (__int64)qword_1803807D8,
      (__m128i *)v9,
      (__int64)this + 128);
    *((_BYTE *)this + 272) = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)qword_1803807D8, 0, 0, 0LL);
  Microsoft::Diagnostics::Tenant::SetEnabled(this, 1);
  *(_QWORD *)&v10 = L"Enabled";
  *((_QWORD *)&v10 + 1) = 7LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v12);
  v3 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  *(_QWORD *)v9 = SettingsKey;
  *(_QWORD *)&v9[2] = v3;
  *(_OWORD *)v11 = v10;
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v9, (__m128i *)v11, 1, 0);
  std::wstring::_Tidy_deallocate((__int64)v12);
}
