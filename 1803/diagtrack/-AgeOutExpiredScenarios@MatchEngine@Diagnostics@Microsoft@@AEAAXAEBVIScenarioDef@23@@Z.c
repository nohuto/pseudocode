/*
 * XREFs of ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800FA464
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FDA70 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800FDE1C (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F754C (-IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F9D14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800FE82C (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const void *v3; // rax
  __int64 v4; // rsi
  Microsoft::Diagnostics::ScenarioInst **v5; // rbx
  Microsoft::Diagnostics::ScenarioInst *v6; // r14
  std::_Ref_count_base *v7; // rdi
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // [rsp+38h] [rbp-59h] BYREF
  int v12; // [rsp+3Ch] [rbp-55h] BYREF
  _QWORD v13[5]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v15; // [rsp+88h] [rbp-9h]
  int v16; // [rsp+90h] [rbp-1h]
  int v17; // [rsp+94h] [rbp+3h]
  char *v18; // [rsp+98h] [rbp+7h]
  int v19; // [rsp+A0h] [rbp+Fh]
  int v20; // [rsp+A4h] [rbp+13h]
  int *v21; // [rsp+A8h] [rbp+17h]
  int v22; // [rsp+B0h] [rbp+1Fh]
  int v23; // [rsp+B4h] [rbp+23h]
  int *v24; // [rsp+B8h] [rbp+27h]
  int v25; // [rsp+C0h] [rbp+2Fh]
  int v26; // [rsp+C4h] [rbp+33h]

  v13[2] = -2LL;
  if ( !*((_BYTE *)this + 160) )
  {
    v3 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 12,
      (__int64)v13,
      v3);
    v4 = v13[0];
    v5 = *(Microsoft::Diagnostics::ScenarioInst ***)(v13[0] + 48LL);
    while ( v5 != *(Microsoft::Diagnostics::ScenarioInst ***)(v4 + 56)
         && Microsoft::Diagnostics::ScenarioInst::IsExpired(*v5) )
    {
      v6 = *v5;
      v13[3] = *v5;
      v7 = v5[1];
      v13[4] = v7;
      *v5 = 0LL;
      v5[1] = 0LL;
      v5 = *(Microsoft::Diagnostics::ScenarioInst ***)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(
                                                        v4 + 48,
                                                        v13,
                                                        v5);
      if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 6) + 16LL))(*((_QWORD *)v6 + 6));
        v16 = 16;
        v17 = 0;
        v18 = (char *)v6 + 4;
        v19 = 16;
        v20 = 0;
        v11 = 0;
        v21 = &v11;
        v22 = 4;
        v23 = 0;
        v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 6) + 80LL))(*((_QWORD *)v6 + 6));
        v24 = &v12;
        v25 = 4;
        v26 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802325F3, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
    }
  }
}
