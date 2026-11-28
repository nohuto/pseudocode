/*
 * XREFs of ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180135F7C
 * Callers:
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085614 (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@PEAU32@0@Z @ 0x1800BABB4 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800BB2A4 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4EAC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::ScenarioObjectCache *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  struct Microsoft::Diagnostics::ISettingReceiver *OneSettingsConfig; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int128 v13; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D8h]
  _QWORD v15[4]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v16[224]; // [rsp+58h] [rbp-B0h] BYREF

  v15[1] = -2LL;
  v15[2] = this;
  _Mtx_init_in_situ(this, 258);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::_Buynode0(
                             v2,
                             0LL,
                             0LL);
  v15[0] = (char *)this + 96;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 13) = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::_Buynode0(
                             v3,
                             0LL,
                             0LL);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 24) = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
    (_QWORD *)this + 12,
    8LL);
  *((_BYTE *)this + 160) = 0;
  LODWORD(v15[0]) = 300000;
  *((_QWORD *)&v13 + 1) = L"ScenarioObjectCacheUnusedExpirationMillis";
  v14 = 41LL;
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
                        (int *)v15,
                        (__int128 *)((char *)&v13 + 8),
                        0);
  *((_DWORD *)this + 41) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
    v5,
    v6,
    v7);
  *((_QWORD *)&v13 + 1) = L"ScenarioObjectCacheMinPreferred";
  v14 = 31LL;
  v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
         Microsoft::Diagnostics::ScenarioObjectCache::k_defaultMinCacheSize,
         (__int128 *)((char *)&v13 + 8),
         0);
  *((_DWORD *)this + 42) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v8);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
    v9,
    v10,
    v11);
  return this;
}
