/*
 * XREFs of _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$28 @ 0x1802E11EA
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DD174 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch_28(
        wil::details::static_lazy<ModalExperienceManagerTelemetry> *a1)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  ModalExperienceManagerTelemetry *v3; // rcx

  m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                     a1,
                                                                                     lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      m_providerHandle,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v3, L"Unexpected exception when adding the view info to the list");
  }
  return &_LN246;
}
