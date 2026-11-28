/*
 * XREFs of ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18008E4AC
 * Callers:
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x180070A9C (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA-AV-$unique_ptr@VSettingsMa.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N_N_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N00@Z @ 0x180070B08 (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N_N_N$0A@@std@@YA-AV-$unique_ptr@VSettin.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D964 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180041A14 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180041A14.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180050618 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft.c)
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180059634 (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18008DF10 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@V.c)
 *     ?EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180092C20 (-EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180094B60 (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180094F78 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18009B168 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@GU-$ch.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009B440 (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18009B83C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSet.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x18009D60C (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_18009D60C.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEBU_GUID@@@Z @ 0x1800B21DC (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CB34C (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAVITriggerInst@Diagnostics@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x1800D62D8 (-_Buynode0@-$_List_alloc@U-$_List_base_types@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocato.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180100D4C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microso.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180176554 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=28
Microsoft::Diagnostics::SettingsManager *__fastcall Microsoft::Diagnostics::SettingsManager::SettingsManager(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2,
        char a3,
        char a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  char *v11; // rbx
  char *v12; // rax
  __int64 *v13; // r13
  char IsTestHookEnabled; // bl
  __int64 v15; // rbx
  int PreviouslyRegisteredSettingsEndpoints; // eax
  const GUID *v17; // r8
  const GUID *v18; // r9
  signed int v19; // eax
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 v22; // rdi
  DWORD LastError; // ebx
  const GUID *v24; // r8
  const GUID *v25; // r9
  signed int v26; // eax
  const GUID *v27; // r8
  const GUID *v28; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  int cDataa; // [rsp+28h] [rbp-E0h]
  int cDatab; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  int pDataa; // [rsp+30h] [rbp-D8h]
  int pDatab; // [rsp+30h] [rbp-D8h]
  int v36; // [rsp+38h] [rbp-D0h]
  int v37; // [rsp+38h] [rbp-D0h]
  int v38; // [rsp+38h] [rbp-D0h]
  int v39; // [rsp+40h] [rbp-C8h]
  int v40; // [rsp+40h] [rbp-C8h]
  int v41; // [rsp+40h] [rbp-C8h]
  int v42; // [rsp+48h] [rbp-C0h]
  int v43; // [rsp+48h] [rbp-C0h]
  int v44; // [rsp+48h] [rbp-C0h]
  _FILETIME v46; // [rsp+70h] [rbp-98h] BYREF
  int v47; // [rsp+78h] [rbp-90h] BYREF
  __int16 v48; // [rsp+7Ch] [rbp-8Ch]
  __int16 v49; // [rsp+7Eh] [rbp-8Ah]
  __int16 v50; // [rsp+80h] [rbp-88h]
  __int16 v51; // [rsp+82h] [rbp-86h]
  __int16 v52; // [rsp+84h] [rbp-84h]
  __int16 v53; // [rsp+86h] [rbp-82h]
  __int16 v54; // [rsp+88h] [rbp-80h]
  __int16 v55; // [rsp+8Ah] [rbp-7Eh]
  __int16 v56; // [rsp+8Ch] [rbp-7Ch]
  __int16 v57; // [rsp+8Eh] [rbp-7Ah]
  __int16 v58; // [rsp+90h] [rbp-78h]
  __int16 v59; // [rsp+92h] [rbp-76h]
  __int16 v60; // [rsp+94h] [rbp-74h]
  __int16 v61; // [rsp+96h] [rbp-72h]
  __int16 v62; // [rsp+98h] [rbp-70h]
  __int16 v63; // [rsp+9Ah] [rbp-6Eh]
  __int16 v64; // [rsp+9Ch] [rbp-6Ch]
  __int16 v65; // [rsp+9Eh] [rbp-6Ah]
  __int16 v66; // [rsp+A0h] [rbp-68h]
  __int16 v67; // [rsp+A2h] [rbp-66h]
  __int16 v68; // [rsp+A4h] [rbp-64h]
  __int16 v69; // [rsp+A6h] [rbp-62h]
  __int16 v70; // [rsp+A8h] [rbp-60h]
  unsigned int v71; // [rsp+ACh] [rbp-5Ch] BYREF
  unsigned int v72; // [rsp+B0h] [rbp-58h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp-50h] BYREF
  __int16 v74; // [rsp+C0h] [rbp-48h]
  char *v75; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v76[3]; // [rsp+D0h] [rbp-38h] BYREF
  char v77[32]; // [rsp+E8h] [rbp-20h] BYREF
  char v78[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v79[32]; // [rsp+128h] [rbp+20h] BYREF
  _OWORD v80[2]; // [rsp+148h] [rbp+40h] BYREF
  WCHAR v81[16]; // [rsp+168h] [rbp+60h] BYREF
  char v82[32]; // [rsp+188h] [rbp+80h] BYREF
  char v83[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v84[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  char **v85; // [rsp+1E8h] [rbp+E0h]
  __int64 v86; // [rsp+1F0h] [rbp+E8h]
  _BYTE v87[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD *v88; // [rsp+218h] [rbp+110h]
  __int64 v89; // [rsp+220h] [rbp+118h]
  _BYTE v90[32]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v91[32]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v76[2] = -2LL;
  v76[0] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::SettingsManager::`vftable';
  *((_WORD *)this + 4) = 3;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::ITriggerInst *>>::_Buynode0(
                            this,
                            0LL,
                            0LL);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Buyheadnode(
                            v8,
                            v7,
                            v9);
  v46 = (_FILETIME)((char *)this + 64);
  *((_DWORD *)this + 16) = 0;
  SystemTimeAsFileTime = (_FILETIME)((char *)this + 72);
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 9) = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(v10);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 16) = 1065353216;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    (char *)this + 64,
    8LL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 128), 258);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 208), 258);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 288), 258);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 368), 258);
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 7LL;
  *((_WORD *)this + 224) = 0;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 7LL;
  *((_WORD *)this + 240) = 0;
  *((_DWORD *)this + 128) = 3;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 7LL;
  *((_WORD *)this + 260) = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *((_FILETIME *)this + 69) = SystemTimeAsFileTime;
  GetSystemTimeAsFileTime(&v46);
  *((_FILETIME *)this + 70) = v46;
  *((_DWORD *)this + 142) = 10080;
  *((_DWORD *)this + 143) = 5760;
  v75 = v78;
  v11 = std::wstring::wstring(v78, L"NFS_1wk_compact_SSL");
  v12 = std::wstring::wstring(v77, L"https://settings-win.data.microsoft.com/settings/v3.0/");
  Microsoft::Diagnostics::DeviceTicket::DeviceTicket((char *)this + 576, v12, v11);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 656), 258);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>((__int64)this + 736);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>((__int64)this + 800);
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 113) = 0LL;
  v13 = (__int64 *)((char *)this + 912);
  *((_QWORD *)this + 114) = 0LL;
  *((_BYTE *)this + 920) = 1;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::SettingsManager *)((char *)this + 928));
  Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager((Microsoft::Diagnostics::SettingsManager *)((char *)this + 1040));
  Concurrency::cancellation_token_source::cancellation_token_source((Microsoft::Diagnostics::SettingsManager *)((char *)this + 1072));
  std::wstring::wstring(
    (char *)this + 1080,
    L"dedb3435bceb4d2d9f40bcb2139e6562-4de2fa0d-3dbd-4e46-a2dd-f158b62f510a-7933");
  *((_BYTE *)this + 1113) = a3;
  if ( !a4 )
  {
    v80[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v80[0]) = 0;
    std::wstring::wstring((char *)v81, L"SettingsBaseUrl");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v81, v80);
    std::wstring::_Tidy_deallocate((__int64)v81);
    if ( IsTestHookEnabled )
    {
      v15 = std::wstring::wstring((__int64)v79, (__int64)v80);
      std::wstring::operator=((_OWORD *)this + 36, v15);
      std::wstring::_Tidy_deallocate(v15);
    }
    v70 = 0;
    v74 = 0;
    v48 = 0;
    v49 = 0;
    v50 = 1;
    v51 = 1;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(this, L"utc", L"app", 1LL, 1, 0, 0, 0, 0);
    v52 = 0;
    v53 = 0;
    v54 = 0;
    v55 = 0;
    v56 = 1;
    v57 = 1;
    LOWORD(v42) = 0;
    LOWORD(v39) = 0;
    LOWORD(v36) = 0;
    LOWORD(pData) = 0;
    LOWORD(cData) = 1;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      this,
      L"telemetry",
      L"ASM-WindowsDefault",
      1LL,
      cData,
      pData,
      v36,
      v39,
      v42);
    v58 = 0;
    v59 = 0;
    v60 = 0;
    v61 = 0;
    v62 = 2;
    v63 = 1;
    LOWORD(v43) = 0;
    LOWORD(v40) = 0;
    LOWORD(v37) = 0;
    LOWORD(pDataa) = 0;
    LOWORD(cDataa) = 2;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      this,
      L"utc",
      L"cert",
      1LL,
      cDataa,
      pDataa,
      v37,
      v40,
      v43);
    v64 = 0;
    v65 = 1;
    v66 = 1;
    v67 = 0;
    v68 = 2;
    v69 = 1;
    LOWORD(v44) = 0;
    LOWORD(v41) = 1;
    LOWORD(v38) = 1;
    LOWORD(pDatab) = 0;
    LOWORD(cDatab) = 2;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      this,
      L"utc",
      L"privacy",
      1LL,
      cDatab,
      pDatab,
      v38,
      v41,
      v44);
    PreviouslyRegisteredSettingsEndpoints = Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints(this);
    if ( PreviouslyRegisteredSettingsEndpoints < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        132LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)PreviouslyRegisteredSettingsEndpoints);
    Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures(this);
    Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(this);
    if ( a2 )
      Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(this);
    std::wstring::wstring(v82, L"SettingsExpirationMinutes");
    Microsoft::Diagnostics::SettingsManager::GetSetting(this, v82, (char *)this + 568);
    std::wstring::_Tidy_deallocate((__int64)v82);
    std::wstring::wstring(v83, L"SettingsPendingExpirationMinutes");
    Microsoft::Diagnostics::SettingsManager::GetSetting(this, v83, (char *)this + 572);
    std::wstring::_Tidy_deallocate((__int64)v83);
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"%DiagtrackRegistryRoot%",
                (const WCHAR *)L"SettingsExpirationMinutes",
                &v71) >= 0 )
      *((_DWORD *)this + 142) = v71;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"%DiagtrackRegistryRoot%",
                (const WCHAR *)L"SettingsPendingExpirationMinutes",
                &v72) >= 0 )
      *((_DWORD *)this + 143) = v72;
    Microsoft::Diagnostics::SettingsManager::EstablishOneSettingsVersion(this);
    v47 = 1;
    if ( (unsigned int)OOBEComplete(&v47) )
    {
      if ( v47 )
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x200) != 0
          && (qword_1802D0108 & 0x200) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D9D6, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)v91);
        }
      }
      else
      {
        v22 = *v13;
        if ( *v13 )
        {
          LastError = GetLastError();
          UnregisterWaitUntilOOBECompleted(v22);
          SetLastError(LastError);
        }
        *v13 = 0LL;
        if ( (unsigned int)RegisterWaitUntilOOBECompleted(
                             Microsoft::Diagnostics::SettingsManager::StaticOobeCompletedCallback,
                             this,
                             (char *)this + 912) )
        {
          *((_BYTE *)this + 920) = 0;
          if ( (unsigned int)hProvider > 4
            && (qword_1802D0100 & 0x200) != 0
            && (qword_1802D0108 & 0x200) == qword_1802D0108 )
          {
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DA0B, v24, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v90);
          }
        }
        else if ( (unsigned int)hProvider > 4
               && (qword_1802D0100 & 0x200) != 0
               && (qword_1802D0108 & 0x200) == qword_1802D0108 )
        {
          v26 = GetLastError();
          if ( v26 > 0 )
            v26 = (unsigned __int16)v26 | 0x80070000;
          LODWORD(v76[0]) = v26;
          v88 = v76;
          v89 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DA43, v27, v28, 3u, (EVENT_DATA_DESCRIPTOR *)v87);
        }
      }
    }
    else if ( (unsigned int)hProvider > 4
           && (qword_1802D0100 & 0x200) != 0
           && (qword_1802D0108 & 0x200) == qword_1802D0108 )
    {
      v19 = GetLastError();
      if ( v19 > 0 )
        v19 = (unsigned __int16)v19 | 0x80070000;
      LODWORD(v75) = v19;
      v85 = &v75;
      v86 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DA8E, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)v84);
    }
    std::wstring::_Tidy_deallocate((__int64)v80);
  }
  return this;
}
