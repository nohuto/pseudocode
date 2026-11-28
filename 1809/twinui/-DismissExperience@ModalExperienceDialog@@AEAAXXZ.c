/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802AE0A0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_da65748f94d7d5ffb66c4d59aabe6711___::_ScopeExitFn__lambda_da65748f94d7d5ffb66c4d59aabe6711___ @ 0x1802ABBE4 (wil--details--ScopeExitFn__lambda_da65748f94d7d5ffb66c4d59aabe6711___--_ScopeExitFn__lambda_da65.c)
 *     _lambda_102cce4aad09bf402b403fee8e15aba1_::operator() @ 0x1802AC490 (_lambda_102cce4aad09bf402b403fee8e15aba1_--operator().c)
 *     _lambda_2a6fa0cf2cc6761d389665d2f9e2ad81_::operator() @ 0x1802AC76C (_lambda_2a6fa0cf2cc6761d389665d2f9e2ad81_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802AF4F0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$7 @ 0x1802AFAB7 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$7.c)
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x1802B06A0 (-OnDismiss@ModalExperienceDialog@@UEAAJXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802B1290 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007B848 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802AE000 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802AFD60 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802B4460 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned __int64 v3; // rdx
  unsigned __int8 v4; // cl
  struct EventRegistrationToken *v5; // r14
  struct EventRegistrationToken *v6; // rdi
  std::_Ref_count_base *v7; // rsi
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
        (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v10, L"DismissExperience", v8[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*((_QWORD *)this + 16) + 120LL), v6[4]);
  }
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
