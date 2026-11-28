/*
 * XREFs of ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180067CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
           (CAppointmentsProviderAddAppointmentActivatedEventArgs *)(a1 - 128),
           a2,
           a3);
}
