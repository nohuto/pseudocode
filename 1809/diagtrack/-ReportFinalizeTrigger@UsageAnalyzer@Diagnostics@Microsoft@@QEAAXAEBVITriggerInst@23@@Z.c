/*
 * XREFs of ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802026A4
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B1360 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1801FD474 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1801FD548 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x180203114 (-ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportFinalizeTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // r15
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  char *v7; // r14
  char *i; // rbp
  int v9; // eax
  int v10; // eax
  char *v11; // r14
  char *j; // rbp
  int v13; // eax
  __int64 v14; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15[3]; // [rsp+38h] [rbp-40h] BYREF

  v4 = (__int64)(*((_QWORD *)a2 + 65) - *((_QWORD *)a2 + 64)) >> 4;
  v5 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200);
  v6 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = (char *)*((_QWORD *)a2 + 65);
  for ( i = (char *)*((_QWORD *)a2 + 64); i != v7; i += 16 )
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
    v11 = (char *)*((_QWORD *)a2 + 65);
    for ( j = (char *)*((_QWORD *)a2 + 64); j != v11; j += 16 )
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
