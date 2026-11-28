/*
 * XREFs of ?DismissUI@CAddAppointmentOperation@@UEAAJXZ @ 0x1801415B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddAppointmentOperation::DismissUI(CReplaceAppointmentOperation *this)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(this->_spAppointmentHostedWindowActivationInfo.ptr_);
}
