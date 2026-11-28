/*
 * XREFs of ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801454B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18014647C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 */

HRESULT __fastcall CBrokeredAppointmentsManager::ShowReplaceAppointmentWithPlacementAndDateAsync(
        CBrokeredAppointmentsManager *this,
        HSTRING__ *hstrAppointmentId,
        Windows::ApplicationModel::Appointments::IAppointment *pAppointment,
        Windows::Foundation::Rect *rectSelection,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::Foundation::DateTime dtInstanceStartDate,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation)
{
  return CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(
           hstrAppointmentId,
           pAppointment,
           rectSelection,
           preferredPlacement,
           &dtInstanceStartDate,
           ppOperation);
}
