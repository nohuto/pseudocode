/*
 * XREFs of ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x18018D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x18018E134 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 */

HRESULT __fastcall CBrokeredAppointmentsManager::ShowRemoveAppointmentWithPlacementAsync(
        CBrokeredAppointmentsManager *this,
        HSTRING__ *hstrAppointmentId,
        Windows::Foundation::Rect *rectSelection,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  Windows::Foundation::Rect v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = *rectSelection;
  return CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(
           hstrAppointmentId,
           &v6,
           preferredPlacement,
           0LL,
           ppOperation);
}
