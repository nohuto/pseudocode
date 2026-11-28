/*
 * XREFs of ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18018D140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBrokeredAppointmentsManager::ShowAddAppointmentAsync(
        CBrokeredAppointmentsManager *this,
        Windows::ApplicationModel::Appointments::IAppointment *pAppointmentToAdd,
        Windows::Foundation::Rect *rectSelection,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation)
{
  return CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(
           pAppointmentToAdd,
           rectSelection,
           Placement_Default,
           ppOperation);
}
