/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180121EE0
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B41B0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B41C0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B41D0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B41E0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WII@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B41F0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderAddAppointmentActivatedEventArgs",
           0x58u,
           a2);
}
