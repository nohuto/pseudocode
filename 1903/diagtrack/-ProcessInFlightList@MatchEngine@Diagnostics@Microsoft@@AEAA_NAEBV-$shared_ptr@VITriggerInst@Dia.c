/*
 * XREFs of ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012B504
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012AF84 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801220A0 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@1@QEAV21@$$QEAV21@@Z @ 0x180127534 (--$_Emplace_reallocate@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_po.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180128300 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1801283D4 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x180128A60 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x180128AE0 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180128CD8 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18012AD18 (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18012C4A8 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocat_ea_18012C4A8.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(
        __int64 **this,
        __int64 *a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::IScenarioDef **a4)
{
  const void *v6; // rax
  __int64 *v7; // r12
  char v8; // di
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 *v17; // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v18; // r12
  bool v19; // di
  __int64 *v20; // rax
  __int64 v21; // rcx
  std::_Ref_count_base *v22; // rdi
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rax
  int v26; // eax
  _QWORD v28[3]; // [rsp+20h] [rbp-91h] BYREF
  __int16 v29; // [rsp+38h] [rbp-79h]
  __int16 v30; // [rsp+3Ah] [rbp-77h]
  int v31[3]; // [rsp+3Ch] [rbp-75h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+48h] [rbp-69h] BYREF
  __int128 v33; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-49h]
  __int64 v35; // [rsp+70h] [rbp-41h]
  __int64 v36; // [rsp+78h] [rbp-39h]
  std::_Ref_count_base *v37[2]; // [rsp+80h] [rbp-31h] BYREF
  _Mtx_t v38; // [rsp+90h] [rbp-21h] BYREF
  char v39; // [rsp+98h] [rbp-19h]
  __int64 v40; // [rsp+A0h] [rbp-11h]
  char v41[8]; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v42[11]; // [rsp+B0h] [rbp-1h] BYREF
  char v43; // [rsp+118h] [rbp+67h] BYREF
  __int64 *v44; // [rsp+120h] [rbp+6Fh]
  __int64 v45; // [rsp+128h] [rbp+77h]
  const struct Microsoft::Diagnostics::IScenarioDef **v46; // [rsp+130h] [rbp+7Fh]

  v46 = a4;
  v45 = a3;
  v44 = a2;
  v40 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v38,
    (struct _Mtx_internal_imp_t *)(this + 10));
  v6 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a4 + 72LL))(*a4);
  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
    this + 22,
    (__int64)v42,
    v6);
  v7 = (__int64 *)(v42[0] + 48);
  v34 = (__int64 *)(v42[0] + 48);
  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*a4 + 264LL))(
    *a4,
    &v43);
  Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(this, *a4);
  v8 = 0;
  v9 = 0;
  v10 = (v7[1] - *v7) >> 4;
  if ( v43 == 2 )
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
  v36 = (int)v10;
  if ( v9 != (__int64)(int)v10 )
  {
    v13 = 16LL * v9;
    v14 = 16 * v11;
    v35 = 16 * v11;
    while ( 1 )
    {
      v15 = *v7;
      *(_OWORD *)&v28[1] = 0LL;
      v16 = *(_QWORD *)(v13 + v15 + 8);
      if ( v16 )
        _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 1u);
      *(_OWORD *)&v28[1] = *(_OWORD *)(v13 + v15);
      if ( Microsoft::Diagnostics::MatchEngine::MatchExistingModel(v15, v44, v28[1]) )
      {
        if ( *((_BYTE *)this + 368) )
        {
          v17 = this[29];
          if ( v17 )
          {
            v29 = 1;
            ((void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, _QWORD *))v17)(
              1LL,
              v46,
              &v28[1]);
          }
        }
        v18 = v46;
        while ( 1 )
        {
          *(_OWORD *)v37 = 0LL;
          v19 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(v28[1], (__int64 *)v37);
          if ( v37[1] )
            std::_Ref_count_base::_Decref(v37[1]);
          if ( !v19 )
            break;
          if ( *((_BYTE *)this + 368) )
          {
            v20 = this[29];
            if ( v20 )
            {
              v30 = 2;
              ((void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, _QWORD *))v20)(
                2LL,
                v18,
                &v28[1]);
            }
          }
        }
        v7 = v34;
        v14 = v35;
        if ( *(_QWORD *)v45 )
        {
          v31[0] = 1;
          std::make_shared<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,enum wil::EventOptions>(
            v32,
            v31);
          v21 = v28[1];
          v33 = 0LL;
          v22 = v32[1];
          if ( v32[1] )
          {
            _InterlockedIncrement((volatile signed __int32 *)v32[1] + 2);
            v22 = v32[1];
          }
          v33 = *(_OWORD *)v32;
          Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v21, &v33);
          v23 = *(_QWORD **)v45;
          v24 = *(_QWORD **)(*(_QWORD *)v45 + 8LL);
          if ( *(_QWORD **)(*(_QWORD *)v45 + 16LL) == v24 )
          {
            std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Emplace_reallocate<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>(
              v23,
              v24,
              v32);
          }
          else
          {
            *v24 = v32[0];
            v24[1] = v22;
            *(_OWORD *)v32 = 0LL;
            v23[1] += 16LL;
          }
          if ( v32[1] )
            std::_Ref_count_base::_Decref(v32[1]);
        }
        Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
          (Microsoft::Diagnostics::MatchEngine *)this,
          v46,
          (__int64)&v28[1]);
        v8 = 1;
        if ( (unsigned __int8)(v43 - 1) <= 1u )
          break;
      }
      if ( v28[2] )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v28[2]);
      v12 += v11;
      v13 += v14;
      if ( v12 == v36 )
        goto LABEL_34;
    }
    if ( v28[2] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v28[2]);
  }
LABEL_34:
  v25 = *v7;
  while ( v25 != v7[1] )
  {
    if ( (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v25 + 48LL) + 72LL) + 5) > 2u )
      v25 += 16LL;
    else
      v25 = *(_QWORD *)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v7, v41, v25);
  }
  if ( v39 )
  {
    v26 = _Mtx_unlock(v38);
    if ( v26 )
      std::_Throw_C_error(v26);
  }
  return v8 != 0;
}
