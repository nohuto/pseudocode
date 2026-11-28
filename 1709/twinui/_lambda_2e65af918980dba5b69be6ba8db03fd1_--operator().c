/*
 * XREFs of _lambda_2e65af918980dba5b69be6ba8db03fd1_::operator() @ 0x1802D5C7C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___::Run @ 0x1802DA640 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___--Run.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DD174 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1802DD930 (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1802DE488 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802DF00C (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

__int64 __fastcall lambda_2e65af918980dba5b69be6ba8db03fd1_::operator()(__int64 a1)
{
  int v2; // edi
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v3; // rcx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx

  v2 = ModalWindowExperienceManager::_ActivateModalExperience(
         (const EventRegistrationToken *)(*(_QWORD *)(a1 + 8) + 32LL),
         (const std::function<long __cdecl(Windows::Foundation::Collections::IPropertySet *)> *)(a1 + 24));
  if ( v2 < 0 )
  {
    ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
      (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((*(_QWORD *)a1 + 120LL) & -(__int64)(*(_QWORD *)a1 != 0LL)),
      *(const ViewInfo **)(a1 + 8),
      ModalExperienceViewState_Abnormal);
    m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                       v3,
                                                                                       lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        m_providerHandle,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(v5, L"Activation failed");
    }
    ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
      *(ModalWindowExperienceManager **)a1,
      *(EventRegistrationToken *)(*(_QWORD *)(a1 + 8) + 32LL));
  }
  return (unsigned int)v2;
}
