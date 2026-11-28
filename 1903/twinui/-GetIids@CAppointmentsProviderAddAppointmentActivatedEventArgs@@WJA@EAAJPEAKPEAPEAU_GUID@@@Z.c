/*
 * XREFs of ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CA090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
           (CAppointmentsProviderAddAppointmentActivatedEventArgs *)(a1 - 144),
           a2,
           a3);
}
