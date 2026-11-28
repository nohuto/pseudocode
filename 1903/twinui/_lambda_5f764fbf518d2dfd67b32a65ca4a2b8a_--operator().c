/*
 * XREFs of _lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_::operator() @ 0x1802C8DC4
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D1AC0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

HRESULT __fastcall lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_::operator()(
        EventRegistrationToken ***a1,
        unsigned __int64 a2)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v3; // rcx
  ModalExperienceManagerTelemetry *v4; // rcx

  if ( ModalExperienceManagerTelemetry::IsEnabled((unsigned __int8)a1, a2) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v3,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v4, L"Clearing launch scope");
  }
  return ModalWindowExperienceManager::_DismissViewAndRemoveExperience((ModalWindowExperienceManager *)a1[1], (**a1)[4]);
}
