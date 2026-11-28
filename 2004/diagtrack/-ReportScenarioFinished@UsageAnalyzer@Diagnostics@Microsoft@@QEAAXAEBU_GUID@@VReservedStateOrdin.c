/*
 * XREFs of ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VReservedStateOrdinal@23@@Z @ 0x1800AC8CC
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800AC118 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18005F32C (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??A?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18005F35C (--A-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$allocato.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18014EAFC (--A-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished(__int64 a1, char *a2, char a3)
{
  std::_Mutex_base *v6; // rbx
  __int64 v7; // r8
  char *v8; // rax
  unsigned __int16 *v9; // rcx

  v6 = (std::_Mutex_base *)(a1 + 200);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 200));
  v8 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::operator[](
         (const void **)(a1 + 312),
         a2,
         v7);
  ++*((_WORD *)v8 + 22);
  std::_Mutex_base::unlock(v6);
  if ( *(_BYTE *)(a1 + 336) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 608));
    if ( a3 == -3 )
    {
      v9 = (unsigned __int16 *)(std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
                                  a1 + 712,
                                  a2)
                              + 50);
    }
    else
    {
      if ( a3 != -4 )
      {
LABEL_7:
        std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 608));
        return;
      }
      v9 = (unsigned __int16 *)(std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
                                  a1 + 712,
                                  a2)
                              + 52);
    }
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v9, 1u);
    goto LABEL_7;
  }
}
