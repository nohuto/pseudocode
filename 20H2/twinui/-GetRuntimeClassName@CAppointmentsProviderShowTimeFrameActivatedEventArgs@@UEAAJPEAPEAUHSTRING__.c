/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146210
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDFD0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDFE0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDFF0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CE000 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CE010 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderShowTimeFrameActivatedEventArgs",
           0x57u,
           a2);
}
