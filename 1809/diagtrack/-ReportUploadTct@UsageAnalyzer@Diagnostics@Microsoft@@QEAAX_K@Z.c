/*
 * XREFs of ?ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18007BF60
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___::_ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___ @ 0x18007845C (wil--details--ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___--_ScopeExitFn__lambda_c307.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportUploadTct(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax

  v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936);
  v5 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  if ( v5 )
    std::_Throw_C_error(v5);
  *((_QWORD *)this + 145) += a2;
  v6 = _Mtx_unlock(v4);
  if ( v6 )
    std::_Throw_C_error(v6);
}
