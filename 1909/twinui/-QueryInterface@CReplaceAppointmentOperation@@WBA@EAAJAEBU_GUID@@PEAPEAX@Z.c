/*
 * XREFs of ?QueryInterface@CReplaceAppointmentOperation@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CECF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReplaceAppointmentOperation::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::QueryInterface(a1 - 16);
}
