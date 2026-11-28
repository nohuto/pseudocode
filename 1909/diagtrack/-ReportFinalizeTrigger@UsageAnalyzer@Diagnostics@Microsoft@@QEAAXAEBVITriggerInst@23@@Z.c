/*
 * XREFs of ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180211344
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AF7C4 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18020BC40 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18020BD14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x180211DD4 (-ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportFinalizeTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // r14
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  char *v7; // r15
  char *i; // rbp
  int v9; // eax
  int v10; // eax
  char *v11; // r15
  char *j; // rbp
  int v13; // eax
  __int64 v14; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15[3]; // [rsp+38h] [rbp-40h] BYREF

  v4 = (__int64)(*((_QWORD *)a2 + 89) - *((_QWORD *)a2 + 88)) >> 4;
  v5 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200);
  v6 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = (char *)*((_QWORD *)a2 + 89);
  for ( i = (char *)*((_QWORD *)a2 + 88); i != v7; i += 16 )
  {
    std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 39,
      (__int64)&v14,
      i);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
      (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(v14 + 48),
      a2,
      v4);
  }
  v9 = _Mtx_unlock(v5);
  if ( v9 )
    std::_Throw_C_error(v9);
  if ( *((_BYTE *)this + 336) )
  {
    v10 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
    if ( v10 )
      std::_Throw_C_error(v10);
    v11 = (char *)*((_QWORD *)a2 + 89);
    for ( j = (char *)*((_QWORD *)a2 + 88); j != v11; j += 16 )
    {
      std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
        (__int64 *)this + 89,
        (__int64)v15,
        j);
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
        (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(v15[0] + 48),
        a2,
        v4);
    }
    v13 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
    if ( v13 )
      std::_Throw_C_error(v13);
  }
}
