/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180142CB0
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CA280 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CA290 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CA2A0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CA2B0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WII@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CA2C0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WJA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderReplaceAppointmentActivatedEventArgs",
           0x5Cu,
           runtimeName);
}
