/*
 * XREFs of ?ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180115DE8
 * Callers:
 *     _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x180021768 (_lambda_b5bb61d6d913d62f9a28e369446adb03_--operator().c)
 * Callees:
 *     ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180112924 (-Input@-$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportUpdateRulesTct(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax

  if ( a2 )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936);
    v5 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
    if ( v5 )
      std::_Throw_C_error(v5);
    Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input((__int64)this + 1096, a2);
    v6 = _Mtx_unlock(v4);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
