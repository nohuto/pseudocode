/*
 * XREFs of ?get_AppointmentId@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803619B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::get_AppointmentId(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING__ **enterpriseId)
{
  return WindowsDuplicateString((HSTRING)this->_spMarshalSplash._spMarshal.ptr_, enterpriseId);
}
