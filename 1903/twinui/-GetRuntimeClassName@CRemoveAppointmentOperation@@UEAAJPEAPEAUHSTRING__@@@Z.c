/*
 * XREFs of ?GetRuntimeClassName@CRemoveAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180142D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::GetRuntimeClassName(
        CRemoveAppointmentOperation *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.RemoveAppointmentOperation",
           0x55u,
           runtimeName);
}
