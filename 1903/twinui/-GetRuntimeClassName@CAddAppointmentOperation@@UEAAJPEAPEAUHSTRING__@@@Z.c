/*
 * XREFs of ?GetRuntimeClassName@CAddAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180142C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddAppointmentOperation::GetRuntimeClassName(
        CAddAppointmentOperation *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.AddAppointmentOperation",
           0x52u,
           runtimeName);
}
