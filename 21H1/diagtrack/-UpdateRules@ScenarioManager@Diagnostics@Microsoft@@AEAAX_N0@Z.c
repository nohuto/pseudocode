/*
 * XREFs of ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EB9AC
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x18006BAA8 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EA1CC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F474 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180031B70 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800324F0 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18004FE20 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18006C34C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180099DCC (--A-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ea_180099DCC.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C7640 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800DF9C4 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800FEE60 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x18010E27C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180114894 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011DAC8 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1801234C8 (-SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@V-$ba.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x180148730 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180148730.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801557B8 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015AB1C (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18015B204 (--0-$map@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@ULessGuid@@V-$.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x18015BDF4 (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x18015C9B0 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_str.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x18015F200 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801604FC (-ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180180F04 (-UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801916B4 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ADB20 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BBBE8 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x1801E6BEC (_lambda_b5bb61d6d913d62f9a28e369446adb03_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateRules(
        Microsoft::Diagnostics::ScenarioManager *this,
        bool a2,
        bool a3)
{
  ULONGLONG TickCount64; // r15
  __int128 *v6; // rsi
  _Mtx_t v7; // rbx
  int Scenarios; // eax
  int *v9; // rax
  int v10; // eax
  _Mtx_t v11; // rbx
  unsigned int v12; // r8d
  int updated; // eax
  int v14; // eax
  char *ProducerId; // rax
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r8
  const char *v20; // r9
  _QWORD *v21; // rdi
  _QWORD *i; // rbx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  unsigned __int64 *appended; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int64 *v28; // rax
  bool v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v32; // [rsp+50h] [rbp-B0h]
  char v33; // [rsp+55h] [rbp-ABh]
  __int16 v34; // [rsp+58h] [rbp-A8h]
  int v35; // [rsp+5Ch] [rbp-A4h] BYREF
  char *v36[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *v37[2]; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h] BYREF
  __int128 v41; // [rsp+98h] [rbp-68h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-58h]
  __int128 v43; // [rsp+B0h] [rbp-50h]
  __m128i v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v46; // [rsp+D8h] [rbp-28h]
  __m128i v47; // [rsp+E0h] [rbp-20h]
  _QWORD v48[3]; // [rsp+F0h] [rbp-10h] BYREF
  char v49; // [rsp+108h] [rbp+8h]
  _BYTE v50[16]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v51; // [rsp+120h] [rbp+20h] BYREF
  __m128i v52; // [rsp+130h] [rbp+30h] BYREF
  __int128 v53; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v54[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v55[16]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v56; // [rsp+170h] [rbp+70h] BYREF
  __int128 v57; // [rsp+180h] [rbp+80h] BYREF
  __m128i v58; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 Src[6]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v60[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v61[144]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v62[984]; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v63[3]; // [rsp+658h] [rbp+558h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+5D8h]

  v29 = a2;
  if ( !*((_BYTE *)this + 1280) )
  {
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v48[0] = &CurrentThreadCycleTime;
    v48[1] = &v29;
    v48[2] = this;
    v49 = 1;
    Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)xmmword_180380860 + 8));
    v32 = 3;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    TickCount64 = GetTickCount64();
    v41 = 0LL;
    v42 = 0LL;
    v6 = 0LL;
    if ( *(_DWORD *)&CallbackContext > 4u
      && (tlgKeywordOn((__int64)&CallbackContext, 512LL) || tlgKeywordOn((__int64)&CallbackContext, 8LL)) )
    {
      v6 = &v41;
    }
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v30, 1);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v55,
      (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
    std::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>((__int64 *)v36);
    std::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>((__int64 *)v37);
    v7 = xmmword_180380900;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v50, xmmword_180380900);
    *((_BYTE *)v7 + 160) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::Clear(v7);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v50);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_1803808F0 + 1) + 120LL))(*((_QWORD *)&xmmword_1803808F0 + 1));
    v33 = 1;
    Microsoft::Diagnostics::ScenarioManager::ClearRules(this, v29, a3);
    Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(qword_1803807D8, (__int64)v6);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000008LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803279F3);
    Scenarios = Microsoft::Diagnostics::ScenarioManager::LoadScenarios(
                  this,
                  (Microsoft::Diagnostics::ScenarioCounterStorage *)v36,
                  (__int64)v6);
    v35 = Scenarios;
    if ( Scenarios < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x186,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)Scenarios);
      *(_QWORD *)&v43 = L"ScenarioManager_FailedToUpdateRules_0";
      *((_QWORD *)&v43 + 1) = 37LL;
      v51 = v43;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v62,
        (__int64)&v51,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v44.m128i_i64[0] = (__int64)L"ErrorCode";
      v44.m128i_i64[1] = 9LL;
      v52 = v44;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v62, v63, &v52, (char *)&v35);
      v53 = 0LL;
      v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v38,
             (__int64)&v53);
      v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v62,
              *v9);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x18D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v62);
    }
    v11 = xmmword_180380900;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v54, xmmword_180380900);
    *((_BYTE *)v11 + 160) = 0;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v54);
    v12 = *(_DWORD *)&CallbackContext;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803279BF);
      v12 = *(_DWORD *)&CallbackContext;
    }
    if ( (v30 & 1) != 0 || (v30 & 8) != 0 )
    {
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
                  (RTL_SRWLOCK *)this,
                  (__int64)this + 528,
                  (__int64)v36);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x198,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)updated);
      v14 = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
              (RTL_SRWLOCK *)this,
              (__int64)this + 560,
              (__int64)v37);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x199,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v14);
    }
    else if ( v12 > 4 && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180327A28);
    }
    Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
      (Microsoft::Diagnostics::ETWTriggerDef *)v61,
      &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
      0,
      0,
      0LL,
      5);
    std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef const &>(
      &v45,
      (const struct Microsoft::Diagnostics::ETWTriggerDef *)v61);
    ProducerId = (char *)Microsoft::Diagnostics::ETWTriggerDef::GetProducerId((__int64)v61, (__int64)v60);
    v16 = (_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::operator[](
                      (__int64 *)v36,
                      ProducerId);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      v16,
      &v45);
    std::wstring::_Tidy_deallocate((__int64)v60);
    if ( v46 )
      std::_Ref_count_base::_Decref(v46);
    Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v61);
    Microsoft::Diagnostics::ScenarioManager::SwitchoverNewOsForwardersToActive((__int64)this, (__int64 *)v36);
    Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive((__int64)this, (__int64 *)v37);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      v37,
      (__int64)v37);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      v36,
      (__int64)v36);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v55);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032798E);
    v34 = 2;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(2);
    Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(*(&xmmword_180380830 + 1), v29);
    Microsoft::Diagnostics::AsimovUploadQueue::ForceRegionRefresh(*(&xmmword_180380850 + 1), v17);
    _InterlockedExchange64((volatile __int64 *)this + 64, TickCount64);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380860, 0LL, 0LL) )
    {
      v31 = 3;
      v56 = *(_OWORD *)&off_1802D9590;
      v57 = *(_OWORD *)&off_1802D9580;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v57, &v56, &v31);
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateRingId(
        (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)xmmword_180380860 + 8),
        v31,
        v18);
    }
    Microsoft::Diagnostics::LifetimeManager::SetAreInitialSettingsReady(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      1);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 3);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 4);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 7);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803808C0, 0LL, 0LL) )
      Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(xmmword_1803808C0);
    if ( v6 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v21 = (_QWORD *)*((_QWORD *)&v41 + 1);
      for ( i = (_QWORD *)v41; i != v21; i += 4 )
      {
        v23 = i[2];
        v24 = i;
        if ( i[3] >= 8uLL )
          v24 = (_QWORD *)*i;
        v47.m128i_i64[0] = (__int64)v24;
        v47.m128i_i64[1] = v23;
        v58 = v47;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v58, v19, v20);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\r\n");
      }
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
      {
        v28 = Src;
        if ( Src[3] >= 8 )
          v28 = (unsigned __int64 *)Src[0];
        v40 = (__int64)v28;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (int)&CallbackContext,
          (int)&dword_180327923,
          v26,
          v27,
          (const wchar_t **)&v40);
      }
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803808D0 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(*(&xmmword_1803808D0 + 1));
    std::vector<std::wstring>::_Tidy((char **)&v41);
    v49 = 0;
    lambda_b5bb61d6d913d62f9a28e369446adb03_::operator()((__int64)v48);
  }
}
