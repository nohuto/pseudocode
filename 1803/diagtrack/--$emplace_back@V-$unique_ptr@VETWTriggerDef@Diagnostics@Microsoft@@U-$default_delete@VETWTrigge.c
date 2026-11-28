/*
 * XREFs of ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D1938
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800D5DA8 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9948 (--0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9CB0 (--0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA114 (--0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA494 (--0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA950 (--0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DADD4 (--0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@@Z @ 0x1800E4424 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioP.c)
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180116118 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x180164580 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1800C23C8 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAV?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800D15F8 (--$_Uninitialized_move_al_unchecked@PEAV-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x1801D0944 (-_Change_array@-$vector@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITr.c)
 */

__int64 *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // r15
  char *v9; // rax
  char *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  char *v14; // [rsp+70h] [rbp+8h]

  v4 = a1[1];
  if ( a1[2] == v4 )
  {
    v7 = v4 - *a1;
    if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = std::vector<void *>::_Calculate_growth(a1, v7 + 1);
    v9 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v8, 8uLL);
    v10 = v9;
    v14 = v9;
    try
    {
      v11 = *a2;
      *a2 = 0LL;
      *(_QWORD *)&v9[8 * v7] = v11;
      std::_Uninitialized_move_al_unchecked<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef> *,std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>>(
        *a1,
        (unsigned __int64)a1[1],
        v9);
    }
    catch ( ... )
    {
      std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>(
        v12,
        &v14[8 * v7]);
      std::_Deallocate(v14, v8, 8uLL);
      throw;
    }
    std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Change_array(a1, v10, v7 + 1, v8);
    v6 = a1[1];
  }
  else
  {
    v5 = *a2;
    *a2 = 0LL;
    *v4 = v5;
    v6 = ++a1[1];
  }
  return v6 - 1;
}
