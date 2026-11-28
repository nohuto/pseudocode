/*
 * XREFs of ?get_FileId@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackItem::get_FileId(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING__ **callerPFN)
{
  return WindowsDuplicateString((HSTRING)this->_activationValueSetReference.ptr_, callerPFN);
}
