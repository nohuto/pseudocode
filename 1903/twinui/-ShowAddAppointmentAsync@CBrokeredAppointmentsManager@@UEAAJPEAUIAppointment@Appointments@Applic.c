/*
 * XREFs of ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145360
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145A94 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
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
