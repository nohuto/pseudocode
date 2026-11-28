/*
 * XREFs of _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$7 @ 0x1802CC483
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CAA50 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D1AC0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch_7(
        unsigned __int8 a1,
        unsigned __int64 a2)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v3; // rcx
  ModalExperienceManagerTelemetry *v4; // rcx

  if ( ModalExperienceManagerTelemetry::IsEnabled(a1, a2) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v3,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(
      v4,
      L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
  }
  ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)(a2 + 208));
  return &_LN39_5;
}
