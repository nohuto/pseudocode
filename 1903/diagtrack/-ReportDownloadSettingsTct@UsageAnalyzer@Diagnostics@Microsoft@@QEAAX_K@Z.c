/*
 * XREFs of ?ReportDownloadSettingsTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800A6A60
 * Callers:
 *     wil::details::lambda_call__lambda_bb38e5ff071b13536103dfa51a5e5434___::_lambda_call__lambda_bb38e5ff071b13536103dfa51a5e5434___ @ 0x180095D70 (wil--details--lambda_call__lambda_bb38e5ff071b13536103dfa51a5e5434___--_lambda_call__lambda_bb38.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18009A810 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportDownloadSettingsTct(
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
  *((_QWORD *)this + 146) += a2;
  v6 = _Mtx_unlock(v4);
  if ( v6 )
    std::_Throw_C_error(v6);
}
