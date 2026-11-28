/*
 * XREFs of ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025654C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180031100 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Construct_n_copies_of_ty@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@2@@std@@AEAAX_KAEBV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800C056C (--$_Construct_n_copies_of_ty@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_type.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800CE268 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800CE76C (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800F12A0 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18011BF24 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??0?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@@std@@QEAA@XZ @ 0x180159414 (--0-$map@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U_GUID@@U-$less@$$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A253C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801D8C9C (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x18024A944 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string@DU-$ch.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@XZ @ 0x180256524 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@XZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026318C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180263E10 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits_ea_180263E10.c)
 *     ?_Alloc_sentinel_and_proxy@?$list@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180263E78 (-_Alloc_sentinel_and_proxy@-$list@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 */

// Hidden C++ exception states: #wind=76
Microsoft::Diagnostics::EventTranscriptManager *__fastcall Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 OneSettingsConfig; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  _QWORD *v7; // rax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  unsigned int v12; // edi
  bool v13; // zf
  int v14; // eax
  int String; // eax
  __m128i v17; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details *v20[28]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v19[1] = (__int64)this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EventTranscriptManager::`vftable';
  v17.m128i_i64[0] = (__int64)L"EtmMaxReadApiQueryMillis";
  v17.m128i_i64[1] = 24LL;
  LODWORD(v19[0]) = 3000;
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (__int64)v20,
                        (int *)v19,
                        (__int128 *)v17.m128i_i8,
                        0);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v20, v3, v4, v5);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 16));
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 7LL;
  *((_WORD *)this + 64) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  v17 = *(__m128i *)&off_1802DF4E0;
  v18 = *(__m128i *)&off_1802DF4D0;
  LODWORD(v19[0]) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)this + 176,
    (int *)v19,
    &v18,
    &v17,
    1);
  v18 = *(__m128i *)&off_1802DF500;
  v17 = *(__m128i *)&off_1802DF4D0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)this + 400,
    (int *)&Microsoft::Diagnostics::EventTranscriptManager::k_maxEventsPerTransactionDefault,
    &v17,
    &v18,
    1);
  v18 = *(__m128i *)&off_1802DF4F0;
  v17 = *(__m128i *)&off_1802DF4D0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)this + 624,
    &Microsoft::Diagnostics::EventTranscriptManager::k_periodicCommitTimeSecDefault,
    &v17,
    &v18,
    1);
  v18 = *(__m128i *)&off_1802DF4B0;
  v17 = *(__m128i *)&off_1802DF4D0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)this + 848,
    Microsoft::Diagnostics::EventTranscriptManager::k_historyToKeepHoursDefault,
    &v17,
    &v18,
    1);
  v18 = *(__m128i *)&off_1802DF4C0;
  v17 = *(__m128i *)&off_1802DF4D0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)this + 1072,
    (int *)&Microsoft::Diagnostics::EventTranscriptManager::k_maxStoreSizeMegabytesDefault,
    &v17,
    &v18,
    1);
  v18 = *(__m128i *)&off_1802DF4A0;
  v17 = *(__m128i *)&off_1802DF4D0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)this + 1296,
    (int *)&Microsoft::Diagnostics::EventTranscriptManager::k_maxStoreSizeMegabytesDefault,
    &v17,
    &v18,
    1);
  *((_DWORD *)this + 380) = 1000;
  *((_DWORD *)this + 381) = 300;
  *((_DWORD *)this + 382) = 720;
  *((_BYTE *)this + 1532) = 0;
  *((_QWORD *)this + 192) = 0LL;
  *((_QWORD *)this + 193) = 0LL;
  *((_QWORD *)this + 194) = 0LL;
  *((_BYTE *)this + 1560) = 0;
  *((_QWORD *)this + 196) = 0LL;
  *((_QWORD *)this + 197) = 0LL;
  v19[0] = (__int64)this + 1584;
  *((_QWORD *)this + 198) = 0LL;
  *((_QWORD *)this + 199) = 0LL;
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CustomInspector,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CustomInspector>>,0>>::_Alloc_sentinel_and_proxy();
  *((_QWORD *)this + 200) = 0LL;
  *((_QWORD *)this + 201) = 0LL;
  *((_QWORD *)this + 202) = 0LL;
  v17.m128i_i64[0] = (__int64)this + 1624;
  *((_DWORD *)this + 406) = 0;
  *((_QWORD *)this + 204) = 0LL;
  *((_QWORD *)this + 205) = 0LL;
  std::list<std::wstring>::_Alloc_sentinel_and_proxy((char *)this + 1632);
  v19[0] = *((_QWORD *)this + 204);
  *((_QWORD *)this + 206) = 0LL;
  *((_QWORD *)this + 207) = 0LL;
  *((_QWORD *)this + 208) = 0LL;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerInst *>>,std::_Iterator_base0>>::_Construct_n_copies_of_ty<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerInst *>>,std::_Iterator_base0>>(
    (__int64 *)this + 206,
    v6,
    v19);
  *((_QWORD *)this + 209) = 7LL;
  *((_QWORD *)this + 210) = 8LL;
  *((_DWORD *)this + 406) = 1065353216;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688));
  *((_QWORD *)this + 223) = 0LL;
  *((_QWORD *)this + 224) = 7LL;
  *((_WORD *)this + 884) = 0;
  *((_QWORD *)this + 227) = 0LL;
  *((_QWORD *)this + 228) = 7LL;
  *((_WORD *)this + 900) = 0;
  *((_QWORD *)this + 229) = 0LL;
  *((_QWORD *)this + 230) = 0LL;
  *((_QWORD *)this + 231) = 0LL;
  *((_QWORD *)this + 232) = 0LL;
  *((_QWORD *)this + 233) = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>((_QWORD *)this + 229);
  *((_DWORD *)this + 468) = 0;
  *((_BYTE *)this + 1876) = 0;
  *((_DWORD *)this + 470) = 0;
  *((_QWORD *)this + 236) = 0LL;
  *((_QWORD *)this + 237) = 0LL;
  *((_QWORD *)this + 238) = 0LL;
  *((_QWORD *)this + 239) = 0LL;
  *((_QWORD *)this + 240) = 0LL;
  *((_QWORD *)this + 241) = 0LL;
  *((_QWORD *)this + 242) = 0LL;
  *((_QWORD *)this + 243) = 0LL;
  *((_QWORD *)this + 244) = 0LL;
  *((_QWORD *)this + 245) = 0LL;
  *((_QWORD *)this + 246) = 0LL;
  *((_QWORD *)this + 247) = 0LL;
  *((_QWORD *)this + 248) = 0LL;
  *((_QWORD *)this + 249) = 0LL;
  *((_QWORD *)this + 250) = 0LL;
  *((_QWORD *)this + 251) = 0LL;
  *((_QWORD *)this + 252) = 0LL;
  *((_QWORD *)this + 253) = 0LL;
  v17.m128i_i64[0] = (__int64)this + 2032;
  *((_QWORD *)this + 254) = 0LL;
  *((_QWORD *)this + 255) = 0LL;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 254) = v7;
  std::map<long,std::wstring>::map<long,std::wstring>((_QWORD *)this + 256);
  std::map<long,std::wstring>::map<long,std::wstring>((_QWORD *)this + 258);
  std::map<long,std::wstring>::map<long,std::wstring>((_QWORD *)this + 260);
  std::map<std::wstring const,_GUID>::map<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>>((_QWORD *)this + 262);
  std::map<std::wstring const,_GUID>::map<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>>((_QWORD *)this + 264);
  *((_QWORD *)this + 266) = 0LL;
  *((_BYTE *)this + 2136) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2144));
  *((_QWORD *)this + 278) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2232));
  *((_QWORD *)this + 289) = 0LL;
  *((_QWORD *)this + 290) = 0LL;
  *((_QWORD *)this + 291) = 0LL;
  *((_QWORD *)this + 292) = 0LL;
  *((_QWORD *)this + 293) = 0LL;
  *((_QWORD *)this + 294) = 0LL;
  *((_QWORD *)this + 295) = 0LL;
  *((_QWORD *)this + 296) = 0LL;
  *((_QWORD *)this + 297) = 0LL;
  *((_QWORD *)this + 298) = 0LL;
  *((_QWORD *)this + 299) = 0LL;
  *((_QWORD *)this + 300) = 0LL;
  *((_QWORD *)this + 301) = 0LL;
  *((_QWORD *)this + 302) = 0LL;
  *((_QWORD *)this + 303) = 0LL;
  *((_QWORD *)this + 304) = 0LL;
  *((_QWORD *)this + 305) = 0LL;
  *((_QWORD *)this + 306) = 0LL;
  *((_QWORD *)this + 309) = 0LL;
  *((_QWORD *)this + 310) = 7LL;
  *((_WORD *)this + 1228) = 0;
  *((_QWORD *)this + 313) = 0LL;
  *((_QWORD *)this + 314) = 7LL;
  *((_WORD *)this + 1244) = 0;
  std::set<long>::set<long>((_QWORD *)this + 315);
  std::set<long>::set<long>((_QWORD *)this + 317);
  std::set<long>::set<long>((_QWORD *)this + 319);
  *((_BYTE *)this + 2568) = 0;
  *((_QWORD *)this + 324) = 0LL;
  *((_QWORD *)this + 325) = 7LL;
  *((_WORD *)this + 1288) = 0;
  std::set<long>::set<long>((_QWORD *)this + 326);
  std::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>((_QWORD *)this + 328);
  std::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>((_QWORD *)this + 330);
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 176) )
  {
    v8 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this);
    v9 = retaddr;
    if ( v8 >= 0 )
      goto LABEL_18;
    v10 = 59LL;
    goto LABEL_17;
  }
  v11 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1296);
  if ( v11 < 0x80 )
    v11 = 128;
  v12 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1072);
  if ( v12 < 0x80 )
    v12 = 128;
  v13 = v11 == v12;
  if ( v11 < v12 )
  {
    v14 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v14);
    v13 = v11 == v12;
  }
  if ( !v13 )
  {
    v18 = *(__m128i *)&off_1802DF4C0;
    v17 = *(__m128i *)&off_1802DF4D0;
    v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, &v17, &v18, v11, 0);
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v10 = 76LL;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(
        v9,
        (void *)v10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v8);
    }
  }
LABEL_18:
  v18 = *(__m128i *)&off_1802DF480;
  v17 = *(__m128i *)&off_1802DF4D0;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             &v17,
             (unsigned __int64)&v18,
             (__int64)this + 1768);
  if ( String < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)String);
    std::wstring::assign<std::wstring_view,void>(
      (void **)this + 225,
      (__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue);
  }
  v17.m128i_i64[0] = (__int64)L"ETM";
  v17.m128i_i64[1] = 3LL;
  v18 = v17;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)qword_180382968, &v18, (__int64)this);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 168);
  return this;
}
