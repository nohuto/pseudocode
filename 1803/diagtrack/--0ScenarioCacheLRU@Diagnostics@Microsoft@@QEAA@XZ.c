/*
 * XREFs of ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180106BD4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x18009D60C (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_18009D60C.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A63EC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800A6948 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D61E4 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 *     ??0?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@9@@std@@QEAA@XZ @ 0x1800E192C (--0-$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@UHashGuid@General@Utils.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180176554 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::ScenarioCacheLRU *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU(
        Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char *v4; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *OneSettingsConfig; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  char *v9; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v17[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[224]; // [rsp+90h] [rbp-70h] BYREF

  v15[2] = -2LL;
  v15[3] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioCacheLRU::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8), 258);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(
                             v2,
                             0LL,
                             0LL);
  v15[0] = (char *)this + 104;
  *((_DWORD *)this + 26) = 0;
  v15[1] = (char *)this + 112;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 14) = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(
                             v3,
                             0LL,
                             0LL);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 26) = 1065353216;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    (char *)this + 104,
    8LL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 168), 258);
  std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>((__int64)this + 248);
  LODWORD(v15[0]) = 300000;
  v4 = std::wstring::wstring((char *)v16, L"ScenarioCacheUnusedExpirationMillis");
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
                        (int *)v15,
                        (__int64)v4,
                        0);
  *((_DWORD *)this + 78) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v6,
    v7,
    v8);
  LODWORD(v15[0]) = 100;
  v9 = std::wstring::wstring((char *)v16, L"ScenarioCacheMinPreferred");
  v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
          (int *)v15,
          (__int64)v9,
          0);
  *((_DWORD *)this + 79) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v10);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v11,
    v12,
    v13);
  std::wstring::wstring((char *)v16, L"DumpCacheOnScenarioLoad");
  std::wstring::wstring((char *)v17, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v15[0]) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 320),
    (int *)v15,
    v17,
    v16,
    1);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v16);
  return this;
}
