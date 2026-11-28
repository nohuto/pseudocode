/*
 * XREFs of ?get_FileId@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803619A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackItem::get_FileId(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING__ **callerPFN)
{
  return WindowsDuplicateString(*(HSTRING *)&this->_kind, callerPFN);
}
