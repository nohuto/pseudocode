/*
 * XREFs of ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N_KK@Z @ 0x180211114
 * Callers:
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x180141644 (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x180208268 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18020BC40 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18020BD14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct _GUID *a2,
        char a3,
        __int64 a4,
        unsigned int a5)
{
  struct _Mtx_internal_imp_t *v9; // rbx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // eax
  struct _Mtx_internal_imp_t *v18; // rbx
  int v19; // eax
  __int64 *v20; // rsi
  unsigned __int16 *v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  unsigned int v24; // eax
  int v25; // ecx
  int v26; // eax
  __int64 v27; // [rsp+30h] [rbp-49h] BYREF
  __int64 v28; // [rsp+40h] [rbp-39h] BYREF
  __int64 v29; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+60h] [rbp-19h] BYREF
  __int64 v31; // [rsp+70h] [rbp-9h] BYREF
  __int64 v32; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v33[3]; // [rsp+90h] [rbp+17h] BYREF

  v9 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936);
  v10 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  if ( v10 )
    std::_Throw_C_error(v10);
  *((_QWORD *)this + 144) += a4;
  v11 = _Mtx_unlock(v9);
  if ( v11 )
    std::_Throw_C_error(v11);
  v12 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v12 )
    std::_Throw_C_error(v12);
  std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 39,
    (__int64)&v27,
    a2);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(v27 + 94), 1u);
  std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 39,
    (__int64)&v28,
    a2);
  v13 = *(_QWORD *)(v28 + 56);
  v14 = v13 + a4;
  if ( v13 + a4 < v13 )
    v14 = -1LL;
  *(_QWORD *)(v28 + 56) = v14;
  std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 39,
    (__int64)&v29,
    a2);
  v15 = *(_DWORD *)(v29 + 64);
  v16 = v15 + a5;
  if ( v15 + a5 < v15 )
    v16 = -1;
  *(_DWORD *)(v29 + 64) = v16;
  v17 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v17 )
    std::_Throw_C_error(v17);
  if ( *((_BYTE *)this + 336) )
  {
    v18 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608);
    v19 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
    if ( v19 )
      std::_Throw_C_error(v19);
    v20 = (__int64 *)((char *)this + 712);
    if ( a3 )
    {
      std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
        v20,
        (__int64)&v30,
        a2);
      v21 = (unsigned __int16 *)(v30 + 102);
    }
    else
    {
      std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
        v20,
        (__int64)&v31,
        a2);
      v21 = (unsigned __int16 *)(v31 + 104);
    }
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v21, 1u);
    std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
      v20,
      (__int64)&v32,
      a2);
    v22 = *(_QWORD *)(v32 + 56);
    v23 = v22 + a4;
    if ( v22 + a4 < v22 )
      v23 = -1LL;
    *(_QWORD *)(v32 + 56) = v23;
    std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
      v20,
      (__int64)v33,
      a2);
    v24 = *(_DWORD *)(v33[0] + 64LL);
    v25 = v24 + a5;
    if ( v24 + a5 < v24 )
      v25 = -1;
    *(_DWORD *)(v33[0] + 64LL) = v25;
    v26 = _Mtx_unlock(v18);
    if ( v26 )
      std::_Throw_C_error(v26);
  }
}
