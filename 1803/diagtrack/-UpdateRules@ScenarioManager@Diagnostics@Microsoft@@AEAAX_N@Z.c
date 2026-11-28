/*
 * XREFs of ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800ECB3C (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180039938 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004FD8C (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800799D8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18009B168 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@GU-$ch.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B553C (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800E1330 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E4E44 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E6F74 (-ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800E8AB8 (-LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@.c)
 *     ?SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800EC7DC (-SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@V-$ba.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800EC8EC (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x1800ED31C (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_str.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18013A51C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x18016EF24 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18016F508 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@2@XZ @ 0x1801A7090 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801B61CC (--$_Try_emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-_ea_1801B61CC.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B79D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801B79D8.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateRules(
        Microsoft::Diagnostics::ScenarioManager *this,
        bool a2)
{
  ULONGLONG TickCount64; // r14
  __int128 *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  int ScenariosFromXmlImpl; // eax
  const GUID *v11; // r8
  const GUID *v12; // r9
  __int64 v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  int updated; // eax
  int v20; // eax
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // eax
  void *v24; // rdx
  void *v25; // rdx
  void *v26; // rdx
  void *v27; // rdx
  __int64 v28; // rdi
  __int64 i; // rbx
  const unsigned __int16 *v30; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const WCHAR *v32; // rdx
  LPCGUID v33; // r8
  LPCGUID v34; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  int v37; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v38; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v39; // [rsp+44h] [rbp-C4h]
  __int16 v40; // [rsp+46h] [rbp-C2h]
  int v41; // [rsp+48h] [rbp-C0h] BYREF
  void *v42[2]; // [rsp+50h] [rbp-B8h] BYREF
  void *v43[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v44; // [rsp+70h] [rbp-98h] BYREF
  __int64 v45; // [rsp+80h] [rbp-88h]
  __int128 v46; // [rsp+88h] [rbp-80h] BYREF
  __int64 v47; // [rsp+98h] [rbp-70h] BYREF
  std::_Ref_count_base *v48; // [rsp+A0h] [rbp-68h]
  _Mtx_t v49; // [rsp+A8h] [rbp-60h] BYREF
  char v50; // [rsp+B0h] [rbp-58h]
  __int64 v51; // [rsp+B8h] [rbp-50h]
  __int64 v52; // [rsp+C0h] [rbp-48h] BYREF
  LPCWSTR pwsz[6]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v54[40]; // [rsp+100h] [rbp-8h] BYREF
  void **v55; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v56[32]; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v57[40]; // [rsp+150h] [rbp+48h] BYREF
  _BYTE v58[48]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v59[672]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v60[64]; // [rsp+448h] [rbp+340h] BYREF
  _BYTE v61[32]; // [rsp+488h] [rbp+380h] BYREF
  _BYTE v62[16]; // [rsp+4A8h] [rbp+3A0h] BYREF
  _BYTE v63[32]; // [rsp+4B8h] [rbp+3B0h] BYREF
  _BYTE v64[32]; // [rsp+4D8h] [rbp+3D0h] BYREF
  _BYTE v65[32]; // [rsp+4F8h] [rbp+3F0h] BYREF
  _BYTE v66[32]; // [rsp+518h] [rbp+410h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+580h] [rbp+478h]

  v51 = -2LL;
  Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_1802D6858 + 1) + 8));
  v39 = 3;
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
  TickCount64 = GetTickCount64();
  v44 = 0LL;
  v45 = 0LL;
  v5 = 0LL;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 4u, 0x200uLL)
    || TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 4u, 8uLL) )
  {
    v5 = &v44;
  }
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v37, 1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v49,
    (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
  Microsoft::Diagnostics::ScenarioManager::ClearRules(this);
  *(_OWORD *)v42 = 0LL;
  v42[0] = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Buyheadnode(v6);
  *(_OWORD *)v43 = 0LL;
  v43[0] = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Buyheadnode(v7);
  Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(xmmword_1802D67E0, (__int64)v5);
  if ( (unsigned int)hProvider > 4
    && (qword_1802D0100 & 0x400000008LL) != 0
    && (qword_1802D0108 & 0x400000008LL) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231C31, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v63);
  }
  ScenariosFromXmlImpl = Microsoft::Diagnostics::ScenarioManager::LoadScenariosFromXmlImpl(this, v42, (__int64)v5);
  v41 = ScenariosFromXmlImpl;
  if ( ScenariosFromXmlImpl < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      386LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)ScenariosFromXmlImpl);
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    LOBYTE(v13) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v59,
      L"ScenarioManager_FailedToUpdateRules_0",
      0x400000000000LL,
      v13,
      cData,
      pData);
    *(_QWORD *)&v46 = L"ErrorCode";
    *((_QWORD *)&v46 + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v59, (__int64)v60, &v46, (__int64)&v41);
    v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v59,
            1,
            v14,
            v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        390LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v59);
  }
  v17 = (unsigned int)hProvider;
  v18 = qword_1802D0108;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231BBB, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)v64);
    v18 = qword_1802D0108;
    v17 = (unsigned int)hProvider;
  }
  if ( (v37 & 1) != 0 || (v37 & 8) != 0 )
  {
    updated = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
                (__int64)this,
                (__int64)this + 584,
                (__int64)v42);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        400LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)updated);
    v20 = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
            (__int64)this,
            (__int64)this + 616,
            (__int64)v43);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        401LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v20);
  }
  else if ( v17 > 4 && (qword_1802D0100 & 0x208) != 0 && (v18 & 0x208) == v18 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231BEF, (LPCGUID)0x208, v12, 2u, (EVENT_DATA_DESCRIPTOR *)v65);
  }
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerDef *)&v55,
    &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
    0,
    0,
    0LL,
    5);
  std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
    &v47,
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)&v55);
  Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(v54, v57, 0LL);
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::_Try_emplace<std::wstring,>(
    v42,
    &v52,
    v54);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(v52 + 64),
    &v47);
  std::wstring::_Tidy_deallocate((__int64)v54);
  if ( v48 )
    std::_Ref_count_base::_Decref(v48);
  std::wstring::_Tidy_deallocate((__int64)v58);
  v55 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)v56);
  Microsoft::Diagnostics::ScenarioManager::SwitchoverNewOsForwardersToActive((__int64)this, (__int64)v42);
  Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive((__int64)this, (__int64)v43);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear(v43);
  std::_Deallocate((char *)v43[0], 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear(v42);
  std::_Deallocate((char *)v42[0], 1uLL, 0x50uLL);
  if ( v50 )
  {
    v23 = _Mtx_unlock(v49);
    if ( v23 )
      std::_Throw_C_error(v23);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x208) != 0 && (qword_1802D0108 & 0x208) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231B8A, v21, v22, 2u, (EVENT_DATA_DESCRIPTOR *)v66);
  v40 = 2;
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(2);
  Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(*(&xmmword_1802D6838 + 1), a2);
  Microsoft::Diagnostics::AsimovUploadQueue::ForceRegionRefresh(xmmword_1802D6858);
  _InterlockedExchange64((volatile __int64 *)this + 70, TickCount64);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6858 + 1, 0LL, 0LL) )
  {
    v38 = 3;
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%\\SettingsRequests",
      (const WCHAR *)L"LastTelSettingsRingId",
      &v38);
    _InterlockedExchange((volatile __int32 *)*(&xmmword_1802D6858 + 1) + 52, v38);
  }
  BYTE6(qword_1802D6910) = 1;
  wil::details::SetEvent(*((wil::details **)this + 3), v24);
  wil::details::SetEvent(*((wil::details **)this + 4), v25);
  wil::details::SetEvent(*((wil::details **)this + 7), v26);
  wil::details::SetEvent(*((wil::details **)this + 8), v27);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68C8 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(*(&xmmword_1802D68C8 + 1));
  if ( v5 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pwsz);
    v28 = *((_QWORD *)&v44 + 1);
    for ( i = v44; i != v28; i += 32LL )
    {
      v30 = (const unsigned __int16 *)i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v30 = *(const unsigned __int16 **)i;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)pwsz,
                   v30,
                   *(_QWORD *)(i + 16));
      Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\r\n", 2uLL);
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x208) != 0 && (qword_1802D0108 & 0x208) == qword_1802D0108 )
    {
      v32 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v32 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, v32);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231B1F, v33, v34, 3u, (EVENT_DATA_DESCRIPTOR *)v61);
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
  }
  std::vector<std::wstring>::_Tidy((__int64)&v44);
}
