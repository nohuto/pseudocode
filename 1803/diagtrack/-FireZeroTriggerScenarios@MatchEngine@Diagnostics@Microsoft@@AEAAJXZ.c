/*
 * XREFs of ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FAFD8
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800FE0FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800E7310 (-GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sha.c)
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800F581C (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800FA624 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::MatchEngine *this)
{
  int v2; // r14d
  const struct Microsoft::Diagnostics::IScenarioDef **v3; // r12
  _DWORD *v4; // rsi
  void (__fastcall *v5)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, _DWORD **); // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v6; // rbx
  std::_Ref_count_base **v7; // rdi
  char *v8; // rcx
  std::_Ref_count_base **v9; // rbx
  __int64 result; // rax
  _DWORD *v11; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-48h]
  void *v13; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base **v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  std::_Ref_count_base *v17; // [rsp+88h] [rbp+10h]
  unsigned int v19; // [rsp+88h] [rbp+10h]

  v2 = 0;
  try
  {
    Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios(
      (__int64)xmmword_1802D67F8,
      (__int64 *)&v13);
    v8 = (char *)v13;
    v6 = (const struct Microsoft::Diagnostics::IScenarioDef **)v13;
    v7 = v14;
    v3 = v14;
    while ( v6 != v3 )
    {
      v17 = (std::_Ref_count_base *)operator new(0xC0uLL);
      *((_DWORD *)v17 + 2) = 1;
      *((_DWORD *)v17 + 3) = 1;
      *(_QWORD *)v17 = &std::_Ref_count_obj<Microsoft::Diagnostics::ScenarioInst>::`vftable';
      v4 = (_DWORD *)((char *)v17 + 16);
      Microsoft::Diagnostics::ScenarioInst::ScenarioInst((__int64)v17 + 16, v6, &GUID_NULL);
      v2 |= 1u;
      v11 = (_DWORD *)((char *)v17 + 16);
      v12 = v17;
      if ( *((_BYTE *)this + 288) )
      {
        v5 = (void (__fastcall *)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, _DWORD **))*((_QWORD *)this + 19);
        if ( v5 )
        {
          v5(0LL, v6, &v11);
          v4 = v11;
        }
      }
      GetSystemTimeAsFileTime((LPFILETIME)(v4 + 7));
      Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(this, v6, (__int64)&v11);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v6 += 2;
      v7 = v14;
      v8 = (char *)v13;
    }
    if ( v8 )
    {
      if ( v8 != (char *)v7 )
      {
        v9 = (std::_Ref_count_base **)(v8 + 8);
        do
        {
          if ( *v9 )
            std::_Ref_count_base::_Decref(*v9);
          v9 += 2;
        }
        while ( v9 - 1 != v7 );
        v8 = (char *)v13;
      }
      std::_Deallocate(v8, (v15 - (__int64)v8) >> 4, 0x10uLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v19 = wil::ResultFromCaughtException((wil *)v8);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      918LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)v19);
    return v19;
  }
  return result;
}
