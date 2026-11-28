/*
 * XREFs of ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800FB20C
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FDA70 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x180092CE4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F5DF4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F9D14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F9DE8 (--$emplace_back@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1800F9F60 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800F9FD0 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenario_ea_1800F9FD0.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1800FA420 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800FA624 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800FE82C (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18011B8B0 (-IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180160C6C (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x1801A6C04 (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4,
        const struct Microsoft::Diagnostics::IScenarioDef **a5)
{
  const struct Microsoft::Diagnostics::IScenarioDef *v9; // rdi
  const void *v10; // rax
  unsigned __int64 v11; // rbx
  const struct Microsoft::Diagnostics::IScenarioDef *v12; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v13; // rbx
  Microsoft::Diagnostics::ScenarioStateModelDef *v14; // rax
  char TopLevelPropertyAsString; // bl
  int v16; // eax
  const WCHAR *p_pwsz; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  void (__fastcall *v20)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *); // rax
  bool v21; // bl
  const struct _GUID *v22; // rax
  bool v23; // r9
  void (__fastcall *v24)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *); // rax
  bool v25; // bl
  void (__fastcall *v26)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *); // rax
  const void *v27; // rax
  __int64 v28; // r14
  __int64 *v29; // rax
  __int64 v30; // r13
  std::_Ref_count_base *v31; // rbx
  char v32; // al
  LPCGUID v33; // r8
  LPCGUID v34; // r9
  __int64 v35; // rbx
  __int64 v36; // rdx
  char v38[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v40; // [rsp+40h] [rbp-C0h]
  int v41; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v42; // [rsp+4Ch] [rbp-B4h]
  __int16 v43; // [rsp+4Eh] [rbp-B2h]
  __int16 v44; // [rsp+50h] [rbp-B0h]
  int v45; // [rsp+54h] [rbp-ACh] BYREF
  int v46; // [rsp+58h] [rbp-A8h] BYREF
  int v47; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v48[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v49; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v50[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-60h]
  char v52[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v54[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 pwsz; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  CLSID v57; // [rsp+100h] [rbp+0h] BYREF
  char v58[32]; // [rsp+110h] [rbp+10h] BYREF
  char v59[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]
  __int64 v62; // [rsp+160h] [rbp+60h]
  __int64 v63; // [rsp+168h] [rbp+68h]
  int *v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  int *v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+188h] [rbp+88h]
  char pData[32]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v69; // [rsp+1B0h] [rbp+B0h]
  __int64 v70; // [rsp+1B8h] [rbp+B8h]
  char v71[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  int *v72; // [rsp+1D0h] [rbp+D0h]
  __int64 v73; // [rsp+1D8h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v51 = -2LL;
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*a5 + 200LL))(
                   *a5,
                   v38) == 1
    && (v9 = *a5,
        v10 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 16LL))(*a5),
        std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
          (__int64 *)(a1 + 96),
          (__int64)&v53,
          v10),
        v11 = (__int64)(*(_QWORD *)(v53 + 56) - *(_QWORD *)(v53 + 48)) >> 4,
        v11 >= (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v9 + 208LL))(v9))
    || (v12 = *a5,
        v13 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 40LL))(*a3),
        v14 = (Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v12 + 144LL))(v12),
        !Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(v14, v13)) )
  {
LABEL_47:
    a2[1] = 0LL;
    *a2 = 0LL;
    return a2;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(pwsz) = 0;
  v57 = GUID_NULL;
  std::wstring::wstring(v58, L"_instanceid");
  TopLevelPropertyAsString = Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString(*a3, v58, &pwsz);
  std::wstring::_Tidy_deallocate((__int64)v58);
  if ( TopLevelPropertyAsString )
  {
    v16 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&pwsz, &v57, 0);
    v41 = v16;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
    {
      v69 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 16LL))(*a5);
      v70 = 16LL;
      p_pwsz = (const WCHAR *)&pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        p_pwsz = (const WCHAR *)pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v71, p_pwsz);
      v72 = &v41;
      v73 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232654, v18, v19, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v16 = v41;
    }
    if ( v16 < 0 )
    {
      v57 = GUID_NULL;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        235LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID &>(
    &v39,
    a5,
    &v57);
  if ( *(_BYTE *)(a1 + 288) )
  {
    v20 = *(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *))(a1 + 152);
    if ( v20 )
    {
      v42 = 0;
      v20(0LL, a5, &v39);
    }
  }
  v21 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(v39, a3);
  v22 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v39 + 48) + 16LL))(*(_QWORD *)(v39 + 48));
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(xmmword_1802D6898, v22, v21, v23);
  if ( !v21 )
    goto LABEL_44;
  if ( *(_BYTE *)(a1 + 288) )
  {
    v24 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *))(a1 + 152);
    if ( v24 )
    {
      v43 = 1;
      v24(1LL, a5, &v39);
    }
  }
  while ( 1 )
  {
    *(_OWORD *)v50 = 0LL;
    v25 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(v39, (__int64 *)v50);
    if ( v50[1] )
      std::_Ref_count_base::_Decref(v50[1]);
    if ( !v25 )
      break;
    if ( *(_BYTE *)(a1 + 288) )
    {
      v26 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64 *))(a1 + 152);
      if ( v26 )
      {
        v44 = 2;
        v26(2LL, a5, &v39);
      }
    }
  }
  if ( *a4 )
  {
    v45 = 1;
    std::make_shared<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,enum wil::EventOptions>(
      v48,
      &v45);
    v49 = 0LL;
    if ( v48[1] )
      _InterlockedIncrement((volatile signed __int32 *)v48[1] + 2);
    v49 = *(_OWORD *)v48;
    Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v39, &v49);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>(
      *a4,
      v48);
    if ( v48[1] )
      std::_Ref_count_base::_Decref(v48[1]);
  }
  if ( Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
         (Microsoft::Diagnostics::MatchEngine *)a1,
         a5,
         (__int64)&v39) )
  {
LABEL_44:
    if ( v40 )
      std::_Ref_count_base::_Decref(v40);
    std::wstring::_Tidy_deallocate((__int64)&pwsz);
    goto LABEL_47;
  }
  v27 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 16LL))(*a5);
  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)(a1 + 96),
    (__int64)v54,
    v27);
  v28 = v54[0];
  while ( 1 )
  {
    v36 = *(_QWORD *)(v28 + 48);
    if ( (unsigned __int64)(*(_QWORD *)(v28 + 56) - v36) < 0x10 )
      break;
    v35 = *(_QWORD *)(v28 + 56);
    if ( (v35 - v36) >> 4 < (unsigned __int64)(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 208LL))(*a5) )
      break;
    v29 = *(__int64 **)(v28 + 48);
    v30 = *v29;
    v54[2] = *v29;
    v31 = (std::_Ref_count_base *)v29[1];
    v54[3] = v31;
    *v29 = 0LL;
    v29[1] = 0LL;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v28 + 48, v52, *(_QWORD *)(v28 + 48));
    if ( (unsigned int)hProvider > 3 )
    {
      if ( (qword_1802D0100 & 2) == 0 || (v32 = 1, (qword_1802D0108 & 2) != qword_1802D0108) )
        v32 = 0;
      if ( v32 )
      {
        v60 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v30 + 48) + 16LL))(*(_QWORD *)(v30 + 48));
        v61 = 16LL;
        v62 = v30 + 4;
        v63 = 16LL;
        v46 = 1;
        v64 = &v46;
        v65 = 4LL;
        v47 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v30 + 48) + 80LL))(*(_QWORD *)(v30 + 48));
        v66 = &v47;
        v67 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802325F3, v33, v34, 6u, (EVENT_DATA_DESCRIPTOR *)v59);
      }
    }
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
  }
  *a2 = v39;
  a2[1] = v40;
  v39 = 0LL;
  v40 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)&pwsz);
  return a2;
}
