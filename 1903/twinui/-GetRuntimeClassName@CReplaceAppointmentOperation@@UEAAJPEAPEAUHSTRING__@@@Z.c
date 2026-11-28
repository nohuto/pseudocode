/*
 * XREFs of ?GetRuntimeClassName@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180142D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::GetRuntimeClassName(
        CReplaceAppointmentOperation *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.ReplaceAppointmentOperation",
           0x56u,
           runtimeName);
}
