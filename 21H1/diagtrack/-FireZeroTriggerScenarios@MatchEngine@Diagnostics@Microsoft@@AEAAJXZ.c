/*
 * XREFs of ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C73F4
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EFF74 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004DE38 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x180092ED8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800C750C (-GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sha.c)
 *     _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x1800C75A0 (_lambda_4a4251aa83a7ef39f0c06962be1c3ca2_--operator().c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C7640 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801EF914 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenario_ea_1801EF914.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::MatchEngine *this)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v3; // rsi
  void (__fastcall *v4)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **); // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v5; // rbx
  wil *v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-58h]
  const struct Microsoft::Diagnostics::ScenarioInst *v9; // [rsp+20h] [rbp-58h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-50h]
  _QWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF
  char v12; // [rsp+40h] [rbp-38h]
  _QWORD v13[3]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int64 v15; // [rsp+88h] [rbp+10h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v15 = CurrentThreadCycleTime;
  try
  {
    Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios();
    v11[0] = &v15;
    v11[1] = v13;
    v12 = 1;
    v5 = (const struct Microsoft::Diagnostics::IScenarioDef **)v13[0];
    v3 = (const struct Microsoft::Diagnostics::IScenarioDef **)v13[1];
    while ( v5 != v3 )
    {
      std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
        &v9,
        v5);
      if ( *((_BYTE *)this + 368) )
      {
        v4 = (void (__fastcall *)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))*((_QWORD *)this + 29);
        if ( v4 )
          v4(0LL, v5, &v9);
      }
      GetSystemTimeAsFileTime((LPFILETIME)((char *)v9 + 36));
      Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(this, v5, &v9);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      v5 += 2;
    }
    v12 = 0;
    lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator()(v11);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)v13);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v15) = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x3EA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)(unsigned int)v15,
      v8);
    return (unsigned int)v15;
  }
  return result;
}
