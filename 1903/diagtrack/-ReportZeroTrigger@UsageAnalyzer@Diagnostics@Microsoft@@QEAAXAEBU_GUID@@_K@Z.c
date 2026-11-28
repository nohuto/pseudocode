/*
 * XREFs of ?ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18020CF7C
 * Callers:
 *     _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x1801288F8 (_lambda_4a4251aa83a7ef39f0c06962be1c3ca2_--operator().c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180206D80 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180206E54 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportZeroTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct _GUID *a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v14[6]; // [rsp+38h] [rbp-30h] BYREF

  v6 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936);
  v7 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  if ( v7 )
    std::_Throw_C_error(v7);
  *((_QWORD *)this + 143) += a3;
  v8 = _Mtx_unlock(v6);
  if ( v8 )
    std::_Throw_C_error(v8);
  v9 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v9 )
    std::_Throw_C_error(v9);
  std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 39,
    (__int64)&v13,
    a2);
  *(_QWORD *)(v13 + 48) += a3;
  v10 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v10 )
    std::_Throw_C_error(v10);
  if ( *((_BYTE *)this + 336) )
  {
    v11 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
    if ( v11 )
      std::_Throw_C_error(v11);
    std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 89,
      (__int64)v14,
      a2);
    *(_QWORD *)(v14[0] + 48LL) += a3;
    v12 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
    if ( v12 )
      std::_Throw_C_error(v12);
  }
}
