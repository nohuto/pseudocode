/*
 * XREFs of ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1801433A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentHostedWindowActivationInfo::OnCanceled(CAppointmentHostedWindowActivationInfo *this)
{
  return CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CActionActivationInfoBase>,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> >);
}
