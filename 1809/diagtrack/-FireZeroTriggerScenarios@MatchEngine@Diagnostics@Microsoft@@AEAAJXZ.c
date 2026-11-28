/*
 * XREFs of ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180128F50
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B5AC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180111200 (-GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sha.c)
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x18012183C (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x1801281E0 (_lambda_4a4251aa83a7ef39f0c06962be1c3ca2_--operator().c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801285C4 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::MatchEngine *this)
{
  int v2; // r14d
  unsigned __int64 CurrentThreadCycleTime; // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v4; // r12
  _DWORD *v5; // rdi
  std::_Ref_count_base *v6; // rsi
  void (__fastcall *v7)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **); // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v8; // rbx
  const struct Microsoft::Diagnostics::IScenarioDef **v9; // rcx
  std::_Ref_count_base **v10; // rdi
  std::_Ref_count_base **v11; // rbx
  __int64 result; // rax
  std::_Ref_count_base *v13[2]; // [rsp+28h] [rbp-70h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef **v14; // [rsp+38h] [rbp-60h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef **v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+48h] [rbp-50h]
  __int128 v17; // [rsp+50h] [rbp-48h] BYREF
  char v18; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned __int64 v20; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v21; // [rsp+B0h] [rbp+18h]

  v2 = 0;
  LODWORD(v20) = 0;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v20 = CurrentThreadCycleTime;
  try
  {
    Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios(
      (__int64)qword_180344F58,
      (__int64 *)&v14);
    v13[0] = (std::_Ref_count_base *)&v20;
    v13[1] = (std::_Ref_count_base *)&v14;
    v17 = *(_OWORD *)v13;
    v18 = 1;
    v8 = v14;
    v4 = v15;
    while ( v8 != v4 )
    {
      v5 = operator new(0xD0uLL);
      v21 = v5;
      v5[2] = 1;
      v5[3] = 1;
      *(_QWORD *)v5 = &std::_Ref_count_obj<Microsoft::Diagnostics::ScenarioInst>::`vftable';
      v6 = (std::_Ref_count_base *)(v5 + 4);
      Microsoft::Diagnostics::ScenarioInst::ScenarioInst((__int64)(v5 + 4), v8, &GUID_NULL, 1);
      v2 |= 1u;
      v13[0] = (std::_Ref_count_base *)(v5 + 4);
      v13[1] = (std::_Ref_count_base *)v5;
      if ( *((_BYTE *)this + 368) )
      {
        v7 = (void (__fastcall *)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **))*((_QWORD *)this + 29);
        if ( v7 )
        {
          v7(0LL, v8, v13);
          v6 = v13[0];
        }
      }
      GetSystemTimeAsFileTime((LPFILETIME)((char *)v6 + 36));
      Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(this, v8, (__int64)v13);
      if ( v13[1] )
        std::_Ref_count_base::_Decref(v13[1]);
      v8 += 2;
    }
    v18 = 0;
    lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator()((__int64)&v17);
    v9 = v14;
    if ( v14 )
    {
      v10 = v15;
      if ( v14 != v15 )
      {
        v11 = v14 + 1;
        do
        {
          if ( *v11 )
            std::_Ref_count_base::_Decref(*v11);
          v11 += 2;
        }
        while ( v11 - 1 != v10 );
        v9 = v14;
      }
      std::_Deallocate<16,0>(v9, (const struct std::nothrow_t *)((v16 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v20) = wil::ResultFromCaughtException((wil *)v9);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      992LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)(unsigned int)v20);
    return (unsigned int)v20;
  }
  return result;
}
