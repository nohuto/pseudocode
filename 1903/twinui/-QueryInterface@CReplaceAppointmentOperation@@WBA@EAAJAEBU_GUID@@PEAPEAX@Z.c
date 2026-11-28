/*
 * XREFs of ?QueryInterface@CReplaceAppointmentOperation@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::QueryInterface(
           (CReplaceAppointmentOperation *)(a1 - 16),
           a2,
           a3);
}
