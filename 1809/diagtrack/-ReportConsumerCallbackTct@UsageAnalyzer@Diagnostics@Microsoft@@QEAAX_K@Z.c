/*
 * XREFs of ?ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801AD548
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1_K@Z @ 0x1801A69F8 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180112924 (-Input@-$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportConsumerCallbackTct(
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
    Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input((__int64)this + 1016, a2);
    v6 = _Mtx_unlock(v4);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
