/*
 * XREFs of ?get_AppointmentId@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::get_AppointmentId(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING__ **enterpriseId)
{
  return WindowsDuplicateString((HSTRING)this->_splashScreen.ptr_, enterpriseId);
}
