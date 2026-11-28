/*
 * XREFs of ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801291B4
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A844 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800AD754 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@@Z @ 0x1800DBAAC (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenario_ea_1800DBAAC.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180121F30 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180126E64 (--$_Emplace_reallocate@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180127BF0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x180127CC4 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x18012834C (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801285C4 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18012BD40 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocat_ea_18012BD40.c)
 *     ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18014BB58 (-IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1801B2D40 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180202E0C (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        _QWORD *a4,
        const struct Microsoft::Diagnostics::IScenarioDef **a5)
{
  const struct Microsoft::Diagnostics::IScenarioDef *v8; // rdi
  const void *v9; // rax
  unsigned __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  Microsoft::Diagnostics::ScenarioStateModelDef *v14; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v15; // rax
  bool IsSourceTrigger; // bl
  __int64 v17; // r9
  LPCWSTR *v18; // rax
  unsigned int v19; // eax
  unsigned __int64 v20; // r9
  const WCHAR *v21; // rdx
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  void (__fastcall *v24)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *); // rax
  bool v25; // bl
  const struct _GUID *v26; // rax
  bool v27; // r9
  void (__fastcall *v28)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *); // rax
  __int64 v29; // rcx
  bool v30; // bl
  _QWORD *v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rdx
  std::_Ref_count_base *v35; // rax
  const void *v36; // rax
  __int64 v37; // rdi
  __int64 *v38; // rax
  __int64 v39; // r15
  std::_Ref_count_base *v40; // rbx
  LPCGUID v41; // r8
  LPCGUID v42; // r9
  __int64 v43; // rbx
  __int64 v44; // rdx
  std::_Ref_count_base *v45; // rcx
  int v46; // eax
  _BYTE v48[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v50; // [rsp+40h] [rbp-C0h]
  char *v51; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v52; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v53; // [rsp+58h] [rbp-A8h]
  __int16 v54; // [rsp+5Ah] [rbp-A6h]
  __int16 v55; // [rsp+5Ch] [rbp-A4h]
  int v56; // [rsp+60h] [rbp-A0h] BYREF
  int v57; // [rsp+64h] [rbp-9Ch] BYREF
  __int128 v58; // [rsp+70h] [rbp-90h] BYREF
  _Mtx_t v59; // [rsp+80h] [rbp-80h] BYREF
  char v60; // [rsp+88h] [rbp-78h]
  __int128 v61; // [rsp+90h] [rbp-70h] BYREF
  __int128 v62; // [rsp+A0h] [rbp-60h]
  __int128 v63; // [rsp+B0h] [rbp-50h]
  std::_Ref_count_base *v64[2]; // [rsp+C0h] [rbp-40h] BYREF
  _Mtx_t v65; // [rsp+D0h] [rbp-30h] BYREF
  char v66; // [rsp+D8h] [rbp-28h]
  __int64 v67; // [rsp+E0h] [rbp-20h]
  _BYTE v68[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v69; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v70[8]; // [rsp+100h] [rbp+0h] BYREF
  std::_Ref_count_base *v71; // [rsp+108h] [rbp+8h]
  __int128 v72; // [rsp+110h] [rbp+10h] BYREF
  __int128 v73; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v74[4]; // [rsp+130h] [rbp+30h] BYREF
  LPCWSTR pwsz[2]; // [rsp+150h] [rbp+50h] BYREF
  __m128i si128; // [rsp+160h] [rbp+60h]
  CLSID v77; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v78[32]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v79; // [rsp+1A0h] [rbp+A0h]
  __int64 v80; // [rsp+1A8h] [rbp+A8h]
  __int64 v81; // [rsp+1B0h] [rbp+B0h]
  __int64 v82; // [rsp+1B8h] [rbp+B8h]
  int *v83; // [rsp+1C0h] [rbp+C0h]
  __int64 v84; // [rsp+1C8h] [rbp+C8h]
  _QWORD **v85; // [rsp+1D0h] [rbp+D0h]
  __int64 v86; // [rsp+1D8h] [rbp+D8h]
  _BYTE pData[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v88; // [rsp+200h] [rbp+100h]
  __int64 v89; // [rsp+208h] [rbp+108h]
  _BYTE v90[16]; // [rsp+210h] [rbp+110h] BYREF
  char **v91; // [rsp+220h] [rbp+120h]
  __int64 v92; // [rsp+228h] [rbp+128h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v67 = -2LL;
  v52 = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v59,
    (struct _Mtx_internal_imp_t *)(a1 + 80));
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)*a5 + 264LL))(
                   *a5,
                   v48) == 1 )
  {
    v8 = *a5;
    v9 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 72LL))(*a5);
    std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)(a1 + 176),
      (__int64)&v69,
      v9);
    v10 = (__int64)(*(_QWORD *)(v69 + 56) - *(_QWORD *)(v69 + 48)) >> 4;
    if ( v10 >= (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v8 + 272LL))(v8) )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v60 )
      {
        v11 = _Mtx_unlock(v59);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
      return a2;
    }
  }
  if ( v60 )
  {
    v12 = _Mtx_unlock(v59);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  v13 = *a3;
  v14 = *(Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)*a5 + 200LL))(
                                                             *a5,
                                                             v70);
  v15 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13);
  IsSourceTrigger = Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(v14, v15);
  if ( v71 )
    std::_Ref_count_base::_Decref(v71);
  if ( !IsSourceTrigger )
  {
LABEL_64:
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(pwsz[0]) = 0;
  v77 = GUID_NULL;
  *(_QWORD *)&v62 = L"_instanceid";
  *((_QWORD *)&v62 + 1) = 11LL;
  v72 = v62;
  if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString(*a3, &v72, pwsz, v17) )
  {
    v18 = pwsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      v18 = (LPCWSTR *)pwsz[0];
    *(_QWORD *)&v63 = v18;
    *((_QWORD *)&v63 + 1) = si128.m128i_i64[0];
    v73 = v63;
    v19 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v73, &v77, 0);
    v20 = v19;
    LODWORD(v51) = v19;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    {
      v88 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 72LL))(*a5);
      v89 = 16LL;
      v21 = (const WCHAR *)pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        v21 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v90, v21);
      v91 = &v51;
      v92 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3BF7, v22, v23, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v20 = (unsigned int)v51;
    }
    if ( (v20 & 0x80000000) != 0LL )
    {
      v77 = GUID_NULL;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        256LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v20);
    }
  }
  std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID const &>(
    &v49,
    (__int64)a5,
    (__int64)&v77);
  if ( *(_BYTE *)(a1 + 368) )
  {
    v24 = *(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *))(a1 + 232);
    if ( v24 )
    {
      v53 = 0;
      v24(0LL, a5, &v49);
    }
  }
  v25 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(v49, a3);
  v26 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v49 + 56) + 72LL))(*(_QWORD *)(v49 + 56));
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(*(&xmmword_180344FF0 + 1), v26, v25, v27);
  if ( !v25 )
    goto LABEL_61;
  if ( *(_BYTE *)(a1 + 368) )
  {
    v28 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *))(a1 + 232);
    if ( v28 )
    {
      v54 = 1;
      v29 = 1LL;
LABEL_30:
      v28(v29, a5, &v49);
      goto LABEL_31;
    }
  }
  while ( 1 )
  {
LABEL_31:
    *(_OWORD *)v64 = 0LL;
    v30 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(v49, (__int64 *)v64);
    if ( v64[1] )
      std::_Ref_count_base::_Decref(v64[1]);
    if ( !v30 )
      break;
    if ( *(_BYTE *)(a1 + 368) )
    {
      v28 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *))(a1 + 232);
      if ( v28 )
      {
        v55 = 2;
        v29 = 2LL;
        goto LABEL_30;
      }
    }
  }
  v31 = v52;
  if ( *v52 )
  {
    v56 = 1;
    std::make_shared<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,enum wil::EventOptions>(
      &v58,
      &v56);
    v61 = 0LL;
    v32 = *((_QWORD *)&v58 + 1);
    if ( *((_QWORD *)&v58 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v58 + 1) + 8LL), 1u);
      v32 = *((_QWORD *)&v58 + 1);
    }
    v61 = v58;
    Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v49, &v61);
    v33 = *v31;
    v34 = *(_QWORD *)(*v31 + 8LL);
    if ( *(_QWORD *)(*v31 + 16LL) == v34 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
        (char **)v33,
        (char *)v34,
        &v58);
      v35 = (std::_Ref_count_base *)*((_QWORD *)&v58 + 1);
    }
    else
    {
      *(_QWORD *)v34 = v58;
      *(_QWORD *)(v34 + 8) = v32;
      v35 = 0LL;
      *(_QWORD *)(v33 + 8) += 16LL;
    }
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
  }
  if ( Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
         (Microsoft::Diagnostics::MatchEngine *)a1,
         a5,
         (__int64)&v49) )
  {
LABEL_61:
    if ( v50 )
      std::_Ref_count_base::_Decref(v50);
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    goto LABEL_64;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v65,
    (struct _Mtx_internal_imp_t *)(a1 + 80));
  v36 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 72LL))(*a5);
  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)(a1 + 176),
    (__int64)v74,
    v36);
  v37 = v74[0];
  while ( 1 )
  {
    v44 = *(_QWORD *)(v37 + 48);
    if ( (unsigned __int64)(*(_QWORD *)(v37 + 56) - v44) < 0x10 )
      break;
    v43 = *(_QWORD *)(v37 + 56);
    if ( (v43 - v44) >> 4 < (unsigned __int64)(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 272LL))(*a5) )
      break;
    v38 = *(__int64 **)(v37 + 48);
    v39 = *v38;
    v74[2] = *v38;
    v40 = (std::_Ref_count_base *)v38[1];
    v74[3] = v40;
    *v38 = 0LL;
    v38[1] = 0LL;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v37 + 48, v68, *(_QWORD *)(v37 + 48));
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    {
      v79 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v39 + 56) + 72LL))(*(_QWORD *)(v39 + 56));
      v80 = 16LL;
      v81 = v39 + 12;
      v82 = 16LL;
      v57 = 1;
      v83 = &v57;
      v84 = 4LL;
      LODWORD(v52) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v39 + 56) + 136LL))(*(_QWORD *)(v39 + 56));
      v85 = &v52;
      v86 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3B96, v41, v42, 6u, (EVENT_DATA_DESCRIPTOR *)v78);
    }
    if ( v40 )
      std::_Ref_count_base::_Decref(v40);
  }
  *a2 = v49;
  a2[1] = v50;
  v49 = 0LL;
  v45 = 0LL;
  v50 = 0LL;
  if ( v66 )
  {
    v46 = _Mtx_unlock(v65);
    if ( v46 )
      std::_Throw_C_error(v46);
    v45 = v50;
  }
  if ( v45 )
    std::_Ref_count_base::_Decref(v45);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return a2;
}
