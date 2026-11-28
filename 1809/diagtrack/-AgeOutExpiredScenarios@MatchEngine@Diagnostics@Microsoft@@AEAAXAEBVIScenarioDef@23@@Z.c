/*
 * XREFs of ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1801283CC
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A844 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012ADB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180124CFC (-IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180127BF0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18012BD40 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocat_ea_18012BD40.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const void *v4; // rax
  __int64 v5; // rsi
  Microsoft::Diagnostics::ScenarioInst **v6; // rbx
  Microsoft::Diagnostics::ScenarioInst *v7; // r14
  std::_Ref_count_base *v8; // rdi
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // eax
  int v12; // [rsp+38h] [rbp-69h] BYREF
  int v13; // [rsp+3Ch] [rbp-65h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-61h] BYREF
  _Mtx_t v15; // [rsp+50h] [rbp-51h] BYREF
  char v16; // [rsp+58h] [rbp-49h]
  __int64 v17; // [rsp+60h] [rbp-41h]
  Microsoft::Diagnostics::ScenarioInst *v18; // [rsp+68h] [rbp-39h]
  std::_Ref_count_base *v19; // [rsp+70h] [rbp-31h]
  _BYTE pData[32]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v21; // [rsp+98h] [rbp-9h]
  int v22; // [rsp+A0h] [rbp-1h]
  int v23; // [rsp+A4h] [rbp+3h]
  char *v24; // [rsp+A8h] [rbp+7h]
  int v25; // [rsp+B0h] [rbp+Fh]
  int v26; // [rsp+B4h] [rbp+13h]
  int *v27; // [rsp+B8h] [rbp+17h]
  int v28; // [rsp+C0h] [rbp+1Fh]
  int v29; // [rsp+C4h] [rbp+23h]
  int *v30; // [rsp+C8h] [rbp+27h]
  int v31; // [rsp+D0h] [rbp+2Fh]
  int v32; // [rsp+D4h] [rbp+33h]

  v17 = -2LL;
  if ( !*((_BYTE *)this + 240) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v15,
      (Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
    v4 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 22,
      (__int64)v14,
      v4);
    v5 = v14[0];
    v6 = *(Microsoft::Diagnostics::ScenarioInst ***)(v14[0] + 48LL);
    while ( v6 != *(Microsoft::Diagnostics::ScenarioInst ***)(v5 + 56)
         && Microsoft::Diagnostics::ScenarioInst::IsExpired(*v6) )
    {
      v7 = *v6;
      v18 = *v6;
      v8 = v6[1];
      v19 = v8;
      *v6 = 0LL;
      v6[1] = 0LL;
      v6 = *(Microsoft::Diagnostics::ScenarioInst ***)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(
                                                        v5 + 48,
                                                        v14,
                                                        v6);
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      {
        v21 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 7) + 72LL))(*((_QWORD *)v7 + 7));
        v22 = 16;
        v23 = 0;
        v24 = (char *)v7 + 12;
        v25 = 16;
        v26 = 0;
        v12 = 0;
        v27 = &v12;
        v28 = 4;
        v29 = 0;
        v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 7) + 136LL))(*((_QWORD *)v7 + 7));
        v30 = &v13;
        v31 = 4;
        v32 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3B96, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
    }
    if ( v16 )
    {
      v11 = _Mtx_unlock(v15);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
}
