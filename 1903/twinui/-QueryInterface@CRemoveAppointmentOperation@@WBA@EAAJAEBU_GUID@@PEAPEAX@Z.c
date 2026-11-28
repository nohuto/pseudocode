/*
 * XREFs of ?QueryInterface@CRemoveAppointmentOperation@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>::QueryInterface(
           (CRemoveAppointmentOperation *)(a1 - 16),
           a2,
           a3);
}
