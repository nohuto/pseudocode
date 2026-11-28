/*
 * XREFs of ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180124870
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180125ADC (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowRemoveAppointmentAsync(
        __int64 a1,
        HSTRING a2,
        __int64 a3,
        __int64 a4)
{
  return CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(a2, a4);
}
