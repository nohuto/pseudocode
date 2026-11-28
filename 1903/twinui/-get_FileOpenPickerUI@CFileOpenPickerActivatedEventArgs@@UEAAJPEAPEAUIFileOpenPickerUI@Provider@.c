/*
 * XREFs of ?get_FileOpenPickerUI@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@Z @ 0x180329DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::get_FileOpenPickerUI(
        CFileOpenPickerActivatedEventArgs *this,
        Windows::Storage::Pickers::Provider::IFileOpenPickerUI **ppOpenUI)
{
  return CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface *)&this->_activationValueSetReference,
           &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d,
           (void **)ppOpenUI,
           0);
}
