/*
 * XREFs of ?get_FileSavePickerUI@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@Z @ 0x18032D760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::get_FileSavePickerUI(
        CFileSavePickerActivatedEventArgs *this,
        Windows::Storage::Pickers::Provider::IFileSavePickerUI **ppSaveUI)
{
  return CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface *)&this->_activationValueSetReference,
           &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
           (void **)ppSaveUI,
           0);
}
