/*
 * XREFs of ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4CCC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180031AF0 (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E3D7C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x18012B01C (--0-$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U-$hash@U_GUID@@@std@@U.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A514C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::ScenarioCacheLRU *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU(
        Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // r15
  __int64 v5; // rsi
  _QWORD *v6; // rax
  __int64 OneSettingsConfig; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __m128i v16; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v17; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::ScenarioCacheLRU *v18; // [rsp+58h] [rbp-B0h]
  _QWORD v19[3]; // [rsp+60h] [rbp-A8h] BYREF
  wil::details *v20[28]; // [rsp+78h] [rbp-90h] BYREF

  v18 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioCacheLRU::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 11) = v2;
  v16.m128i_i64[0] = (__int64)this + 104;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 14) = v3;
  v4 = v3;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  v5 = 16LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>::_Buy_raw(
    (__int64 *)this + 16,
    0x10uLL);
  v6 = (_QWORD *)*((_QWORD *)this + 16);
  do
  {
    *v6++ = v4;
    --v5;
  }
  while ( v5 );
  *((_QWORD *)this + 17) = v6;
  *((_QWORD *)this + 19) = 7LL;
  *((_QWORD *)this + 20) = 8LL;
  *((_DWORD *)this + 26) = 1065353216;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 168));
  std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState>::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState>((__int64)this + 248);
  v16.m128i_i64[0] = (__int64)L"ScenarioCacheUnusedExpirationMillis";
  v16.m128i_i64[1] = 35LL;
  v17 = v16;
  v16.m128i_i32[0] = 300000;
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (__int64)v20,
                        v16.m128i_i32,
                        (__int128 *)v17.m128i_i8,
                        0);
  *((_DWORD *)this + 78) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v20, v8, v9, v10);
  v16.m128i_i64[0] = (__int64)L"ScenarioCacheMinPreferred";
  v16.m128i_i64[1] = 25LL;
  v17 = v16;
  v16.m128i_i32[0] = 100;
  v11 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (__int64)v20,
          v16.m128i_i32,
          (__int128 *)v17.m128i_i8,
          0);
  *((_DWORD *)this + 79) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v11);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v20, v12, v13, v14);
  v17 = *(__m128i *)&off_1802D9740;
  *(_OWORD *)&v19[1] = *(_OWORD *)&off_1802D9750;
  v16.m128i_i32[0] = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)this + 320,
    v16.m128i_i32,
    (__m128i *)&v19[1],
    &v17,
    1);
  return this;
}
