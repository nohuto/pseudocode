/*
 * XREFs of ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180145470
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18014647C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 */

HRESULT __fastcall CBrokeredAppointmentsManager::ShowReplaceAppointmentAsync(
        CBrokeredAppointmentsManager *this,
        HSTRING__ *hstrAppointmentId,
        Windows::ApplicationModel::Appointments::IAppointment *pAppointment,
        Windows::Foundation::Rect *rectSelection,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation)
{
  return CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(
           hstrAppointmentId,
           pAppointment,
           rectSelection,
           Placement_Default,
           0LL,
           ppOperation);
}
