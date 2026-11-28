/*
 * XREFs of ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18007AEE0
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18007C46C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800220E8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x180079FBC (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tr_ea_180079FBC.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??R?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateModelInst@Diagnostics@Microsoft@@@Z @ 0x18008830C (--R-$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateM.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008836C (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VScenarioStateModelInst@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@$0A@@std@@YA?AV?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@0@@Z @ 0x180123820 (--$make_unique@VScenarioStateModelInst@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVScenarioStateMo.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,_GUID &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  char *v6; // r13
  Microsoft::Diagnostics::ScenarioStateModelInst **v7; // r14
  __int64 v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  _OWORD *v11; // r15
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 v14; // rcx
  Microsoft::Diagnostics::ScenarioStateModelInst *v15; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v16; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-30h] BYREF
  char *v19; // [rsp+28h] [rbp-28h]
  char *v20; // [rsp+30h] [rbp-20h]
  char *v21; // [rsp+38h] [rbp-18h]
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v23; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::Diagnostics::ScenarioStateModelInst *v25; // [rsp+98h] [rbp+48h] BYREF

  v6 = (char *)operator new(0xD0uLL);
  v19 = v6;
  *((_DWORD *)v6 + 2) = 1;
  *((_DWORD *)v6 + 3) = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj<Microsoft::Diagnostics::ScenarioInst>::`vftable';
  v20 = v6 + 16;
  *((_QWORD *)v6 + 2) = &Microsoft::Diagnostics::ScenarioInst::`vftable';
  v6[24] = 0;
  *(_QWORD *)(v6 + 44) = 0LL;
  *(_QWORD *)(v6 + 52) = 0LL;
  v7 = (Microsoft::Diagnostics::ScenarioStateModelInst **)(v6 + 64);
  *((_QWORD *)v6 + 8) = 0LL;
  *((_QWORD *)v6 + 9) = 0LL;
  *((_QWORD *)v6 + 10) = 0LL;
  v8 = a2[1];
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  *((_QWORD *)v6 + 9) = *a2;
  *((_QWORD *)v6 + 10) = a2[1];
  v6[88] = 0;
  v21 = v6 + 96;
  *((_QWORD *)v6 + 12) = 0LL;
  *((_QWORD *)v6 + 13) = 0LL;
  *((_QWORD *)v6 + 12) = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  *((_QWORD *)v6 + 14) = 0LL;
  *((_QWORD *)v6 + 17) = 0LL;
  *((_QWORD *)v6 + 18) = 7LL;
  *((_WORD *)v6 + 60) = 0;
  *((_QWORD *)v6 + 19) = 0LL;
  *((_QWORD *)v6 + 20) = 0LL;
  *((_QWORD *)v6 + 21) = 0LL;
  *((_QWORD *)v6 + 22) = 0LL;
  *((_QWORD *)v6 + 23) = 0LL;
  *((_QWORD *)v6 + 24) = 0LL;
  *((_QWORD *)v6 + 25) = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(v6 + 44) = SystemTimeAsFileTime;
  v10 = *a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a3 == *(_QWORD *)&GUID_NULL.Data1 )
    v10 = a3[1] - *(_QWORD *)GUID_NULL.Data4;
  v11 = v6 + 28;
  if ( v10 )
    *v11 = *(_OWORD *)a3;
  else
    CoCreateGuid((GUID *)(v6 + 28));
  v12 = *((_QWORD *)v6 + 9);
  if ( !v12 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      v9);
LABEL_18:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x36,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      v13);
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 200LL))(v12, &v22);
  if ( !v22 )
    goto LABEL_18;
  std::make_unique<Microsoft::Diagnostics::ScenarioStateModelInst,std::shared_ptr<Microsoft::Diagnostics::ScenarioStateModelDef const>,0>(
    &v25,
    &v22);
  if ( v7 == &v25 )
  {
    v15 = v25;
  }
  else
  {
    v15 = 0LL;
    v16 = *v7;
    *v7 = v25;
    if ( !v16 )
      goto LABEL_11;
    std::default_delete<Microsoft::Diagnostics::ScenarioStateModelInst>::operator()(v14);
  }
  if ( v15 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v15);
    operator delete(v15, (const struct std::nothrow_t *)0xC0);
  }
LABEL_11:
  *((_OWORD *)*v7 + 1) = *v11;
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    a1,
    (__int64)(v6 + 16),
    (__int64)v6);
  return a1;
}
