/*
 * XREFs of ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1801489E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1801492C8 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowAddAppointmentWithPlacementAsync(
        __int64 a1,
        struct Windows::ApplicationModel::Appointments::IAppointment *a2)
{
  return CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(a2);
}
