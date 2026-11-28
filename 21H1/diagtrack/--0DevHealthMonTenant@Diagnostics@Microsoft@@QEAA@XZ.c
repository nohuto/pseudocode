/*
 * XREFs of ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023D05C
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023C4E4 (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180041954 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180054948 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800E4280 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015A1CC (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180160278 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023D22C (--0Tenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18023DCF0 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023DDD8 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x180248E7C (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::DevHealthMonTenant *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  _QWORD *SettingsKey; // rax
  __int64 v3; // rcx
  bool v4; // bl
  bool v6; // [rsp+28h] [rbp-19h] BYREF
  int v7; // [rsp+2Ch] [rbp-15h] BYREF
  char v8; // [rsp+30h] [rbp-11h] BYREF
  __m128i v9; // [rsp+38h] [rbp-9h] BYREF
  __int128 v10; // [rsp+48h] [rbp+7h] BYREF
  int v11; // [rsp+58h] [rbp+17h] BYREF
  Microsoft::Diagnostics::DevHealthMonTenant *v12; // [rsp+60h] [rbp+1Fh]
  _OWORD v13[2]; // [rsp+68h] [rbp+27h] BYREF

  v12 = this;
  Microsoft::Diagnostics::Tenant::Tenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::Tenant'};
  *((_QWORD *)this + 16) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  *((_QWORD *)this + 17) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)this + 18);
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)this + 20);
  *((_QWORD *)this + 22) = 0LL;
  *((_BYTE *)this + 184) = 1;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192));
  *((_BYTE *)this + 272) = 0;
  v7 = 8;
  *(_QWORD *)&v10 = &v7;
  *((_QWORD *)&v10 + 1) = &v8;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
    &v11,
    (unsigned int **)&v10);
  v9 = *(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName;
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 280));
  v6 = 0;
  *(_QWORD *)&v10 = L"Enabled";
  *((_QWORD *)&v10 + 1) = 7LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v13);
  v3 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  v9.m128i_i64[0] = (__int64)SettingsKey;
  v9.m128i_i64[1] = v3;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, (__int128 *)v9.m128i_i8, &v10, &v6);
  std::wstring::_Tidy_deallocate((__int64)v13);
  v4 = v6;
  Microsoft::Diagnostics::Tenant::SetEnabled(this, v6);
  if ( v4 )
  {
    v9.m128i_i64[0] = (__int64)L"DHM";
    v9.m128i_i64[1] = 3LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
      (__int64)qword_1803807D8,
      &v9,
      (__int64)this + 128);
    *((_BYTE *)this + 272) = 1;
  }
  Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(this);
  return this;
}
