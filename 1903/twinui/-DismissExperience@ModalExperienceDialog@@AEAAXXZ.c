/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CAA50
 * Callers:
 *     wil::details::ScopeExitFn__lambda_86e9f59e7c1732be42b6f6e5e7a202ef___::_ScopeExitFn__lambda_86e9f59e7c1732be42b6f6e5e7a202ef___ @ 0x1802C8414 (wil--details--ScopeExitFn__lambda_86e9f59e7c1732be42b6f6e5e7a202ef___--_ScopeExitFn__lambda_86e9.c)
 *     _lambda_cb454d6bbcacb945e1efe76607bec9d8_::operator() @ 0x1802C8E0C (_lambda_cb454d6bbcacb945e1efe76607bec9d8_--operator().c)
 *     _lambda_d225982f444d2fa15dc0791d75c09bdc_::operator() @ 0x1802C8EF0 (_lambda_d225982f444d2fa15dc0791d75c09bdc_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802CBE90 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$7 @ 0x1802CC483 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$7.c)
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x1802CD060 (-OnDismiss@ModalExperienceDialog@@UEAAJXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802CE200 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802CA9B0 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802D1A20 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  _RTL_SRWLOCK *v2; // rbx
  unsigned __int64 v3; // rdx
  unsigned __int8 v4; // cl
  EventRegistrationToken *v5; // rbp
  std::_Ref_count_base *v6; // rdi
  EventRegistrationToken *v7; // r14
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v8; // rcx
  ModalExperienceManagerTelemetry *v9; // rcx

  v2 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  AcquireSRWLockExclusive(v2);
  if ( *(_QWORD *)&this->gapA8[8] )
  {
    v6 = *(std::_Ref_count_base **)this->m_viewInfo;
    *(_QWORD *)this->m_viewInfo = 0LL;
    v5 = *(EventRegistrationToken **)&this->gapA8[8];
    *(_QWORD *)&this->gapA8[8] = 0LL;
    v7 = v5;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v5 )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled(v4, v3) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v8,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v9, L"DismissExperience", v7[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*(_QWORD *)this->gapA8 + 120LL), v5[4]);
  }
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
