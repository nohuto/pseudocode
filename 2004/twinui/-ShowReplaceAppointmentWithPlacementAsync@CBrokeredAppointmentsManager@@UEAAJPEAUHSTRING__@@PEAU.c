/*
 * XREFs of ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801464A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180147734 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowReplaceAppointmentWithPlacementAsync(
        __int64 a1,
        HSTRING a2,
        struct Windows::ApplicationModel::Appointments::IAppointment *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  return CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(a2, a3, 0LL, a6);
}
