/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18023F998
 * Callers:
 *     wil::details::ScopeExitFn__lambda_5f49ce3ac7eebcef893018a0d2b4eea2___::_ScopeExitFn__lambda_5f49ce3ac7eebcef893018a0d2b4eea2___ @ 0x1800612F0 (wil--details--ScopeExitFn__lambda_5f49ce3ac7eebcef893018a0d2b4eea2___--_ScopeExitFn__lambda_5f49.c)
 *     _lambda_69c673f3539e8ca6fa0ebd32691871af_::operator() @ 0x18006130C (_lambda_69c673f3539e8ca6fa0ebd32691871af_--operator().c)
 *     _lambda_7ce42232fb3bcf5165fe7254a405c3ef_::operator() @ 0x1800613E8 (_lambda_7ce42232fb3bcf5165fe7254a405c3ef_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x180240CA0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$19 @ 0x180241240 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$19.c)
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x180241FF0 (-OnDismiss@ModalExperienceDialog@@UEAAJXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180242D50 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x18023F900 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802414DC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180246BE4 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18024C108 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned __int64 v3; // rdx
  unsigned __int8 v4; // cl
  struct EventRegistrationToken *v5; // r14
  struct EventRegistrationToken *v6; // rbp
  std::_Ref_count_base *v7; // rdi
  struct EventRegistrationToken *v8; // r15
  __int64 v9; // rcx
  ModalExperienceManagerTelemetry *v10; // rcx

  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  AcquireSRWLockExclusive(v2);
  v5 = 0LL;
  v6 = 0LL;
  if ( *((_QWORD *)this + 17) )
  {
    v7 = (std::_Ref_count_base *)*((_QWORD *)this + 18);
    *((_QWORD *)this + 18) = 0LL;
    v5 = (struct EventRegistrationToken *)*((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = 0LL;
    v8 = v5;
    v6 = v5;
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v5 )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled(v4, v3) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v9,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v10, L"DismissExperience", v8[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*((_QWORD *)this + 16) + 120LL), v6[4]);
  }
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
