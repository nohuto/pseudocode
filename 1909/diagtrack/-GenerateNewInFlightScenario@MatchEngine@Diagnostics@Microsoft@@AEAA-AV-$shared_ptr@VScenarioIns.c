/*
 * XREFs of ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180129504
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012AB94 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800A444C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800D28D4 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180121CB4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@1@QEAV21@$$QEAV21@@Z @ 0x180127144 (--$_Emplace_reallocate@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_po.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180127F10 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x180127FE4 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x180128670 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801288E8 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18012C0B8 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocat_ea_18012C0B8.c)
 *     ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18014C1E4 (-IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1801B1158 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180211ACC (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4,
        const struct Microsoft::Diagnostics::IScenarioDef **a5)
{
  _QWORD *v7; // r14
  const void *v9; // rax
  unsigned __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  Microsoft::Diagnostics::ScenarioStateModelDef *v13; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v14; // rax
  bool IsSourceTrigger; // bl
  LPCWSTR *v16; // rax
  unsigned int v17; // eax
  unsigned __int64 v18; // r9
  const WCHAR *v19; // rdx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  void (__fastcall *v22)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *); // rax
  bool v23; // di
  Microsoft::Diagnostics::UsageAnalyzer *v24; // rbx
  const struct _GUID *v25; // rax
  bool v26; // r9
  void (__fastcall *v27)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *); // rax
  bool v28; // bl
  void (__fastcall *v29)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *); // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  _QWORD *v32; // rcx
  _QWORD *v33; // rdx
  std::_Ref_count_base *v34; // rax
  const void *v35; // rax
  __int64 v36; // rdi
  __int64 *v37; // rax
  __int64 v38; // r15
  std::_Ref_count_base *v39; // rbx
  LPCGUID v40; // r8
  LPCGUID v41; // r9
  __int64 v42; // rbx
  __int64 v43; // rdx
  std::_Ref_count_base *v44; // rcx
  int v45; // eax
  char v47[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v49; // [rsp+40h] [rbp-C0h]
  char *v50; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v51; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v52; // [rsp+58h] [rbp-A8h]
  __int16 v53; // [rsp+5Ah] [rbp-A6h]
  __int16 v54; // [rsp+5Ch] [rbp-A4h]
  int v55[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v56; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v57; // [rsp+80h] [rbp-80h] BYREF
  _Mtx_t v58; // [rsp+88h] [rbp-78h] BYREF
  char v59; // [rsp+90h] [rbp-70h]
  __int128 v60; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v61; // [rsp+B0h] [rbp-50h]
  __int128 v62; // [rsp+C0h] [rbp-40h]
  std::_Ref_count_base *v63[2]; // [rsp+D0h] [rbp-30h] BYREF
  _Mtx_t v64; // [rsp+E0h] [rbp-20h] BYREF
  char v65; // [rsp+E8h] [rbp-18h]
  __int64 v66; // [rsp+F0h] [rbp-10h]
  char v67[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v68; // [rsp+100h] [rbp+0h] BYREF
  char v69[8]; // [rsp+110h] [rbp+10h] BYREF
  std::_Ref_count_base *v70; // [rsp+118h] [rbp+18h]
  __int128 v71; // [rsp+120h] [rbp+20h] BYREF
  __int128 v72; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v73[4]; // [rsp+140h] [rbp+40h] BYREF
  LPCWSTR pwsz[2]; // [rsp+160h] [rbp+60h] BYREF
  __m128i si128; // [rsp+170h] [rbp+70h]
  CLSID v76; // [rsp+180h] [rbp+80h] BYREF
  char v77[32]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v78; // [rsp+1B0h] [rbp+B0h]
  __int64 v79; // [rsp+1B8h] [rbp+B8h]
  __int64 v80; // [rsp+1C0h] [rbp+C0h]
  __int64 v81; // [rsp+1C8h] [rbp+C8h]
  _QWORD *v82; // [rsp+1D0h] [rbp+D0h]
  __int64 v83; // [rsp+1D8h] [rbp+D8h]
  _QWORD *v84; // [rsp+1E0h] [rbp+E0h]
  __int64 v85; // [rsp+1E8h] [rbp+E8h]
  char pData[32]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v87; // [rsp+210h] [rbp+110h]
  __int64 v88; // [rsp+218h] [rbp+118h]
  char v89[16]; // [rsp+220h] [rbp+120h] BYREF
  char **v90; // [rsp+230h] [rbp+130h]
  __int64 v91; // [rsp+238h] [rbp+138h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v66 = -2LL;
  v7 = a2;
  v51 = a2;
  v57 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v58,
    (struct _Mtx_internal_imp_t *)(a1 + 80));
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*a5 + 264LL))(
                   *a5,
                   v47) == 1 )
  {
    v9 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 72LL))(*a5);
    std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
      (__int64 **)(a1 + 176),
      (__int64)&v68,
      v9);
    v10 = (__int64)(*(_QWORD *)(v68 + 56) - *(_QWORD *)(v68 + 48)) >> 4;
    if ( v10 >= (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 272LL))(*a5) )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      if ( v59 )
      {
        v11 = _Mtx_unlock(v58);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
      return v7;
    }
  }
  if ( v59 )
  {
    v12 = _Mtx_unlock(v58);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  v13 = *(Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*a5 + 200LL))(
                                                             *a5,
                                                             v69);
  v14 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 48LL))(*a3);
  IsSourceTrigger = Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(v13, v14);
  if ( v70 )
    std::_Ref_count_base::_Decref(v70);
  if ( !IsSourceTrigger )
  {
LABEL_63:
    *v7 = 0LL;
    v7[1] = 0LL;
    return v7;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(pwsz[0]) = 0;
  v76 = GUID_NULL;
  *(_QWORD *)&v61 = L"_instanceid";
  *((_QWORD *)&v61 + 1) = 11LL;
  v71 = v61;
  if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString(*a3, &v71, pwsz) )
  {
    v16 = pwsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      v16 = (LPCWSTR *)pwsz[0];
    *(_QWORD *)&v62 = v16;
    *((_QWORD *)&v62 + 1) = si128.m128i_i64[0];
    v72 = v62;
    v17 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v72, &v76, 0);
    v18 = v17;
    LODWORD(v50) = v17;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    {
      v87 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 72LL))(*a5);
      v88 = 16LL;
      v19 = (const WCHAR *)pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        v19 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v89, v19);
      v90 = &v50;
      v91 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E262F, v20, v21, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v18 = (unsigned int)v50;
    }
    if ( (v18 & 0x80000000) != 0LL )
    {
      v76 = GUID_NULL;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        254LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v18);
    }
  }
  std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID &>(
    &v48,
    (__int64)a5,
    (__int64)&v76);
  if ( *(_BYTE *)(a1 + 368) )
  {
    v22 = *(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *))(a1 + 232);
    if ( v22 )
    {
      v52 = 0;
      v22(0LL, a5, &v48);
    }
  }
  v23 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(v48, a3);
  v24 = *(&xmmword_1803863F0 + 1);
  v25 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v48 + 56) + 72LL))(*(_QWORD *)(v48 + 56));
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(v24, v25, v23, v26);
  if ( !v23 )
    goto LABEL_60;
  if ( *(_BYTE *)(a1 + 368) )
  {
    v27 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *))(a1 + 232);
    if ( v27 )
    {
      v53 = 1;
      v27(1LL, a5, &v48);
    }
  }
  while ( 1 )
  {
    *(_OWORD *)v63 = 0LL;
    v28 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(v48, (__int64 *)v63);
    if ( v63[1] )
      std::_Ref_count_base::_Decref(v63[1]);
    if ( !v28 )
      break;
    if ( *(_BYTE *)(a1 + 368) )
    {
      v29 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *))(a1 + 232);
      if ( v29 )
      {
        v54 = 2;
        v29(2LL, a5, &v48);
      }
    }
  }
  v7 = v51;
  if ( *(_QWORD *)a4 )
  {
    v55[0] = 1;
    std::make_shared<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,enum wil::EventOptions>(
      &v56,
      v55);
    v30 = v48;
    v60 = 0LL;
    v31 = *((_QWORD *)&v56 + 1);
    if ( *((_QWORD *)&v56 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v56 + 1) + 8LL), 1u);
      v31 = *((_QWORD *)&v56 + 1);
    }
    v60 = v56;
    Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v30, &v60);
    v32 = *(_QWORD **)a4;
    v33 = *(_QWORD **)(*(_QWORD *)a4 + 8LL);
    if ( *(_QWORD **)(*(_QWORD *)a4 + 16LL) == v33 )
    {
      std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Emplace_reallocate<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>(
        v32,
        v33,
        &v56);
      v34 = (std::_Ref_count_base *)*((_QWORD *)&v56 + 1);
    }
    else
    {
      *v33 = v56;
      v33[1] = v31;
      v34 = 0LL;
      v32[1] += 16LL;
    }
    if ( v34 )
      std::_Ref_count_base::_Decref(v34);
  }
  if ( Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
         (Microsoft::Diagnostics::MatchEngine *)a1,
         a5,
         (__int64)&v48) )
  {
LABEL_60:
    if ( v49 )
      std::_Ref_count_base::_Decref(v49);
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    goto LABEL_63;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v64,
    (struct _Mtx_internal_imp_t *)(a1 + 80));
  v35 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 72LL))(*a5);
  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
    (__int64 **)(a1 + 176),
    (__int64)v73,
    v35);
  v36 = v73[0];
  while ( 1 )
  {
    v43 = *(_QWORD *)(v36 + 48);
    if ( (unsigned __int64)(*(_QWORD *)(v36 + 56) - v43) < 0x10 )
      break;
    v42 = *(_QWORD *)(v36 + 56);
    if ( (v42 - v43) >> 4 < (unsigned __int64)(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 272LL))(*a5) )
      break;
    v37 = *(__int64 **)(v36 + 48);
    v38 = *v37;
    v73[2] = *v37;
    v39 = (std::_Ref_count_base *)v37[1];
    v73[3] = v39;
    *v37 = 0LL;
    v37[1] = 0LL;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v36 + 48, v67, *(_QWORD *)(v36 + 48));
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    {
      v78 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v38 + 56) + 72LL))(*(_QWORD *)(v38 + 56));
      v79 = 16LL;
      v80 = v38 + 12;
      v81 = 16LL;
      LODWORD(v57) = 1;
      v82 = &v57;
      v83 = 4LL;
      LODWORD(v51) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v38 + 56) + 144LL))(*(_QWORD *)(v38 + 56));
      v84 = &v51;
      v85 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E25CE, v40, v41, 6u, (EVENT_DATA_DESCRIPTOR *)v77);
    }
    if ( v39 )
      std::_Ref_count_base::_Decref(v39);
  }
  *v7 = v48;
  v7[1] = v49;
  v48 = 0LL;
  v44 = 0LL;
  v49 = 0LL;
  if ( v65 )
  {
    v45 = _Mtx_unlock(v64);
    if ( v45 )
      std::_Throw_C_error(v45);
    v44 = v49;
  }
  if ( v44 )
    std::_Ref_count_base::_Decref(v44);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return v7;
}
