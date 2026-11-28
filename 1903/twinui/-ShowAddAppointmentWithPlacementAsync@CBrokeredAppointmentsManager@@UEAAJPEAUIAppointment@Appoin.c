/*
 * XREFs of ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145380
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145A94 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 */

HRESULT __fastcall CBrokeredAppointmentsManager::ShowAddAppointmentWithPlacementAsync(
        CBrokeredAppointmentsManager *this,
        Windows::ApplicationModel::Appointments::IAppointment *pAppointmentToAdd,
        Windows::Foundation::Rect *rectSelection,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation)
{
  return CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(
           pAppointmentToAdd,
           rectSelection,
           preferredPlacement,
           ppOperation);
}
