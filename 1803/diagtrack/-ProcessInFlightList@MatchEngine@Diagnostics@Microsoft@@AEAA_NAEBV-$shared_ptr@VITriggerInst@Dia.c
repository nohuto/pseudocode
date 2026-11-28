/*
 * XREFs of ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800FDE1C
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FDA70 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F5DF4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F9D14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F9DE8 (--$emplace_back@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1800F9F60 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1800FA420 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800FA464 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800FA624 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x1800FD7EC (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800FE82C (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(
        Microsoft::Diagnostics::MatchEngine *this,
        __int64 *a2,
        __int64 *a3,
        const struct Microsoft::Diagnostics::IScenarioDef **a4)
{
  const void *v6; // rax
  __int64 *v7; // r15
  char v8; // r13
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rax
  void (__fastcall *v17)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **); // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v18; // r15
  bool v19; // r13
  void (__fastcall *v20)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **); // rax
  __int64 *v21; // r13
  __int64 v22; // rax
  std::_Ref_count_base *v24[2]; // [rsp+28h] [rbp-79h] BYREF
  __int16 v25; // [rsp+38h] [rbp-69h]
  __int16 v26; // [rsp+3Ah] [rbp-67h]
  int v27[3]; // [rsp+3Ch] [rbp-65h] BYREF
  __int128 v28; // [rsp+48h] [rbp-59h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 *v30; // [rsp+68h] [rbp-39h]
  __int64 v31; // [rsp+70h] [rbp-31h]
  __int64 v32; // [rsp+78h] [rbp-29h]
  std::_Ref_count_base *v33[2]; // [rsp+80h] [rbp-21h] BYREF
  __int64 v34; // [rsp+90h] [rbp-11h]
  char v35[8]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v36[11]; // [rsp+A0h] [rbp-1h] BYREF
  char v37; // [rsp+108h] [rbp+67h] BYREF
  __int64 *v38; // [rsp+110h] [rbp+6Fh]
  __int64 *v39; // [rsp+118h] [rbp+77h]
  const struct Microsoft::Diagnostics::IScenarioDef **v40; // [rsp+120h] [rbp+7Fh]

  v40 = a4;
  v39 = a3;
  v38 = a2;
  v34 = -2LL;
  v6 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a4 + 16LL))(*a4);
  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 12,
    (__int64)v36,
    v6);
  v7 = (__int64 *)(v36[0] + 48);
  v30 = (__int64 *)(v36[0] + 48);
  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*a4 + 200LL))(
    *a4,
    &v37);
  Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(this, *a4);
  v8 = 0;
  v9 = 0;
  v10 = (v7[1] - *v7) >> 4;
  if ( v37 == 2 )
  {
    v9 = v10 - 1;
    v11 = -1LL;
    LODWORD(v10) = -1;
  }
  else
  {
    v11 = 1LL;
  }
  v12 = v9;
  v32 = (int)v10;
  if ( v9 != (__int64)(int)v10 )
  {
    v13 = 16LL * v9;
    v14 = 16 * v11;
    v31 = 16 * v11;
    while ( 1 )
    {
      v15 = *v7;
      *(_OWORD *)v24 = 0LL;
      v16 = *(_QWORD *)(v13 + v15 + 8);
      if ( v16 )
        _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 1u);
      v24[0] = *(std::_Ref_count_base **)(v13 + v15);
      v24[1] = *(std::_Ref_count_base **)(v13 + v15 + 8);
      if ( Microsoft::Diagnostics::MatchEngine::MatchExistingModel(v15, v38, (__int64)v24[0]) )
      {
        if ( *((_BYTE *)this + 288) )
        {
          v17 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **))*((_QWORD *)this + 19);
          if ( v17 )
          {
            v25 = 1;
            v17(1LL, v40, v24);
          }
        }
        v18 = v40;
        while ( 1 )
        {
          *(_OWORD *)v33 = 0LL;
          v19 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger((__int64)v24[0], (__int64 *)v33);
          if ( v33[1] )
            std::_Ref_count_base::_Decref(v33[1]);
          if ( !v19 )
            break;
          if ( *((_BYTE *)this + 288) )
          {
            v20 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **))*((_QWORD *)this + 19);
            if ( v20 )
            {
              v26 = 2;
              v20(2LL, v18, v24);
            }
          }
        }
        v21 = v39;
        v7 = v30;
        v14 = v31;
        if ( *v39 )
        {
          v27[0] = 1;
          std::make_shared<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,enum wil::EventOptions>(
            v29,
            v27);
          v28 = 0LL;
          if ( v29[1] )
            _InterlockedIncrement((volatile signed __int32 *)v29[1] + 2);
          v28 = *(_OWORD *)v29;
          Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent((__int64)v24[0], &v28);
          std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>(
            *v21,
            v29);
          if ( v29[1] )
            std::_Ref_count_base::_Decref(v29[1]);
        }
        Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(this, v40, (__int64)v24);
        v8 = 1;
        if ( (unsigned __int8)(v37 - 1) <= 1u )
          break;
      }
      if ( v24[1] )
        std::_Ref_count_base::_Decref(v24[1]);
      v12 += v11;
      v13 += v14;
      if ( v12 == v32 )
        goto LABEL_31;
    }
    if ( v24[1] )
      std::_Ref_count_base::_Decref(v24[1]);
  }
LABEL_31:
  v22 = *v7;
  while ( v22 != v7[1] )
  {
    if ( (unsigned __int8)(**(_BYTE **)(*(_QWORD *)(*(_QWORD *)v22 + 40LL) + 64LL) + 5) > 2u )
      v22 += 16LL;
    else
      v22 = *(_QWORD *)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v7, v35, v22);
  }
  return v8 != 0;
}
