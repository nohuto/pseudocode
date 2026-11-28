/*
 * XREFs of ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B9230
 * Callers:
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B7B30 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801B7FB0 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180055428 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800948F8 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180095558 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BD4B0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800BD4B0.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800CDA4C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800CDA4C.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800CDC48 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800CDC48.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18010A58C (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_18010A58C.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18010B00C (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x1801117D0 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18011932C (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180185848 (-OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x1801B4C24 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std_ea_1801B4C24.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801CCBEC (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180223C64 (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int64 v2; // r8
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const struct Microsoft::Diagnostics::ETWTriggerDef **v6; // rdi
  const struct Microsoft::Diagnostics::ETWTriggerDef **v7; // r14
  const struct Microsoft::Diagnostics::ETWTriggerDef *v8; // rbx
  __int64 *v9; // rbx
  __int64 **v10; // rdi
  __int64 *v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 *v17; // [rsp+38h] [rbp-59h] BYREF
  __int64 v18; // [rsp+40h] [rbp-51h]
  __int128 v19; // [rsp+48h] [rbp-49h] BYREF
  __int64 v20; // [rsp+58h] [rbp-39h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v22; // [rsp+70h] [rbp-21h]
  void *v23[3]; // [rsp+78h] [rbp-19h] BYREF
  _Mtx_t v24; // [rsp+90h] [rbp-1h] BYREF
  char v25; // [rsp+98h] [rbp+7h]
  __int64 v26; // [rsp+A0h] [rbp+Fh]
  __int64 pData[4]; // [rsp+A8h] [rbp+17h] BYREF

  v26 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v24,
    (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1112));
  if ( *((_BYTE *)this + 2776) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
      TlgWrite(v3, &unk_1802B8E67, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>(
      &v17,
      (_QWORD *)xmmword_180344FB0 + 13,
      v2);
    v19 = 0LL;
    *(_QWORD *)&v19 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
    Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
      (__int64 **)this + 149,
      (__int64 *)&v17,
      *((double *)this + 155),
      (__int64 ***)&v19);
    v6 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)this + 156);
    v7 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)this + 157);
    while ( v6 != v7 )
    {
      v8 = *v6;
      if ( !*((_BYTE *)*v6 + 48) )
      {
        (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerDef *, __int64 *))(*(_QWORD *)v8 + 80LL))(
          *v6,
          pData);
        std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
          (__int64 *)&v17,
          &v20,
          pData);
        if ( (__int64 *)v20 == v17 )
        {
          v9 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(v21, v8);
          std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>::_Try_emplace<std::wstring const &,>(
            (__int64 *)&v17,
            (__int64)v23,
            pData);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)v23[0] + 8,
            v9);
          if ( v21[1] )
            std::_Ref_count_base::_Decref(v21[1]);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ETWTriggerDef *))(**(_QWORD **)(v20 + 64)
                                                                                               + 8LL))(
            *(_QWORD *)(v20 + 64),
            v8);
        }
        std::wstring::_Tidy_deallocate((__int64)pData);
      }
      v6 += 2;
    }
    v10 = (__int64 **)((char *)this + 1208);
    Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers((__int64)v23, (__int64 **)this + 151);
    Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers((__int64)v21, &v17);
    Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296));
    if ( v21[0] )
    {
      std::_Deallocate<16,0>(
        v21[0],
        (const struct std::nothrow_t *)((v22 - (unsigned __int64)v21[0]) & 0xFFFFFFFFFFFFFFF8uLL));
      *(_OWORD *)v21 = 0LL;
      v22 = 0LL;
    }
    if ( v23[0] )
      std::_Deallocate<16,0>(
        v23[0],
        (const struct std::nothrow_t *)(((char *)v23[2] - (char *)v23[0]) & 0xFFFFFFFFFFFFFFF8uLL));
    if ( v10 != &v17 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::clear((_QWORD *)this + 151);
      v11 = *v10;
      *v10 = v17;
      v17 = v11;
      v12 = *((_QWORD *)this + 152);
      *((_QWORD *)this + 152) = v18;
      v18 = v12;
    }
    v13 = (__int64 *)((char *)this + 1224);
    if ( (__int128 *)((char *)this + 1224) != &v19 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 153);
      v14 = *v13;
      *v13 = v19;
      *(_QWORD *)&v19 = v14;
      v15 = *((_QWORD *)this + 154);
      *((_QWORD *)this + 154) = *((_QWORD *)&v19 + 1);
      *((_QWORD *)&v19 + 1) = v15;
    }
    Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1352));
    Microsoft::Diagnostics::TraceManager::OnUpdateTraceState(xmmword_180344FA0);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
      (__int64 **)&v19,
      &v20,
      *(_QWORD *)v19,
      (__int64 *)v19);
    std::_Deallocate<16,0>((void *)v19, (const struct std::nothrow_t *)0x30);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::erase(
      &v17,
      &v20,
      *v17,
      v17);
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)0x50);
  }
  if ( v25 )
  {
    v16 = _Mtx_unlock(v24);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
}
